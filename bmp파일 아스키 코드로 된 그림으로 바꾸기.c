#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

#pragma pack(push, 1)
typedef struct _BITMAPFILEHEADER
{
	short bfType; // BMP파일의 매직넘버(비트맵 파일이 맞는지 확인하는데 사용)
	int bfSize; // 파일 크기
	short bfReserved1; // 현재는 사용하지 않으며 미래를 위해 예약된 공간
	short Reserved2; // 현재는 사용하지 않으며 미래를 위해 예약된 공간
	int bf0ffBits; // 비트맵 데이터의 시작 위치
}BITMAPFILHEADER;

typedef struct _BITMAPINFOHEADER
{
	int biSize; // 현재 구조체의 크기
	int biWidth; // 비트맵 이미지의 가로 크기
	int biHeight; // 비트맵 이미지의 세로 크기
	short biPlanes; // 사용하는 색상판의 수
	short biBitCount; // 픽셀 하나를 표현하는 비트 수
	int biCompression; // 압축 방식
	int biSizeImage; // 비트맵 이미지의 픽셀 데이터 크기
	int biXpelsPerMeter; // 그림의 가로 해상도(미터당 픽셀)
	int biYPelsPerMeter; // 그림의 세로 해상도(미터당 픽셀)
	int biClrUsed; // 색상 테이블에서 실제 사용되는 색상 수
	int biClrImportant; // 비트맵을 표현하는 데 필요한 색상 인덱스 수
}BITMAPINFOHEADER;

typedef struct PIXEL //24비트 비트맵 이미지의 픽셀 구조체
{
	char rgbtBlue;
	char rgbtGreen;
	char rgbtRed;
}PIXEL;
#pragma pack(pop)
#define PIXEL_SIZE 3 // 픽셀 한 개의 크기(24비트 bmp기준 이기 때문에 1픽셀당 3개의 색이 들어가므로 3)
#define PIXEL_ALIGN 4 // 픽셀 데이터 가로 한 줄은 4의 배수 크기로 저장 

int main()
{
	FILE* RoadPicture;
	FILE* SavePicture;
	BITMAPFILHEADER start;
	BITMAPINFOHEADER second;

	char* image;
	int size;
	int width, height;
	int padding;
	int i, j;

	char ascii[] = { '#', '#', '@', '%', '=', '+', '*', ':', '-', '.', ' ' };

	RoadPicture = fopen("test.bmp", "rb");
	if (RoadPicture == NULL)
	{
		fclose(RoadPicture);
		return 0;
	}

	if (start.bfType != 'MB')
	{
		fclose(RoadPicture);
		return 0;
	}

	if (fread(&start, sizeof(BITMAPFILHEADER), 1, RoadPicture) < 1)
	{
		fclose(RoadPicture);
		return 0;
	}

	if (fread(&second, sizeof(BITMAPINFOHEADER), 1, RoadPicture) < 1)
	{
		fclose(RoadPicture);
		return 0;
	}

	if (second.biBitCount != 24)
	{
		fclose(RoadPicture);
		return 0;
	}

	size = second.biSizeImage;
	width = second.biWidth;
	height = second.biHeight;
	padding = (PIXEL_ALIGN - ((width * PIXEL_SIZE) % PIXEL_ALIGN)) % PIXEL_ALIGN;

	if (size == 0)
	{
		size = (width * PIXEL_SIZE + padding) * height;
	}

	image = malloc(size);
	fseek(RoadPicture, start.bf0ffBits, SEEK_SET);

	if (fread(image, size, 1, RoadPicture) < 1)
	{
		fclose(RoadPicture);
		return 0;
	}

	fclose(RoadPicture);

	SavePicture = fopen("result.txt", "w");
	if (SavePicture == NULL)
	{
		free(image);
		fclose(SavePicture);
		return 0;
	}

	for (i = height - 1; i >= 0; i--)
	{
		for (j = 0; j < width; j++)
		{
			int index = (j * PIXEL_SIZE) + (i * (width * PIXEL_SIZE)) + (padding * i);
			PIXEL* information = (PIXEL*)&image[index];

			char blue = information->rgbtBlue;
			char green = information->rgbtGreen;
			char red = information->rgbtRed;

			char gray = (red + blue + green) / PIXEL_SIZE;
			char c = ascii[gray * sizeof(ascii) / 256];
			fprintf(SavePicture, "%c%c", c, c);
		}
		fprintf(SavePicture, "\n");
	}

	fclose(SavePicture);
	free(image);

	return 0;
}
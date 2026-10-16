// sub_80019588
int __fastcall sub_80019588(int a1)
{
  char v2; // $s2
  char v3; // $v0
  int v4; // $s2
  int *v5; // $s0
  int v6; // $s0
  int *v7; // $s3
  unsigned int v8; // $v0
  unsigned int v9; // $v0
  int *v10; // $s0
  char v11; // $v0
  unsigned int **v12; // $s0
  int v13; // $s0
  int *v14; // $s3
  unsigned int v15; // $v0
  unsigned int v16; // $v0
  int *v17; // $s0
  int v18; // $s2
  int *v19; // $s5
  unsigned int v20; // $v0
  unsigned int v21; // $v0
  int *v22; // $s2

  v2 = *(_BYTE *)(a1 + 310);
  word_800797B0 = 0;
  v3 = *(_BYTE *)(a1 + 310);
  word_800797B4 = 128;
  word_800797B6 = 1;
  v4 = (unsigned __int8)(8 * v2) | 3;
  v5 = &dword_80079618[v4];
  word_800797B2 = v3 + 488;
  LoadImage((RECT *)&word_800797B0, (unsigned int *)(*v5 + (*(unsigned __int8 *)(a1 + 532) << 8)));
  sub_80027414(2, &word_800797B0, (__int16 *)(*v5 + (*(unsigned __int8 *)(a1 + 532) << 8)));
  v6 = v4 + 1;
  v7 = &dword_800796A0[v6];
  word_800797B2 = *(char *)(a1 + 310) + 495;
  v8 = dword_800796A0[v6];
  word_800797B6 = 1;
  word_800797B4 = v8 >> 2;
  v9 = (unsigned int)dword_800796A0[v6] >> 1;
  v10 = &dword_80079618[v6];
  LoadImage((RECT *)&word_800797B0, (unsigned int *)(*v10 + v9 * *(unsigned __int8 *)(a1 + 532)));
  sub_80027414(2, &word_800797B0, (__int16 *)(*v10 + ((unsigned int)*v7 >> 1) * *(unsigned __int8 *)(a1 + 532)));
  v11 = *(_BYTE *)(a1 + 310);
  word_800797B4 = 384;
  v12 = (unsigned int **)&dword_80079618[v4 + 4];
  word_800797B6 = 2;
  word_800797B2 = 2 * v11 + 499;
  LoadImage((RECT *)&word_800797B0, *v12);
  sub_80027414(2, &word_800797B0, (__int16 *)*v12);
  v13 = v4 + 2;
  word_800797B0 = 128;
  v14 = &dword_800796A0[v13];
  word_800797B2 = *(char *)(a1 + 310) + 488;
  v15 = dword_800796A0[v13];
  word_800797B6 = 1;
  word_800797B4 = v15 >> 2;
  v16 = (unsigned int)dword_800796A0[v13] >> 1;
  v17 = &dword_80079618[v13];
  LoadImage((RECT *)&word_800797B0, (unsigned int *)(*v17 + v16 * *(unsigned __int8 *)(a1 + 532)));
  sub_80027414(2, &word_800797B0, (__int16 *)(*v17 + ((unsigned int)*v14 >> 1) * *(unsigned __int8 *)(a1 + 532)));
  v18 = v4 + 3;
  word_800797B0 = 0;
  v19 = &dword_800796A0[v18];
  word_800797B2 = *(char *)(a1 + 310) + 497;
  v20 = dword_800796A0[v18];
  word_800797B6 = 1;
  word_800797B4 = v20 >> 2;
  v21 = (unsigned int)dword_800796A0[v18] >> 1;
  v22 = &dword_80079618[v18];
  LoadImage((RECT *)&word_800797B0, (unsigned int *)(*v22 + v21 * *(unsigned __int8 *)(a1 + 532)));
  return sub_80027414(2, &word_800797B0, (__int16 *)(*v22 + ((unsigned int)*v19 >> 1) * *(unsigned __int8 *)(a1 + 532)));
}


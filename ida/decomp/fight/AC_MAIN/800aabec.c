// sub_800AABEC
int __fastcall sub_800AABEC(int a1, int a2, char a3)
{
  int v7; // $v1
  int v8; // $a1
  int v9; // $a0
  int v10; // $a2
  int v11; // $fp
  __int16 *v12; // $s2
  __int16 *v13; // $s1
  int v14; // $s5
  int v15; // $s3
  int v16; // $v1
  int v17; // $a0
  __int16 *v18; // $a1

  v7 = *(unsigned __int16 *)(a1 + 256);
  v8 = *(_DWORD *)(*(_DWORD *)(a1 + 300) + 20);
  v9 = *(unsigned __int16 *)(a2 + 256);
  v10 = *(_DWORD *)(*(_DWORD *)(a2 + 300) + 20);
  v11 = a3 & 1;
  word_800CD240 = 0;
  v12 = (__int16 *)(v8 + 12 * v7);
  word_800CD230 = 0;
  word_800CD220 = 0;
  v13 = (__int16 *)(v10 + 12 * v9);
  if ( (a3 & 1) != 0 )
    sub_800AAE9C(a1, a2, *v12, v13[2], &word_800CD220);
  v14 = a3 & 2;
  if ( (a3 & 2) != 0 )
    sub_800AAE9C(a1, a2, *v12, v13[3], &word_800CD230);
  v15 = a3 & 4;
  if ( v15 != 0 )
    sub_800AAE9C(a1, a2, *v12, v13[4], &word_800CD240);
  v16 = a3 & 6;
  if ( v11 != 0 )
  {
    if ( v14 != 0 )
    {
      v17 = a2;
      if ( (unsigned __int16)word_800CD230 >= (unsigned int)(unsigned __int16)word_800CD220 )
        v18 = &word_800CD230;
      else
        v18 = &word_800CD220;
      return sub_800AB020(v17, v18);
    }
    if ( v15 != 0 )
    {
      v17 = a2;
      if ( (unsigned __int16)word_800CD240 >= (unsigned int)(unsigned __int16)word_800CD220 )
        v18 = &word_800CD240;
      else
        v18 = &word_800CD220;
      return sub_800AB020(v17, v18);
    }
    v16 = a3 & 6;
  }
  if ( v16 == 6 )
  {
    v18 = &word_800CD240;
    if ( (unsigned __int16)word_800CD240 < (unsigned int)(unsigned __int16)word_800CD230 )
    {
      v17 = a2;
      v18 = &word_800CD230;
      return sub_800AB020(v17, v18);
    }
LABEL_31:
    v17 = a2;
    return sub_800AB020(v17, v18);
  }
  v17 = a2;
  if ( (a3 & 1) != 0 )
  {
    v18 = &word_800CD220;
    return sub_800AB020(v17, v18);
  }
  if ( (a3 & 2) != 0 )
  {
    v18 = &word_800CD230;
    return sub_800AB020(v17, v18);
  }
  v17 = a2;
  if ( (a3 & 4) != 0 )
  {
    v18 = &word_800CD240;
    return sub_800AB020(v17, v18);
  }
  v18 = &word_800CD220;
  if ( (unsigned __int16)word_800CD230 >= (unsigned int)(unsigned __int16)word_800CD220 )
  {
    v18 = &word_800CD240;
    if ( (unsigned __int16)word_800CD240 < (unsigned int)(unsigned __int16)word_800CD230 )
    {
      v17 = a2;
      v18 = &word_800CD230;
      return sub_800AB020(v17, v18);
    }
    goto LABEL_31;
  }
  v17 = a2;
  if ( (unsigned __int16)word_800CD240 >= (unsigned int)(unsigned __int16)word_800CD220 )
    v18 = &word_800CD230;
  return sub_800AB020(v17, v18);
}


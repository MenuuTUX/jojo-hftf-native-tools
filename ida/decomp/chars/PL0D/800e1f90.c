// sub_800E1F90
int __fastcall sub_800E1F90(int a1)
{
  int v1; // $t1
  int v2; // $a2
  __int16 v3; // $a1
  int v4; // $v1
  __int16 v5; // $a3
  int v7; // $a2
  __int16 v8; // $a1
  int v9; // $v1
  __int16 v10; // $a2

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(_DWORD *)(v1 + 380);
  if ( word_800E30AA >= *(__int16 *)(v2 + 110) )
  {
    v3 = *(_WORD *)(v2 + 106);
    v4 = *(__int16 *)(a1 + 106);
    v5 = v3 + word_800E30A8;
    if ( v4 >= (__int16)(v3 - word_800E30A8) && v5 >= v4 )
    {
      if ( v3 >= v4 )
      {
        *(_WORD *)(a1 + 106) = v3 - word_800E30A8;
        return 1;
      }
LABEL_6:
      *(_WORD *)(a1 + 106) = v5;
      return 1;
    }
  }
  if ( *(_BYTE *)(v2 + 517) == 0 )
    return 0;
  v7 = *(_DWORD *)(v1 + 384);
  if ( word_800E30AA < *(__int16 *)(v7 + 110) )
    return 0;
  v8 = *(_WORD *)(v7 + 106);
  v9 = *(__int16 *)(a1 + 106);
  v5 = v8 - word_800E30A8;
  v10 = v8 + word_800E30A8;
  if ( v9 >= (__int16)(v8 - word_800E30A8) && v10 >= v9 )
  {
    if ( v8 < v9 )
    {
      *(_WORD *)(a1 + 106) = v10;
      return 1;
    }
    goto LABEL_6;
  }
  return 0;
}


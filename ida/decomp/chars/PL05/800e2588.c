// sub_800E2588
int __fastcall sub_800E2588(int a1, int a2)
{
  int v2; // $a2
  int v3; // $t0
  int v5; // $v1
  int v6; // $t2
  char *v7; // $t1
  __int16 v8; // $v0
  BOOL v9; // $v0
  int v10; // $a1

  v2 = 0;
  v3 = (unsigned __int8)byte_800F2785;
  if ( byte_800F2785 == 0 )
    return 0;
  v5 = *(unsigned __int16 *)(a1 + 106);
  v6 = *(__int16 *)(a1 + 106);
  v7 = (char *)&unk_800F2784 + 4 * (unsigned __int8)byte_800F2785 - 4;
  do
  {
    v8 = *(_WORD *)(*((_DWORD *)v7 + 1) + 106);
    --v3;
    if ( (__int16)a2 <= 0 )
    {
      if ( v8 >= v6 )
        goto LABEL_12;
      if ( v2 != 0 )
      {
        v9 = *(__int16 *)(v2 + 106) < v8;
LABEL_10:
        if ( !v9 )
          goto LABEL_12;
      }
    }
    else
    {
      if ( v6 >= v8 )
        goto LABEL_12;
      if ( v2 != 0 )
      {
        v9 = v8 < *(__int16 *)(v2 + 106);
        goto LABEL_10;
      }
    }
    v2 = *((_DWORD *)v7 + 1);
LABEL_12:
    v7 -= 4;
  }
  while ( v3 != 0 );
  if ( a2 << 16 <= 0 )
  {
    v10 = *(unsigned __int16 *)(v2 + 106) + 96;
    if ( (v5 + a2) << 16 >= v10 << 16 )
      return 0;
LABEL_15:
    *(_WORD *)(a1 + 106) = v10;
    return 1;
  }
  else
  {
    v10 = *(unsigned __int16 *)(v2 + 106) - 96;
    if ( v10 << 16 < (v5 + a2) << 16 )
      goto LABEL_15;
    return 0;
  }
}


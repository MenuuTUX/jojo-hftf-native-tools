// sub_800A3434
int __fastcall sub_800A3434(int a1)
{
  int v2; // $v0
  int v3; // $v1
  int v4; // $a0
  int v5; // $v1
  int v6; // $v0
  int result; // $v0

  v2 = *(unsigned __int16 *)(a1 + 220);
  v3 = *(unsigned __int16 *)(a1 + 118);
  v4 = *(unsigned __int8 *)(a1 + 3);
  v5 = v2 + v3;
  *(_WORD *)(a1 + 220) = v5;
  if ( v4 == 0 )
  {
    v6 = v5 << 16;
    if ( *(_BYTE *)(a1 + 4) != 0 )
    {
      if ( *(__int16 *)(a1 + 126) >= (__int16)v5 )
      {
        *(_WORD *)(a1 + 220) = *(_WORD *)(a1 + 126);
LABEL_10:
        *(_BYTE *)(a1 + 136) = 1;
        goto LABEL_11;
      }
      goto LABEL_11;
    }
LABEL_8:
    if ( v6 >> 16 >= *(__int16 *)(a1 + 126) )
    {
      *(_WORD *)(a1 + 220) = *(_WORD *)(a1 + 126);
      goto LABEL_10;
    }
    goto LABEL_11;
  }
  v6 = v5 << 16;
  if ( *(_BYTE *)(a1 + 4) != 0 )
    goto LABEL_8;
  if ( *(__int16 *)(a1 + 126) >= (__int16)v5 )
  {
    *(_WORD *)(a1 + 220) = *(_WORD *)(a1 + 126);
    goto LABEL_10;
  }
LABEL_11:
  result = *(unsigned __int16 *)(a1 + 220);
  *(_WORD *)(a1 + 222) = result;
  return result;
}


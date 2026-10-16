// sub_800BC51C
int __fastcall sub_800BC51C(int a1, __int16 a2)
{
  int v4; // $v1
  __int16 *v5; // $v1
  int v6; // $a0

  sub_800BC608(a1);
  v4 = *(_DWORD *)(a1 + 304);
  if ( *(_BYTE *)(v4 + 54) != 0 )
  {
    *(_WORD *)(v4 + 44) += a2;
    *(_WORD *)(*(_DWORD *)(a1 + 304) + 48) += a2;
    v5 = *(__int16 **)(a1 + 304);
    if ( v5[22] < 145 )
      goto LABEL_6;
    v5[22] = 144;
  }
  else
  {
    *(_WORD *)(v4 + 48) = a2;
    *(_WORD *)(v4 + 44) = a2;
  }
  v5 = *(__int16 **)(a1 + 304);
LABEL_6:
  v6 = v5[24];
  if ( v5[23] < v6 )
  {
    if ( v6 >= 1000 )
      v5[24] = 999;
    *(_WORD *)(*(_DWORD *)(a1 + 304) + 46) = *(_WORD *)(*(_DWORD *)(a1 + 304) + 48);
  }
  *(_BYTE *)(*(_DWORD *)(a1 + 304) + 54) = 1;
  return 1;
}


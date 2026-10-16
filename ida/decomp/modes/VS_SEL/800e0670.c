// sub_800E0670
int __fastcall sub_800E0670(int a1)
{
  char v1; // $v0
  int v2; // $v1

  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 176) = 1;
  *(_WORD *)(a1 + 30) = 1;
  *(_BYTE *)(a1 + 29) = -1;
  *(_BYTE *)(a1 + 50) = 12;
  v1 = *(_BYTE *)(a1 + 5);
  v2 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 177) = 0;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 5) = v1 + 1;
  if ( v2 == 0 )
    *(_WORD *)(a1 + 16) = 30;
  *(_WORD *)(a1 + 110) = 184;
  return sub_800258F0(a1, 1u);
}


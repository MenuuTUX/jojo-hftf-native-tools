// sub_800FC1D0
int __fastcall sub_800FC1D0(int a1)
{
  int v1; // $v0
  int v2; // $a1
  __int16 v3; // $v1

  *(_BYTE *)(a1 + 184) = 0x80;
  v1 = *(unsigned __int8 *)(a1 + 11);
  v2 = *(_DWORD *)(a1 + 128);
  *(_DWORD *)(a1 + 264) = 0;
  *(_BYTE *)(a1 + 1) = 0;
  if ( v1 != 0 )
    v3 = *(_WORD *)(v2 + 106) + *((char *)&dword_800FF8DC + *(unsigned __int8 *)(a1 + 4));
  else
    v3 = *(_WORD *)(v2 + 106) - *((char *)&dword_800FF8DC + *(unsigned __int8 *)(a1 + 4));
  *(_WORD *)(a1 + 106) = v3;
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + 64;
  return sub_800268BC(a1, (int)off_80103494);
}


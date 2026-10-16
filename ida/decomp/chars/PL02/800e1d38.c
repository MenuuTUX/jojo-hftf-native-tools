// sub_800E1D38
int __fastcall sub_800E1D38(int a1)
{
  int v2; // $v0
  int v3; // $v1
  __int16 v4; // $v0
  int v5; // $v1

  v2 = *(unsigned __int8 *)(a1 + 519);
  v3 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 184) = 0;
  if ( v2 == 0 )
  {
    if ( *(_BYTE *)(v3 + 11) != 0 )
      v4 = *(_WORD *)(a1 + 106) + 32;
    else
      v4 = *(_WORD *)(a1 + 106) - 32;
    *(_WORD *)(a1 + 106) = v4;
    sub_800E5FE8(a1, 0, 5);
    sub_800BB2A4(a1, 22);
    sub_800268BC(a1, off_800ECAC4);
  }
  v5 = *(unsigned __int8 *)(a1 + 519);
  if ( v5 == 1 )
  {
    sub_800E5FE8(a1, 0, 0);
    sub_800BB2A4(a1, 21);
    sub_800268BC(a1, off_800ECAC8);
    v5 = *(unsigned __int8 *)(a1 + 519);
  }
  if ( v5 == 2 )
  {
    sub_800E5FE8(a1, 0, 3);
    sub_800BB2A4(a1, 20);
    sub_800268BC(a1, (int)off_800ECABC);
  }
  if ( *(_BYTE *)(a1 + 519) == 3 )
  {
    sub_800BB2A4(a1, 23);
    sub_800268BC(a1, (int)off_800ECAC0);
  }
  return sub_800BB30C(a1);
}


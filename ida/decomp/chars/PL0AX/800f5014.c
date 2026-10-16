// sub_800F5014
int __fastcall sub_800F5014(int a1)
{
  int v2; // $s0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) != 0 )
  {
    sub_80024104(a1, 273);
    sub_800BB2A4(a1, 39);
    sub_800BB30C(a1);
    return sub_800268BC(a1, off_800FFA60);
  }
  else
  {
    sub_800268BC(a1, off_800FFA20);
    *(_BYTE *)(v2 + 518) = 0;
    *(_BYTE *)(v2 + 519) = 5;
    sub_800F7354(a1);
    if ( *(_BYTE *)(v2 + 11) != 0 )
      result = *(unsigned __int16 *)(v2 + 106) + 20;
    else
      result = *(unsigned __int16 *)(v2 + 106) - 20;
    *(_WORD *)(v2 + 106) = result;
  }
  return result;
}


// sub_800F5520
int __fastcall sub_800F5520(int a1)
{
  unsigned __int8 v2; // $s1
  int v3; // $s4
  unsigned __int8 *v4; // $s1
  int v5; // $s2
  unsigned __int8 *v6; // $s0
  _BYTE *v7; // $s2
  int result; // $v0

  v2 = *(_BYTE *)(a1 + 519);
  v3 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 610) != 0 )
    v2 += 12;
  if ( *(_BYTE *)(a1 + 508) != 0 )
    v2 += 6;
  if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) != 0 )
    v2 += 3;
  v4 = (unsigned __int8 *)dword_800FD288 + 2 * v2;
  v5 = *v4;
  v6 = (unsigned __int8 *)dword_800FD2B8 + 2 * v5;
  sub_800268BC(a1, (int)*(&off_800FE2E0 + *v6));
  sub_800BB2A4(a1, v6[1]);
  sub_800BB30C(a1);
  sub_800F4C10(a1, v5);
  sub_800F7CFC(a1, v4[1]);
  v7 = (char *)dword_800FD2F4 + v5;
  result = 1;
  if ( *v7 != 0 )
  {
    *(_BYTE *)(a1 + 8) = 1;
    *(_BYTE *)(v3 + 518) = 0;
    *(_BYTE *)(v3 + 519) = *v7;
    sub_800F5184(a1);
    return sub_800F7E14(v3);
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 0;
  }
  return result;
}


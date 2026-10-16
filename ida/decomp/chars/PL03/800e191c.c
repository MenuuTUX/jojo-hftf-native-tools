// sub_800E191C
int __fastcall sub_800E191C(int a1)
{
  int v2; // $v0
  int v3; // $s1
  bool v4; // dc
  char v5; // $v0
  int v6; // $v1
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  v4 = v2 != 0;
  v5 = v2 + 1;
  if ( v4 )
  {
    if ( *(_BYTE *)(a1 + 518) == 22 )
      sub_80026A04(a1);
    else
      sub_800E2BB0(a1);
    result = 8;
    if ( *(_BYTE *)(v3 + 506) != 8 )
      return sub_800AF7EC(a1);
  }
  else
  {
    v6 = *(unsigned __int8 *)(a1 + 518);
    *(_BYTE *)(a1 + 8) = v5;
    if ( v6 == 22 )
      return sub_800268BC(a1, (int)off_800EA930);
    else
      return sub_800268BC(a1, (int)off_800EA8BC);
  }
  return result;
}


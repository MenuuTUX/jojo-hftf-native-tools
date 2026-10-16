// sub_800F5F08
int __fastcall sub_800F5F08(int a1)
{
  int v2; // $s1
  int v3; // $v0
  bool v4; // dc
  char v5; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  sub_800BB7BC(a1);
  v3 = *(unsigned __int8 *)(a1 + 7);
  v4 = v3 != 0;
  v5 = v3 + 1;
  if ( v4 )
  {
    if ( *(_BYTE *)(v2 + 506) == 8 )
      return sub_80026A04(a1);
    else
      return sub_800AF7EC(a1);
  }
  else
  {
    *(_BYTE *)(a1 + 7) = v5;
    sub_80024104(a1, 274);
    return sub_800B4AD0(a1, 0x30u);
  }
}


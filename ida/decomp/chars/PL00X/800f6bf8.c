// sub_800F6BF8
int __fastcall sub_800F6BF8(int a1)
{
  int v2; // $s1
  int v3; // $v0
  bool v4; // dc
  char v5; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  byte_80066CA0[*(char *)(a1 + 310) + 39] = 1;
  sub_800BB708(a1);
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
    return sub_800268BC(a1, off_800FD810);
  }
}


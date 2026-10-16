// sub_800F6338
int __fastcall sub_800F6338(int a1)
{
  int v2; // $s0
  char v3; // $a0

  v2 = *(_DWORD *)(a1 + 368);
  sub_800BB7BC(a1);
  v3 = *(_BYTE *)(a1 + 7);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  if ( v3 == 0 )
  {
    *(_BYTE *)(a1 + 7) = 1;
    return sub_800268BC(a1, (int)off_800FD80C);
  }
  if ( v3 == 1 )
  {
    if ( *(_WORD *)(v2 + 110) == 35 )
    {
      *(_BYTE *)(a1 + 7) = v3 + 1;
      sub_800B4AD0(a1, 0x10u);
    }
  }
  else if ( *(_BYTE *)(v2 + 506) != 8 )
  {
    return sub_800AF7EC(a1);
  }
  return sub_80026A04(a1);
}


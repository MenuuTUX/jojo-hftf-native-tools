// sub_8004F830
int __fastcall sub_8004F830(int a1)
{
  char v2; // $a1
  int result; // $v0

  if ( dword_80063600 != 0 )
  {
    dword_80063598(*(_DWORD *)(a1 + 12) + 480);
    dword_80063598(*(_DWORD *)(a1 + 12) + 720);
  }
  v2 = 0;
  if ( *(_BYTE *)(a1 + 55) == 0 )
    v2 = dword_800635CC;
  result = sub_8004E7D4(a1, v2);
  if ( result >= 0 )
  {
    dword_800635F8 = 2 * (result & 0xF);
    result = 0;
    if ( dword_800635F8 == 0 )
    {
      dword_800635F8 = 32;
      return 0;
    }
  }
  return result;
}


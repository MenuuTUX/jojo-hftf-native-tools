// sub_8004F758
int __fastcall sub_8004F758(int a1)
{
  char v2; // $a1

  if ( dword_800635C0 == dword_800635D0 && dword_800635BC != 0 )
  {
    dword_800635B0();
    dword_800635AC();
  }
  if ( dword_80063600 != 0 )
  {
    dword_80063598(*(_DWORD *)(a1 + 12));
    dword_80063598(*(_DWORD *)(a1 + 12) + 240);
  }
  if ( *(_BYTE *)(a1 + 55) != 0 )
    v2 = *(_BYTE *)(a1 + 55);
  else
    v2 = 66;
  return sub_8004E7D4(a1, v2);
}


// sub_8004F604
int __fastcall sub_8004F604(int a1)
{
  if ( *(_BYTE *)(a1 + 83) != 0 )
  {
    if ( *(_BYTE *)(a1 + 70) == 2 )
      return 1;
    *(_BYTE *)(a1 + 70) = -2;
  }
  else
  {
    dword_80063584(a1);
  }
  return 0;
}


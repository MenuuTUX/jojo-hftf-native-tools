// sub_800DFF58
int __fastcall sub_800DFF58(int a1)
{
  int result; // $v0

  if ( *(_WORD *)(a1 + 2) != 0 )
  {
    if ( *(_WORD *)(a1 + 2) != 1 )
      return sub_800DFFD4();
    result = sub_80027FF4();
    if ( result != 0 )
      return sub_800DFFD4();
  }
  else
  {
    ++*(_WORD *)(a1 + 2);
    byte_8006D1E0 = 0;
    return -2147024896;
  }
  return result;
}


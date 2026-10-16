// sub_800FB620
int __fastcall sub_800FB620(int a1)
{
  int v2; // $v1

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 == 1 )
  {
    sub_800FB3F0(a1);
  }
  else if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
  {
    if ( v2 == 2 )
      sub_800FB4AC(a1);
  }
  else if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    sub_800FB3A0(a1);
  }
  return sub_800FB55C(a1);
}


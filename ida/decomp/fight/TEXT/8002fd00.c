// sub_8002FD00
int __fastcall sub_8002FD00(int a1)
{
  int result; // $v0

  result = 1;
  if ( *(_WORD *)(a1 + 12) == 1 )
    return sub_80026A04(a1);
  return result;
}


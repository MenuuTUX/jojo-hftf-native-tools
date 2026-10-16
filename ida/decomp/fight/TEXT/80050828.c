// sub_80050828
int __fastcall sub_80050828(int a1)
{
  int result; // $v0

  if ( *(_WORD *)(a1 + 230) == 0 )
    return 1;
  result = 0;
  if ( *(unsigned __int8 *)(a1 + 70) != 255 )
    return 1;
  return result;
}


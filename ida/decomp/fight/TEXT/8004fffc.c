// sub_8004FFFC
int __fastcall sub_8004FFFC(int a1)
{
  int result; // $v0

  result = *(unsigned __int8 *)(a1 + 55);
  *(_BYTE *)(a1 + 55) = 0;
  *(_BYTE *)(a1 + 56) = result;
  return result;
}


// sub_800E693C
int __fastcall sub_800E693C(int a1)
{
  int result; // $v0

  result = 1;
  if ( *(_BYTE *)(a1 + 7) == 0 )
    return sub_800E698C();
  if ( *(_BYTE *)(a1 + 7) == 1 )
    return sub_800E6B24();
  return result;
}


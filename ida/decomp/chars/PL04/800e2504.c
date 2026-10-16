// sub_800E2504
int __fastcall sub_800E2504(int a1)
{
  int result; // $v0

  result = *(_WORD *)(a1 + 524) & 0xC000;
  if ( result != 49152 )
    return 0;
  return result;
}


// sub_800EA340
int __fastcall sub_800EA340(int a1)
{
  __int16 v1; // $v1
  unsigned __int8 v2; // $v0
  int result; // $v0

  if ( (*(_WORD *)(a1 + 12) & 3) == 0 )
  {
    v1 = *(_WORD *)(a1 + 16) + 1;
    v2 = *(_BYTE *)(a1 + 6) + 1;
    *(_BYTE *)(a1 + 6) = v2;
    *(_WORD *)(a1 + 16) = v1;
    if ( v2 >= 6u )
      ++*(_BYTE *)(a1 + 5);
  }
  result = *(unsigned __int16 *)(a1 + 12) + 1;
  *(_WORD *)(a1 + 12) = result;
  return result;
}


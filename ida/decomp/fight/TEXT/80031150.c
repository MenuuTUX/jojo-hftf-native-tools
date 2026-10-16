// sub_80031150
int __fastcall sub_80031150(int a1)
{
  int v2; // $v1
  int result; // $v0

  v2 = sub_80014B24();
  result = -1;
  if ( v2 == 1 )
  {
    ++*(_WORD *)(a1 + 8);
    result = -1;
  }
  if ( v2 == -1 )
  {
    result = *(unsigned __int16 *)(a1 + 8) + 1;
    *(_WORD *)(a1 + 8) = result;
  }
  return result;
}


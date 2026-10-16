// sub_800F6C9C
int __fastcall sub_800F6C9C(_WORD *a1)
{
  int result; // $v0

  if ( sub_800B9BEC((int)a1, (__int16 *)dword_800FDA3C, a1 + 365) == 0 )
    return 0;
  result = 0;
  if ( a1[55] == 35 )
  {
    sub_800F6F48(a1, 3);
    a1[308] = 0;
    return 1;
  }
  return result;
}


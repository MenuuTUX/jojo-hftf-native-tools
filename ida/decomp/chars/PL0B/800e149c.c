// sub_800E149C
int __fastcall sub_800E149C(_WORD *a1)
{
  int result; // $v0

  if ( sub_800B9BEC((int)a1, (__int16 *)dword_800E823C, a1 + 365) == 0 )
    return 0;
  result = 0;
  if ( a1[55] == 35 )
  {
    sub_800E1748(a1, 3);
    a1[308] = 0;
    return 1;
  }
  return result;
}


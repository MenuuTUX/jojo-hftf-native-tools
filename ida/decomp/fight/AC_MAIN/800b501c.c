// sub_800B501C
BOOL __fastcall sub_800B501C(int a1)
{
  int v1; // $s1
  unsigned __int8 v2; // $s0
  BOOL result; // $v0

  v1 = a1;
  v2 = 0;
  do
  {
    sub_800B5068(a1, v2++);
    result = v2 < 2u;
    a1 = v1;
  }
  while ( v2 < 2u );
  return result;
}


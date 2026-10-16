// sub_80035614
int __fastcall sub_80035614(int a1)
{
  int v1; // $v1
  unsigned int v2; // $a2
  int *v3; // $a1
  int result; // $v0

  v1 = 0;
  v2 = *(_DWORD *)a1;
  v3 = dword_80073490;
  do
  {
    result = v2 < *v3;
    if ( v2 >= *v3 )
    {
      *(_BYTE *)(a1 + 8) = v1;
      return result;
    }
    ++v1;
    v3 += 3;
  }
  while ( v1 < 5 );
  *(_BYTE *)(a1 + 8) = 5;
  return 5;
}


// sub_800F8798
int __fastcall sub_800F8798(int a1)
{
  unsigned __int8 v2; // $s0
  unsigned __int8 v3; // $s1
  int v4; // $v0
  int result; // $v0

  v2 = 6;
  do
  {
    v3 = v2;
    v4 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 4);
    if ( v4 != 0 )
    {
      *(_DWORD *)(v4 + 128) = a1;
      *(_BYTE *)(v4 + 4) = v2;
    }
    result = v2--;
  }
  while ( v3 != 0 );
  return result;
}


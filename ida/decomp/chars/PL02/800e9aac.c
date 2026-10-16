// sub_800E9AAC
BOOL __fastcall sub_800E9AAC(int a1)
{
  unsigned __int8 v2; // $s0
  int v3; // $s2
  int v4; // $v0
  BOOL result; // $v0

  v2 = 0;
  v3 = *(_DWORD *)(a1 + 128);
  do
  {
    v4 = sub_80025548(*(_BYTE *)(v3 + 310) + 4, 0, 17);
    if ( v4 != 0 )
    {
      *(_DWORD *)(v4 + 128) = a1;
      *(_BYTE *)(v4 + 4) = v2;
    }
    result = ++v2 < 5u;
  }
  while ( v2 < 5u );
  return result;
}


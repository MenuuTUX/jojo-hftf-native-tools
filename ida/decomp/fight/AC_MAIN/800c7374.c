// sub_800C7374
BOOL __fastcall sub_800C7374(int a1, int a2)
{
  int i; // $s0
  int v5; // $v0
  int v6; // $v1
  BOOL result; // $v0

  for ( i = 0; i < 8; result = i < 8 )
  {
    v5 = sub_80025548(6u, 2, 0);
    if ( v5 != 0 )
    {
      *(_DWORD *)(v5 + 128) = a1;
      LOWORD(v6) = a2;
      if ( *(_BYTE *)(a1 + 11) == 0 )
        v6 = -a2;
      *(_WORD *)(v5 + 180) = v6;
      *(_BYTE *)(v5 + 4) = i;
    }
    ++i;
  }
  return result;
}


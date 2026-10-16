// sub_800C76B0
char *__fastcall sub_800C76B0(_BYTE *a1)
{
  unsigned __int16 i; // $s0
  int v3; // $v0
  int v4; // $a0

  sub_800C7C34((int)a1);
  for ( i = 0; i < 2u; ++i )
  {
    v3 = sub_80025548(6u, 2, 7);
    if ( v3 != 0 )
    {
      *(_BYTE *)(v3 + 19) = a1[19];
      *(_BYTE *)(v3 + 11) = a1[11];
      *(_DWORD *)(v3 + 104) = dword_800DAE70;
      v4 = dword_800DAE74;
      *(_DWORD *)(v3 + 128) = a1;
      *(_BYTE *)(v3 + 18) = 3 * i;
      *(_DWORD *)(v3 + 108) = v4;
      *(_BYTE *)(v3 + 11) = a1[11];
      *(_BYTE *)(v3 + 4) = a1[327] & 3;
    }
  }
  return sub_8002468C((int)a1);
}


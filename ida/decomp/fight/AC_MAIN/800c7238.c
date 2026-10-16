// sub_800C7238
char *__fastcall sub_800C7238(int a1)
{
  unsigned __int16 i; // $s0
  int v3; // $v1

  sub_800C7C34(a1);
  for ( i = 1; i < 3u; ++i )
  {
    v3 = sub_80025548(6u, 0, i);
    if ( v3 != 0 )
    {
      *(_BYTE *)(v3 + 50) = 24;
      *(_WORD *)(v3 + 30) = 393;
      *(_DWORD *)(v3 + 104) = dword_800DAE70;
      *(_DWORD *)(v3 + 108) = dword_800DAE74;
      *(_BYTE *)(v3 + 19) = *(_BYTE *)(a1 + 19);
    }
  }
  return sub_80024104(a1, 111);
}


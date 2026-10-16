// sub_800FA488
int __fastcall sub_800FA488(int a1)
{
  int v2; // $s1
  int result; // $v0
  __int16 v4; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  sub_80026A04(a1);
  result = 3;
  if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100 )
    goto LABEL_8;
  if ( byte_80066CA2 != 0 )
  {
    result = 1;
    if ( *(_BYTE *)(v2 + 361) != 0 )
    {
      *(_BYTE *)(a1 + 6) = 1;
      return result;
    }
  }
  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 6) == 0 )
  {
    v4 = *(_WORD *)(a1 + 118);
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
    *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + v4;
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 1;
  }
  result = 3;
  if ( *(char *)(a1 + 77) == -1 )
LABEL_8:
    *(_BYTE *)(a1 + 5) = 3;
  return result;
}


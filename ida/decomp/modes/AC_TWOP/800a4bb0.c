// sub_800A4BB0
int __fastcall sub_800A4BB0(int a1, int a2)
{
  int v2; // $v1
  int result; // $v0

  ++*(_BYTE *)(a2 + 2);
  byte_800D08EB = 0;
  byte_800D08A7 = 0;
  *(_WORD *)(a1 + 6) = 1;
  *(_WORD *)(a1 + 8) = 0;
  *(_WORD *)(a1 + 10) = 0;
  if ( byte_80066CAD[0] == 0 )
  {
    result = 4;
    if ( BYTE2(dword_80066CA8) != 0 )
    {
      *(_BYTE *)(a1 + 39) = 0;
      *(_WORD *)(a1 + 6) = 4;
      *(_WORD *)(a1 + 10) = 0;
      *(_WORD *)(a1 + 8) = 0;
      return result;
    }
  }
  else if ( byte_80066CAC != 0 )
  {
    v2 = *(char *)(a1 + 36);
    *(_BYTE *)(a1 + 39) = 0;
    *(_WORD *)(a1 + 10) = 0;
    *(_WORD *)(a1 + 8) = 0;
    if ( v2 == 2 )
    {
      *(_WORD *)(a1 + 6) = 4;
      return 4;
    }
    else
    {
      *(_WORD *)(a1 + 6) = 5;
      return 5;
    }
  }
  return sub_800A4C78();
}


// sub_80032F04
int __fastcall sub_80032F04(int a1)
{
  int result; // $v0
  char v3; // $a0
  unsigned int v4; // $v1
  unsigned __int16 v5; // $v1
  char v6; // $v0
  __int16 v7; // $v1
  int v8; // $v0

  result = *(unsigned __int8 *)(a1 + 4);
  if ( *(_BYTE *)(a1 + 4) != 0 )
  {
    v3 = *(_BYTE *)(a1 + 6);
    if ( *(_BYTE *)(a1 + 6) != 0 )
    {
      if ( *(_WORD *)(a1 + 12) != 0 )
      {
        *(_WORD *)(a1 + 180) = (sub_80025BF8() & 0xF) - 8;
        v6 = sub_80025BF8();
        v7 = *(_WORD *)(a1 + 12);
        result = (v6 & 0xF) - 8;
        *(_WORD *)(a1 + 182) = result;
        *(_WORD *)(a1 + 12) = v7 - 1;
      }
      else
      {
        v8 = *(unsigned __int8 *)(a1 + 5);
        *(_WORD *)(a1 + 180) = 0;
        *(_WORD *)(a1 + 182) = 0;
        result = v8 + 1;
        *(_BYTE *)(a1 + 5) = result;
      }
    }
    else
    {
      v4 = *(unsigned __int16 *)(a1 + 240);
      if ( v4 < 0x40 )
      {
        *(_BYTE *)(a1 + 6) = v3 + 1;
        *(_WORD *)(a1 + 12) = 32;
        return 32;
      }
      else
      {
        v5 = v4 - 4;
        result = v5 < 0x3Fu;
        if ( v5 < 0x3Fu )
          v5 = 63;
        *(_WORD *)(a1 + 240) = v5;
        *(_WORD *)(a1 + 238) = v5;
      }
    }
  }
  return result;
}


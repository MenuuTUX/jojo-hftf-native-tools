// sub_800FBC0C
int __fastcall sub_800FBC0C(int a1)
{
  int v2; // $v1
  int result; // $v0
  int v4; // $v1
  __int16 v5; // $v0
  __int16 v6; // $v1
  int v7; // $v0
  unsigned __int16 v8; // $v0
  int v9; // $v0
  __int16 v10; // $v1
  int v11; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 == 1 )
  {
    v6 = *(_WORD *)(a1 + 132);
    v7 = *(char *)(a1 + 77);
    *(_WORD *)(a1 + 30) = v6;
    if ( v7 == 1 && (byte_80066C60 & 2) != 0 )
      *(_WORD *)(a1 + 30) = v6 + 4;
    v8 = *(_WORD *)(a1 + 240) - 16;
    *(_WORD *)(a1 + 240) = v8;
    result = v8 < 0x40u;
    if ( result != 0 )
    {
      v9 = *(unsigned __int8 *)(a1 + 8);
      *(_WORD *)(a1 + 238) = 63;
      *(_WORD *)(a1 + 240) = 63;
      result = v9 + 1;
      *(_BYTE *)(a1 + 8) = result;
    }
  }
  else
  {
    result = 2;
    if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
    {
      if ( v2 == 2 )
      {
        sub_80026A04(a1);
        v10 = *(_WORD *)(a1 + 132);
        v11 = *(char *)(a1 + 77);
        *(_WORD *)(a1 + 30) = v10;
        if ( v11 == 1 && (byte_80066C60 & 2) != 0 )
          *(_WORD *)(a1 + 30) = v10 + 4;
        result = -1;
        if ( *(char *)(a1 + 77) == -1 )
          return sub_800C1F38(a1);
      }
    }
    else
    {
      result = 131;
      if ( *(_BYTE *)(a1 + 8) == 0 )
      {
        v4 = *(unsigned __int8 *)(a1 + 502);
        *(_BYTE *)(a1 + 176) = -125;
        *(_WORD *)(a1 + 238) = 95;
        *(_BYTE *)(a1 + 8) = 1;
        *(_BYTE *)(a1 + 184) = 0;
        *(_WORD *)(a1 + 240) = 127;
        *(_BYTE *)(a1 + 516) = 1;
        if ( v4 != 0 )
          v5 = *(_WORD *)(a1 + 106) + 48;
        else
          v5 = *(_WORD *)(a1 + 106) - 48;
        *(_WORD *)(a1 + 106) = v5;
        sub_800268BC(a1, off_80102F10);
        sub_800BB2A4(a1, 89);
        sub_800BB30C(a1);
        return (int)sub_80024104(a1, 279);
      }
    }
  }
  return result;
}


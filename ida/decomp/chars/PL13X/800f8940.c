// sub_800F8940
int __fastcall sub_800F8940(int a1)
{
  int v2; // $s1
  int result; // $v0
  char v4; // $v1
  int v5; // $v0
  int v6; // $a2
  int v7; // $a2
  int v8; // $v0
  __int16 v9; // $v1
  int v10; // $v0
  char v11; // $a1

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 == 1 )
  {
    sub_80026A04(a1);
    sub_800BB648((_DWORD *)a1);
    v7 = *(unsigned __int8 *)(a1 + 77);
    if ( v7 == 254 )
    {
      v8 = *(unsigned __int8 *)(a1 + 8);
      *(_BYTE *)(a1 + 543) = 1;
      result = v8 + 1;
      *(_BYTE *)(a1 + 8) = result;
    }
    else
    {
      if ( (_BYTE)v7 != 0 )
      {
        if ( (v7 & 0x80) != 0 )
          sub_800F9BA4(a1, 5, v7 & 0xF);
        else
          sub_800F9B60(a1, &dword_800FB208[(char)v7]);
        *(_BYTE *)(a1 + 77) = 0;
      }
      if ( *(_BYTE *)(a1 + 9) != 0 )
      {
        v10 = *(unsigned __int16 *)(a1 + 12) - 1;
        *(_WORD *)(a1 + 12) = v10;
        result = v10 << 16;
        if ( result == 0 )
        {
          v11 = *(_BYTE *)(a1 + 519) + 52;
          *(_WORD *)(a1 + 12) = byte_800F4A6C[2 * *(unsigned __int8 *)(a1 + 519) + 1];
          return sub_800BB2A4(a1, v11);
        }
      }
      else
      {
        result = *(unsigned __int8 *)(a1 + 313);
        if ( *(_BYTE *)(a1 + 313) != 0 )
        {
          v9 = byte_800F4A6C[2 * *(unsigned __int8 *)(a1 + 519)];
          *(_BYTE *)(a1 + 9) = 1;
          *(_WORD *)(a1 + 12) = v9;
          return 1;
        }
      }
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
        result = sub_800F85EC(a1);
        if ( result != 0 )
          return sub_800F8514(a1);
      }
    }
    else
    {
      result = 63;
      if ( *(_BYTE *)(a1 + 8) == 0 )
      {
        *(_BYTE *)(a1 + 8) = 1;
        v4 = *(_BYTE *)(a1 + 186);
        *(_WORD *)(a1 + 238) = 63;
        *(_WORD *)(a1 + 240) = 63;
        *(_WORD *)(a1 + 12) = 4;
        v5 = *(unsigned __int8 *)(a1 + 519);
        *(_BYTE *)(a1 + 9) = 0;
        *(_BYTE *)(a1 + 184) = 0;
        *(_BYTE *)(a1 + 176) = v4;
        sub_800268BC(a1, *((_DWORD *)&off_800FEF1C + v5));
        sub_800BB2A4(a1, *(_BYTE *)(a1 + 519) + 49);
        sub_800BB30C(a1);
        sub_80024104(a1, 275);
        v6 = *(unsigned __int8 *)(a1 + 519);
        *(_DWORD *)(a1 + 112) = 0;
        *(_DWORD *)(a1 + 120) = 0;
        *(_DWORD *)(a1 + 116) = 0;
        *(_DWORD *)(a1 + 124) = 0;
        sub_800F9BA4(a1, 4, v6);
        result = *(_BYTE *)(a1 + 77) & 0x80;
        if ( (*(_BYTE *)(a1 + 77) & 0x80) != 0 )
        {
          result = sub_800F9BA4(a1, 5, *(_BYTE *)(a1 + 77) & 0xF);
          *(_BYTE *)(a1 + 77) = 0;
        }
      }
    }
  }
  return result;
}


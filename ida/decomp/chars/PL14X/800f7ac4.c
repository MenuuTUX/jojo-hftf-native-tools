// sub_800F7AC4
int __fastcall sub_800F7AC4(int a1)
{
  int v2; // $s1
  int result; // $v0
  char v4; // $v1
  __int16 v5; // $v0
  bool v6; // dc
  char v7; // $v1
  __int16 v8; // $v1

  v2 = *(unsigned __int8 *)(a1 + 9);
  if ( *(_BYTE *)(a1 + 9) != 0 )
  {
    if ( v2 == 1 )
    {
      v5 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v5;
      v6 = v5 != -1;
      result = 131;
      if ( !v6 )
      {
        v7 = *(_BYTE *)(a1 + 9);
        *(_BYTE *)(a1 + 176) = -125;
        *(_BYTE *)(a1 + 11) = 0;
        *(_BYTE *)(a1 + 232) = 0x80;
        *(_BYTE *)(a1 + 228) = 0x80;
        *(_BYTE *)(a1 + 224) = 0x80;
        *(_BYTE *)(a1 + 9) = v7 + 1;
        v8 = HIWORD(dword_80066CE8);
        *(_DWORD *)(a1 + 116) = -917504;
        *(_DWORD *)(a1 + 124) = -65536;
        *(_WORD *)(a1 + 240) = 127;
        *(_WORD *)(a1 + 238) = 127;
        *(_WORD *)(a1 + 106) = v8 + 192;
        return sub_800268BC(a1, (int)off_800FE65C[0]);
      }
    }
    else if ( v2 == 2 )
    {
      sub_80026A04(a1);
      sub_800B42F4((_DWORD *)a1);
      result = *(__int16 *)(a1 + 110) < 116;
      if ( *(__int16 *)(a1 + 110) < 116 )
      {
        ++*(_BYTE *)(a1 + 9);
        sub_80024104(a1, 105);
        sub_8002B450(7, 3);
        *(_WORD *)(a1 + 110) = 115;
        *(_WORD *)(a1 + 12) = 90;
        return 90;
      }
    }
    else
    {
      result = 70;
      if ( v2 == 3 )
      {
        if ( *(_WORD *)(a1 + 12) == 70 )
        {
          sub_800F8288(a1, 17, 0);
          sub_8002B450(7, 3);
        }
        LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
        *(_WORD *)(a1 + 12) = result;
        result = (__int16)result;
        if ( (__int16)result == -1 )
        {
          *(_BYTE *)(a1 + 8) = 3;
          return (int)sub_800B28AC(a1);
        }
      }
    }
  }
  else
  {
    sub_80026A04(a1);
    sub_800B428C((_DWORD *)a1);
    result = 100;
    if ( *(__int16 *)(a1 + 110) >= 291 )
    {
      v4 = *(_BYTE *)(a1 + 9);
      *(_WORD *)(a1 + 12) = 100;
      *(_BYTE *)(a1 + 185) = 0;
      *(_BYTE *)(a1 + 9) = v4 + 1;
    }
  }
  return result;
}


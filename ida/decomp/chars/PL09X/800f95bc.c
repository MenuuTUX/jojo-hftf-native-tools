// sub_800F95BC
int __fastcall sub_800F95BC(int a1)
{
  int v2; // $v1
  int result; // $v0
  __int16 v4; // $v1
  __int16 v5; // $v0
  int v6; // $v1
  int v7; // $v0
  char v8; // $v1
  int v9; // $a1
  int v10; // $v1
  char v11; // $v0

  v2 = *(unsigned __int8 *)(a1 + 7);
  if ( v2 != 1 )
  {
    if ( *(unsigned __int8 *)(a1 + 7) >= 2u )
    {
      result = 3;
      if ( v2 == 2 )
      {
        sub_800B42F4((_DWORD *)a1);
        v9 = *(_DWORD *)(a1 + 112);
        if ( v9 != 0 )
        {
          v10 = *(_DWORD *)(a1 + 112) + *(_DWORD *)(a1 + 120);
          *(_DWORD *)(a1 + 104) += v9;
          *(_DWORD *)(a1 + 112) = v10;
        }
        result = *(__int16 *)(a1 + 110) < -71;
        if ( *(__int16 *)(a1 + 110) < -71 )
        {
          v11 = *(_BYTE *)(a1 + 7);
          *(_WORD *)(a1 + 110) = 35;
          *(_BYTE *)(a1 + 7) = v11 + 1;
          return sub_800268BC(a1, (int)off_800FCB98);
        }
      }
      else if ( v2 == 3 )
      {
        sub_80026A04(a1);
        result = -1;
        if ( *(char *)(a1 + 77) == -1 )
        {
          *(_BYTE *)(a1 + 5) = 2;
          result = HIBYTE(dword_80066CC8[0]) + 1;
          ++HIBYTE(dword_80066CC8[0]);
        }
      }
      return result;
    }
    v4 = *(_WORD *)(a1 + 258);
    *(_WORD *)(a1 + 240) = 95;
    *(_WORD *)(a1 + 238) = 95;
    *(_DWORD *)(a1 + 116) = -262144;
    *(_DWORD *)(a1 + 124) = -32768;
    v5 = *(_WORD *)(a1 + 260);
    *(_BYTE *)(a1 + 7) = 1;
    *(_WORD *)(a1 + 106) = v4;
    v6 = *(unsigned __int8 *)(a1 + 262);
    *(_WORD *)(a1 + 110) = v5 - 72;
    if ( v6 != 0 )
    {
      *(_DWORD *)(a1 + 112) = 196608;
      v7 = -4096;
      *(_BYTE *)(a1 + 11) = 0;
    }
    else
    {
      *(_DWORD *)(a1 + 112) = -196608;
      v7 = 4096;
      *(_BYTE *)(a1 + 11) = 1;
    }
    *(_DWORD *)(a1 + 120) = v7;
    sub_800268BC(a1, (int)off_800FCB94[0]);
  }
  sub_80026A04(a1);
  result = 79;
  if ( *(_BYTE *)(a1 + 77) != 0 )
  {
    v8 = *(_BYTE *)(a1 + 7);
    *(_WORD *)(a1 + 240) = 79;
    *(_WORD *)(a1 + 238) = 79;
    *(_BYTE *)(a1 + 77) = 0;
    *(_BYTE *)(a1 + 7) = v8 + 1;
  }
  return result;
}


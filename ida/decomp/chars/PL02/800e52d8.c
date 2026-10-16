// sub_800E52D8
int __fastcall sub_800E52D8(int a1)
{
  int v2; // $s1
  char v3; // $v0
  int v4; // $v0
  int v5; // $v1
  __int16 v6; // $v0
  char v7; // $a2
  int result; // $v0
  int v9; // $v0
  int v10; // $v0

  v2 = *(_DWORD *)(a1 + 304);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    sub_800BB2A4(a1, 71);
    v3 = *(_BYTE *)(a1 + 7);
    *(_BYTE *)(a1 + 516) = 1;
    *(_BYTE *)(a1 + 7) = v3 + 1;
    sub_80024104(a1, 286);
    sub_80024104(a1, 289);
    if ( *(_BYTE *)(a1 + 11) != 0 )
    {
      *(_DWORD *)(a1 + 112) = 0x100000;
      v4 = -65536;
    }
    else
    {
      *(_DWORD *)(a1 + 112) = -1048576;
      v4 = 0x10000;
    }
    *(_DWORD *)(a1 + 120) = v4;
    sub_800E60A0(a1);
    *(_WORD *)(a1 + 12) = 8;
    *(_WORD *)(a1 + 14) = 1;
    sub_800268BC(a1, off_800ECA94);
  }
  v5 = *(unsigned __int8 *)(a1 + 7);
  if ( v5 == 1 )
  {
    sub_80026A04(a1);
    sub_800B42D0((_DWORD *)a1);
    v6 = *(_WORD *)(a1 + 14) - 1;
    *(_WORD *)(a1 + 14) = v6;
    if ( v6 == -1 )
    {
      v7 = *(_BYTE *)(a1 + 50);
      *(_WORD *)(a1 + 14) = 2;
      sub_800C9680(a1, 12, v7 + 1);
    }
    LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = result;
    result = (__int16)result;
    if ( (__int16)result == -1 )
    {
      v9 = *(unsigned __int8 *)(a1 + 7);
      *(_WORD *)(a1 + 12) = 2;
      result = v9 + 1;
      *(_BYTE *)(a1 + 7) = result;
    }
  }
  else
  {
    result = 3;
    if ( v5 == 2 )
    {
      LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = result;
      result = (__int16)result;
      if ( (__int16)result == -1 )
      {
        ++*(_BYTE *)(a1 + 7);
        sub_80024104(a1, 210);
        sub_800BB2A4(a1, 72);
        sub_800E6104(a1);
        sub_800C7374(a1, 0);
        sub_8002B450(5, 2);
        if ( *(_BYTE *)(a1 + 11) != 0 )
        {
          *(_DWORD *)(a1 + 112) = 0x20000;
          v10 = -16384;
        }
        else
        {
          *(_DWORD *)(a1 + 112) = -131072;
          v10 = 0x4000;
        }
        *(_DWORD *)(a1 + 120) = v10;
        return sub_800268BC(a1, (int)off_800ECA98);
      }
    }
    else if ( v5 == 3 )
    {
      sub_80026A04(a1);
      if ( *(_DWORD *)(a1 + 112) != 0 )
        sub_800B42D0((_DWORD *)a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        *(_BYTE *)(v2 + 32) = 0;
        return sub_800C1F38(a1);
      }
    }
  }
  return result;
}


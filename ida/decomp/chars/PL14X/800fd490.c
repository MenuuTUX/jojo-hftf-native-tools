// sub_800FD490
int __fastcall sub_800FD490(int a1)
{
  int result; // $v0
  int v3; // $v1
  __int16 v4; // $v0
  int v5; // $v1
  int v6; // $a0
  int v7; // $v0
  int v8; // $v1
  int v9; // $v0
  int v10; // $v1

  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    sub_800B428C((_DWORD *)a1);
    v10 = *(__int16 *)(a1 + 110);
    ++*(_WORD *)(a1 + 238);
    result = *(unsigned __int16 *)(a1 + 240) + 1;
    *(_WORD *)(a1 + 240) = result;
    if ( v10 < 4 )
    {
      *(_BYTE *)(a1 + 5) = 3;
      return 3;
    }
  }
  else
  {
    result = *(unsigned __int16 *)(a1 + 12) - 1;
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      *(_WORD *)(a1 + 12) = result;
    }
    else
    {
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      result = 131;
      if ( *(__int16 *)(a1 + 110) >= 227 )
      {
        *(_BYTE *)(a1 + 176) = -125;
        *(_WORD *)(a1 + 240) = 63;
        *(_WORD *)(a1 + 238) = 63;
        *(_WORD *)(a1 + 110) = 195;
        v3 = *(unsigned __int8 *)(a1 + 11);
        ++*(_BYTE *)(a1 + 6);
        if ( v3 != 0 )
          v4 = HIWORD(dword_80066CE8) + 320;
        else
          v4 = HIWORD(dword_80066CE8) + 64;
        v5 = *(unsigned __int8 *)(a1 + 11);
        v6 = 0x100000;
        *(_WORD *)(a1 + 106) = v4;
        *(_DWORD *)(a1 + 116) = -524288;
        *(_DWORD *)(a1 + 124) = -32768;
        if ( v5 != 0 )
          v6 = -1048576;
        v7 = *(unsigned __int8 *)(a1 + 11);
        v8 = 0x10000;
        *(_DWORD *)(a1 + 112) = v6;
        if ( v7 != 0 )
          v8 = -65536;
        v9 = *(unsigned __int8 *)(a1 + 11);
        *(_DWORD *)(a1 + 120) = v8;
        *(_BYTE *)(a1 + 11) = v9 == 0;
        return sub_800268BC(a1, (int)off_800FE45C);
      }
    }
  }
  return result;
}


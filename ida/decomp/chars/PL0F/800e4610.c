// sub_800E4610
int __fastcall sub_800E4610(int a1)
{
  int v2; // $s1
  int v3; // $s3
  int result; // $v0
  int v5; // $v1
  unsigned int v6; // $a1
  __int16 v7; // $v1
  int v8; // $v1
  int v9; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 380);
  if ( (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100
    || byte_80066CAD[1] != 0
    || BYTE1(dword_80066CA8) != 0
    || *(_BYTE *)(v2 + 506) == 8 && *(_BYTE *)(v2 + 518) == 1 )
  {
    *(_BYTE *)(a1 + 8) = 6;
    *(_WORD *)(a1 + 12) = 35;
    return 35;
  }
  else
  {
    if ( byte_80066CA2 == 0 )
    {
      sub_80026A04(a1);
      *(_BYTE *)(a1 + 18) = 1;
      *(_BYTE *)(a1 + 316) = 0;
      sub_800B428C((_DWORD *)a1);
      v5 = *(char *)(a1 + 139);
      *(_WORD *)(a1 + 256) = 0;
      if ( v5 == -1 && *(unsigned __int16 *)(a1 + 238) < 2u )
        *(_BYTE *)(a1 + 139) = 1;
      v6 = *(unsigned __int16 *)(a1 + 238);
      if ( v6 < 0x3F )
      {
        v7 = *(_WORD *)(a1 + 240) + *(char *)(a1 + 139);
        *(_WORD *)(a1 + 238) = v6 + *(char *)(a1 + 139);
        *(_WORD *)(a1 + 240) = v7;
      }
    }
    LOWORD(result) = *(_WORD *)(a1 + 14) - 1;
    if ( *(_WORD *)(a1 + 14) == 0 || (*(_WORD *)(a1 + 14) = result, (__int16)(result = (__int16)result) == -1) )
    {
      if ( sub_800E4AC0(a1) != 0 )
      {
        *(_WORD *)(a1 + 238) = 63;
        *(_WORD *)(a1 + 240) = 63;
        *(_WORD *)(a1 + 14) = 20;
        v8 = -2 * *(_DWORD *)(a1 + 112);
        ++*(_BYTE *)(a1 + 8);
        *(_DWORD *)(a1 + 112) = v8;
        *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 1;
        sub_800268BC(a1, off_800E8C48);
        v9 = *(char *)(v3 + 311);
        if ( v9 == 5 )
        {
          *(_WORD *)(a1 + 110) = 73;
          v9 = *(char *)(v3 + 311);
        }
        result = 108;
        if ( v9 == 6 )
          *(_WORD *)(a1 + 110) = 108;
      }
      else
      {
        result = *(unsigned __int8 *)(v2 + 50) + 8;
        *(_BYTE *)(a1 + 50) = result;
      }
    }
  }
  return result;
}


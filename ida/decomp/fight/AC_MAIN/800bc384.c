// sub_800BC384
int __fastcall sub_800BC384(int a1, int a2)
{
  int v3; // $s0
  int result; // $v0
  int v5; // $a0
  __int16 v6; // $v0
  char v7; // $a0
  unsigned int v8; // [sp+10h] [-8h] BYREF

  v3 = *(_DWORD *)(a1 + 348);
  result = 1;
  if ( byte_80066CAD[1] == 0 )
  {
    result = 1;
    if ( BYTE1(dword_80066CA8) == 0 )
    {
      v5 = a2 << 16;
      if ( byte_80066C6C == 3 && byte_8006D2EB == *(char *)(v3 + 310) )
        v5 = 0;
      v8 = sub_8003D650(v5 >> 16);
      sub_800AD2A4((_BYTE *)a1, v3, (int *)&v8);
      *(_WORD *)(v3 + 362) -= sub_8003D3C0(v8);
      sub_80029714((unsigned __int8 *)a1, 0xEu, 8);
      sub_80029714((unsigned __int8 *)v3, 0xEu, 8);
      v6 = sub_8003D3C0(v8);
      sub_800BC51C(v3, v6);
      result = 0;
      if ( *(__int16 *)(v3 + 362) < 0 )
      {
        if ( *(_BYTE *)(a1 + 346) != 0 || byte_80066C6C == 3 )
        {
          *(_WORD *)(v3 + 362) = 0;
          return 0;
        }
        else
        {
          sub_800BC608(a1);
          BYTE2(dword_8006D2EC[0]) = 1;
          BYTE1(dword_80066CA8) = 1;
          *(_BYTE *)(v3 + 337) = 0;
          v7 = *(_BYTE *)(a1 + 11);
          *(_BYTE *)(v3 + 5) = 2;
          *(_BYTE *)(v3 + 6) = 0;
          *(_BYTE *)(v3 + 7) = 0;
          *(_BYTE *)(v3 + 8) = 0;
          *(_BYTE *)(v3 + 329) = 5;
          *(_BYTE *)(v3 + 330) = 5;
          *(_BYTE *)(v3 + 355) = 0;
          *(_BYTE *)(v3 + 262) = v7;
          *(_BYTE *)(a1 + 354) = 0;
          return 1;
        }
      }
    }
  }
  return result;
}


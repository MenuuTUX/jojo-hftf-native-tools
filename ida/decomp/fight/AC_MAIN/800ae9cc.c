// sub_800AE9CC
unsigned int __fastcall sub_800AE9CC(int a1, int a2)
{
  int v2; // $a3
  int v3; // $t0
  int v4; // $a2
  unsigned __int16 *v5; // $t1
  int *v6; // $a2
  unsigned int result; // $v0
  _DWORD v8[4]; // [sp+0h] [-18h] BYREF
  __int16 v9; // [sp+10h] [-8h]

  v2 = 0;
  v3 = 0;
  v8[0] = *(_DWORD *)sub_800A6400;
  v8[1] = loc_800A6404;
  v8[2] = loc_800A6408;
  v8[3] = loc_800A640C;
  v9 = loc_800A6410;
  v4 = *(unsigned __int8 *)(a1 + 2);
  v5 = (unsigned __int16 *)v8;
  LOBYTE(dword_800CD250[2 * v4]) = a2 & 0x80;
  BYTE1(dword_800CD250[2 * *(unsigned __int8 *)(a1 + 2)]) = a2 & 0x10;
  BYTE2(dword_800CD250[2 * *(unsigned __int8 *)(a1 + 2)]) = a2 & 0x20;
  HIBYTE(dword_800CD250[2 * *(unsigned __int8 *)(a1 + 2)]) = a2 & 0x40;
  LOBYTE(dword_800CD250[2 * *(unsigned __int8 *)(a1 + 2) + 1]) = a2 & 4;
  BYTE1(dword_800CD250[2 * *(unsigned __int8 *)(a1 + 2) + 1]) = a2 & 1;
  BYTE2(dword_800CD250[2 * *(unsigned __int8 *)(a1 + 2) + 1]) = a2 & 8;
  HIBYTE(dword_800CD250[2 * *(unsigned __int8 *)(a1 + 2) + 1]) = a2 & 2;
  v6 = &dword_8006CE30[4 * v4];
  do
  {
    if ( *((_BYTE *)&dword_800CD250[2 * *(unsigned __int8 *)(a1 + 2)] + v3) != 0 )
    {
      if ( (byte_80066C6C == 0 || byte_80066C6C == 5) && byte_80066CC4 != 0 )
        v2 |= *v5;
      else
        v2 |= *((unsigned __int16 *)v8 + *(unsigned __int16 *)v6);
    }
    v6 = (int *)((char *)v6 + 2);
    ++v3;
    ++v5;
  }
  while ( v3 < 8 );
  result = v2 | a2 & 0xFFFFF900;
  *(_WORD *)(a1 + 472) = result;
  return result;
}


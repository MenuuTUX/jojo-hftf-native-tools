// sub_80021250
int __fastcall sub_80021250(int a1, int a2, int a3)
{
  unsigned __int8 v5; // $v1
  int v6; // $v0
  char v7; // $v0
  unsigned int *v8; // $a2
  unsigned int *v9; // $a0

  if ( a2 + 16 >= (unsigned int)&dword_80085BD8[4096 * dword_80066E14] )
    return 0;
  v5 = byte_8006CEE0[24 * *(unsigned __int16 *)(a3 + 32)
                   - 11520
                   + 24 * (*(_WORD *)(a3 + 30) / 0x18u)
                   + *(_WORD *)(a3 + 30) % 0x18u];
  *(_DWORD *)a2 = 50331648;
  *(_DWORD *)(a2 + 4) = ((*(unsigned __int8 *)(a3 + 224) * v5) >> 7)
                      | ((*(unsigned __int8 *)(a3 + 228) * v5) >> 7 << 8)
                      | ((*(unsigned __int8 *)(a3 + 232) * v5) >> 7 << 16)
                      | 0x60000000;
  v6 = a1 + 2 * *(unsigned __int8 *)(a3 + 19);
  *(_DWORD *)(a2 + 8) = (unsigned __int16)(*(_WORD *)(a3 + 208) + *(_WORD *)(a3 + 106) - *(_WORD *)(v6 + 76))
                      | ((240
                        - (*(unsigned __int16 *)(a3 + 216)
                         + *(unsigned __int16 *)(a3 + 110)
                         - *(unsigned __int16 *)(v6 + 84))) << 16);
  *(_DWORD *)(a2 + 12) = (*(__int16 *)(a3 + 218) << 16) + *(__int16 *)(a3 + 210);
  if ( *(_BYTE *)(a1 + 64) != 0 )
    v7 = *(_BYTE *)(a2 + 7) | 2;
  else
    v7 = *(_BYTE *)(a2 + 7) & 0xFD;
  *(_BYTE *)(a2 + 7) = v7;
  v8 = ot;
  *(_DWORD *)a2 = *(_DWORD *)a2 & 0xFF000000 | ot[*(unsigned __int8 *)(a3 + 50)] & 0xFFFFFF;
  v9 = &v8[*(unsigned __int8 *)(a3 + 50)];
  *v9 = *v9 & 0xFF000000 | a2 & 0xFFFFFF;
  return a2 + 16;
}


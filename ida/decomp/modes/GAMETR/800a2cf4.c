// sub_800A2CF4
unsigned int __fastcall sub_800A2CF4(unsigned int *a1, int a2)
{
  unsigned __int8 v4; // $v0
  __int16 *v5; // $a1
  unsigned int v6; // $a3
  unsigned int v7; // $t0
  unsigned int *v8; // $a2
  int v9; // $a1
  __int16 v10; // $a0
  char *v11; // $v0
  int v12; // $a0
  int v13; // $a0
  unsigned int result; // $v0

  ClearOTag((unsigned int *)(a2 + 8 * dword_80066E14 + 44), 2);
  if ( *(_BYTE *)(a2 + 60) != 0 )
  {
    v4 = *(_BYTE *)(a2 + 60) - 1;
    do
    {
      *(_BYTE *)(a2 + 60) = v4;
      v5 = &word_800A30F8[4 * v4];
      v6 = *((unsigned __int8 *)v5 + 3);
      v7 = (unsigned __int16)*v5;
      v8 = (unsigned int *)&dword_800A3238[160 * dword_80066E14 + 4 * v4];
      v9 = 0;
      if ( v6 >= 0x18 )
      {
        v6 -= 24;
        v9 = 1;
      }
      *((_WORD *)v8 + 7) = ((*(_WORD *)(a2 + 26) + (_WORD)v9) << 6)
                         | ((*(unsigned __int16 *)(a2 + 24) + 16 * v6) >> 4) & 0x3F;
      *((_WORD *)v8 + 4) = word_800A30F8[4 * *(unsigned __int8 *)(a2 + 60) + 2];
      v10 = word_800A30F8[4 * *(unsigned __int8 *)(a2 + 60) + 3];
      *((_BYTE *)v8 + 12) = 8 * (v7 & 0x1F);
      *((_BYTE *)v8 + 13) = 8 * (v7 >> 5);
      v11 = &byte_8006CEE0[24 * v9 + 720 + v6];
      *((_WORD *)v8 + 5) = v10;
      *((_BYTE *)v8 + 4) = *v11;
      *((_BYTE *)v8 + 5) = *v11;
      *((_BYTE *)v8 + 6) = *v11;
      v12 = 8 * dword_80066E14 + a2;
      *v8 = *v8 & 0xFF000000 | *(_DWORD *)(v12 + 44) & 0xFFFFFF;
      *(_DWORD *)(v12 + 44) = *(_DWORD *)(v12 + 44) & 0xFF000000 | (unsigned int)v8 & 0xFFFFFF;
      v4 = *(_BYTE *)(a2 + 60) - 1;
    }
    while ( *(_BYTE *)(a2 + 60) != 0 );
  }
  v13 = a2 + 8 * dword_80066E14 + 44;
  *(_DWORD *)(8 * dword_80066E14 + a2 + 48) = *(_DWORD *)(8 * dword_80066E14 + a2 + 48) & 0xFF000000 | *a1 & 0xFFFFFF;
  result = *a1 & 0xFF000000 | v13 & 0xFFFFFF;
  *a1 = result;
  return result;
}


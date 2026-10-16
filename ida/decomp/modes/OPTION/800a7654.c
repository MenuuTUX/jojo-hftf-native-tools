// sub_800A7654
int __fastcall sub_800A7654(int a1, int a2)
{
  int v2; // $a3
  unsigned int i; // $a2
  __int16 v4; // $v1
  _BYTE v6[16]; // [sp+0h] [-18h]
  _BYTE v7[2]; // [sp+10h] [-8h] BYREF
  __int16 v8; // [sp+12h] [-6h]
  __int16 v9; // [sp+14h] [-4h]

  v2 = 0;
  for ( i = 0; ; i -= 160 )
  {
    v2 += 256;
    if ( i < 0xA0 )
      break;
  }
  *(_WORD *)&v6[(_DWORD)(&dword_80066CB0 + 536765656)] = *(_WORD *)(a1 + 106) - 20;
  v4 = *(_WORD *)(a1 + 110);
  v9 = 3;
  v6[(_DWORD)&dword_80066CB4[536765656] + 2] = (unsigned __int8)&byte_8006D2D4[2147036464];
  v6[(_DWORD)&dword_8006D2DC[536759118] + 3] = 1;
  v8 = v4 + 121;
  return sub_80012048((int)v7, (_BYTE *)(v2 - 256 + a2 + i));
}


// sub_8002CE5C
void __fastcall sub_8002CE5C(int a1)
{
  int *v2; // $s0
  int v3; // $t1
  _WORD *v4; // $t0
  _WORD *v5; // $a3
  _WORD *v6; // $a2
  __int16 v7; // $v0
  __int16 v8; // $v1
  __int16 v9; // $v0
  unsigned __int8 v10; // $a3
  int v11; // $a1
  int v12; // $v0
  int v13; // $v1
  int v14; // $v0
  int v15; // $v1
  int v16; // $v0
  int v17; // $v1
  int v18; // $a2
  int v19; // $v1
  _WORD v20[4]; // [sp+10h] [-10h] BYREF
  _WORD v21[4]; // [sp+18h] [-8h] BYREF

  v2 = &dword_80066174[36 * dword_80066E14 + 9 * *(unsigned __int8 *)(a1 + 28)];
  SetSemiTrans(v2, *(unsigned __int8 *)(a1 + 237));
  v3 = 0;
  v4 = v21;
  v5 = v20;
  v6 = (_WORD *)a1;
  do
  {
    v7 = v6[88] + v6[120];
    v8 = v6[92] + v6[124];
    v6[88] = v7;
    v6[92] = v8;
    ++v3;
    *v5++ = v7 + *(_WORD *)(a1 + 106);
    v9 = v6[92];
    ++v6;
    *v4++ = v9 + 240 - *(_WORD *)(a1 + 110);
  }
  while ( v3 < 4 );
  *((_WORD *)v2 + 4) = v20[0];
  *((_WORD *)v2 + 5) = v21[0];
  *((_WORD *)v2 + 8) = v20[1];
  *((_WORD *)v2 + 9) = v21[1];
  *((_WORD *)v2 + 12) = v20[2];
  *((_WORD *)v2 + 13) = v21[2];
  *((_WORD *)v2 + 16) = v20[3];
  *((_WORD *)v2 + 17) = v21[3];
  v10 = byte_8006D1B0;
  v11 = (unsigned __int8)byte_8006D1B0;
  v12 = *(unsigned __int8 *)(a1 + 200) * (unsigned __int8)byte_8006D1B0;
  v13 = *(unsigned __int8 *)(a1 + 196) * (unsigned __int8)byte_8006D1B0 / 128;
  *((_BYTE *)v2 + 4) = (*(unsigned __int8 *)(a1 + 192) * (unsigned __int8)byte_8006D1B0) >> 7;
  *((_BYTE *)v2 + 5) = v13;
  *((_BYTE *)v2 + 6) = v12 / 128;
  v14 = *(unsigned __int8 *)(a1 + 201) * v11;
  v15 = *(unsigned __int8 *)(a1 + 197) * v11 / 128;
  *((_BYTE *)v2 + 12) = *(unsigned __int8 *)(a1 + 193) * v11 / 128;
  *((_BYTE *)v2 + 13) = v15;
  *((_BYTE *)v2 + 14) = v14 / 128;
  v16 = *(unsigned __int8 *)(a1 + 202) * v11;
  v17 = *(unsigned __int8 *)(a1 + 198) * v11 / 128;
  *((_BYTE *)v2 + 20) = *(unsigned __int8 *)(a1 + 194) * v11 / 128;
  *((_BYTE *)v2 + 21) = v17;
  *((_BYTE *)v2 + 22) = v16 / 128;
  v18 = *(unsigned __int8 *)(a1 + 195) * v11 / 128;
  v19 = (*(unsigned __int8 *)(a1 + 199) * v10) >> 7;
  *((_BYTE *)v2 + 30) = *(unsigned __int8 *)(a1 + 203) * v10 / 128;
  *((_BYTE *)v2 + 28) = v18;
  *((_BYTE *)v2 + 29) = v19;
  AddPrim(ot + 5, v2);
}


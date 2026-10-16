// sub_8002CCFC
void __fastcall sub_8002CCFC(int a1)
{
  int *v2; // $s1
  __int16 v3; // $a0
  int v4; // $v1
  int v5; // $a0
  __int16 v6; // [sp+10h] [-10h]
  __int16 v7; // [sp+18h] [-8h]
  __int16 v8; // [sp+1Ah] [-6h]

  v2 = &dword_800660F4[16 * dword_80066E14 + 4 * *(unsigned __int8 *)(a1 + 28)];
  SetSemiTrans(v2, *(unsigned __int8 *)(a1 + 237));
  v6 = *(_WORD *)(a1 + 176) + *(_WORD *)(a1 + 106);
  v7 = *(_WORD *)(a1 + 184) + 240 - *(_WORD *)(a1 + 110);
  *(_WORD *)(a1 + 178) += *(_WORD *)(a1 + 240);
  v3 = *(_WORD *)(a1 + 178);
  *(_WORD *)(a1 + 186) += *(_WORD *)(a1 + 248);
  v8 = *(_WORD *)(a1 + 186);
  *((_WORD *)v2 + 4) = v6;
  *((_WORD *)v2 + 5) = v7;
  *((_WORD *)v2 + 6) = v3;
  *((_WORD *)v2 + 7) = v8;
  v4 = (*(unsigned __int8 *)(a1 + 192) * (unsigned __int8)byte_8006D1B0) >> 7;
  v5 = *(unsigned __int8 *)(a1 + 196) * (unsigned __int8)byte_8006D1B0 / 128;
  *((_BYTE *)v2 + 6) = *(unsigned __int8 *)(a1 + 200) * (unsigned __int8)byte_8006D1B0 / 128;
  *((_BYTE *)v2 + 4) = v4;
  *((_BYTE *)v2 + 5) = v5;
  AddPrim(ot + 3, v2);
}


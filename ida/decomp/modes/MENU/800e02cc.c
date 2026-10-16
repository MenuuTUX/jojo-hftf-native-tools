// sub_800E02CC
// write access to const memory has been detected, the output may be wrong!
int __fastcall sub_800E02CC(int a1, unsigned __int8 a2)
{
  int v2; // $v1
  int result; // $v0

  *(_BYTE *)a1 = 1;
  *(_WORD *)(a1 + 12) = 48;
  v2 = *((_DWORD *)sub_800E22E4 + a2);
  *(_WORD *)(a1 + 18) = (unsigned __int16)sub_800E22E4;
  *(_BYTE *)(a1 + 2) = (unsigned __int8)&dword_80066CB4[536765659];
  *(_WORD *)(a1 + 16) = 48;
  byte_80066CA3[a1 + 2147062624] = 16;
  *(_DWORD *)(a1 + 8) = v2;
  result = sub_800309D0(a1);
  loc_800E788C = result;
  return result;
}


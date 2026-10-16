// sub_800DF8CC
// write access to const memory has been detected, the output may be wrong!
int __fastcall sub_800DF8CC(int a1, unsigned __int8 a2)
{
  int v2; // $v1
  int result; // $v0

  *(_BYTE *)a1 = 1;
  *(_WORD *)(a1 + 12) = 1;
  *(_DWORD *)(a1 + 4) = &unk_801F1800;
  v2 = *((_DWORD *)sub_800E22E4 + a2);
  *(_WORD *)(a1 + 16) = 104;
  *(_WORD *)(a1 + 18) = 84;
  *(_WORD *)(a1 + 14) = 4;
  *(_BYTE *)(a1 + 2) = 48;
  *(_BYTE *)(a1 + 3) = 16;
  *(_DWORD *)(a1 + 8) = v2;
  result = sub_800309D0(a1);
  *(_WORD *)(result + 14) = 0;
  *(_WORD *)(result + 12) = 0;
  loc_800E4630 = result;
  return result;
}


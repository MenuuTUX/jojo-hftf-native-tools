// sub_800DFF50
int __fastcall sub_800DFF50(_DWORD *a1)
{
  int v1; // $s0

  v1 = a1[92];
  *(_BYTE *)(v1 + 518) = 0;
  *(_BYTE *)(v1 + 519) = 15;
  *(_DWORD *)(v1 + 120) = a1[30];
  *(_DWORD *)(v1 + 124) = a1[31];
  *(_DWORD *)(v1 + 112) = a1[28];
  *(_DWORD *)(v1 + 116) = a1[29];
  sub_800DFE18((int)a1);
  return sub_800E2CB0(v1);
}


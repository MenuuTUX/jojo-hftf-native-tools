// sub_800F9BA0
int __fastcall sub_800F9BA0(int a1)
{
  int v1; // $a2
  char v2; // $v0
  int v3; // $a1
  int v4; // $v1

  v1 = *(_DWORD *)(a1 + 112);
  *(_WORD *)(a1 + 12) = 15;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  v2 = *(_BYTE *)(a1 + 7);
  *(_WORD *)(a1 + 14) = 0;
  *(_BYTE *)(a1 + 396) = -106;
  *(_BYTE *)(a1 + 7) = v2 + 1;
  v3 = *(_DWORD *)(a1 + 116);
  *(_DWORD *)(a1 + 112) = v1 / 16;
  *(_DWORD *)(a1 + 120) = 0;
  v4 = *(_DWORD *)(a1 + 124);
  *(_DWORD *)(a1 + 116) = v3 / 8;
  *(_DWORD *)(a1 + 124) = v4 / 16;
  return sub_800268BC(a1, (int)off_80103F04);
}


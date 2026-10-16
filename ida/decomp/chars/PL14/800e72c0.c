// sub_800E72C0
int __fastcall sub_800E72C0(int a1)
{
  int v2; // $s2
  __int16 v3; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  sub_80024104(v2, 277);
  *(_BYTE *)(a1 + 176) = -125;
  *(_WORD *)(a1 + 240) = 127;
  *(_WORD *)(a1 + 238) = 127;
  *(_BYTE *)(a1 + 11) = 0;
  v3 = HIWORD(dword_80066CE8);
  *(_WORD *)(a1 + 110) = 131;
  *(_BYTE *)(a1 + 50) = 12;
  *(_WORD *)(a1 + 106) = v3 + 192;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v2 + 300) + 4);
  return sub_800268BC(a1, (int)off_800E8E04[0]);
}


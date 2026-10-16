// sub_800E29A4
int __fastcall sub_800E29A4(int a1)
{
  char v2; // $v0
  char v3; // $a0
  int v4; // $v0

  v2 = *(_BYTE *)(a1 + 7);
  *(_BYTE *)(a1 + 403) = 0;
  *(_BYTE *)(a1 + 397) = 2;
  *(_BYTE *)(a1 + 7) = v2 + 1;
  sub_800268BC(a1, off_800E8CF4);
  sub_800BB2A4(a1, 52);
  sub_800BB30C(a1);
  v3 = *(_BYTE *)(a1 + 310);
  *(_DWORD *)(a1 + 120) = *(_DWORD *)(a1 + 112) / -32;
  v4 = sub_80025548(v3 + 4, 1, 0);
  if ( v4 != 0 )
    *(_DWORD *)(v4 + 128) = a1;
  return sub_800C7194(a1, 0, 0);
}


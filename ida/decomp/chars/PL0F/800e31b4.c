// sub_800E31B4
int __fastcall sub_800E31B4(int a1)
{
  char v2; // $v1
  int v3; // $v0

  v2 = *(_BYTE *)(a1 + 7);
  *(_BYTE *)(a1 + 397) = 2;
  *(_BYTE *)(a1 + 403) = 0;
  *(_BYTE *)(a1 + 543) = 0;
  *(_BYTE *)(a1 + 7) = v2 + 1;
  sub_800268BC(a1, off_800E8D04);
  sub_800BB2A4(a1, 63);
  sub_800BB30C(a1);
  sub_80024104(a1, 275);
  if ( *(_BYTE *)(a1 + 11) != 0 )
    v3 = 147456;
  else
    v3 = -147456;
  *(_DWORD *)(a1 + 112) = v3;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 116) = 229376;
  *(_DWORD *)(a1 + 124) = -13824;
  return -13824;
}


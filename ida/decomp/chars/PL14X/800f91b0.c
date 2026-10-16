// sub_800F91B0
int __fastcall sub_800F91B0(int a1)
{
  int v2; // $s0
  char v3; // $v1
  int v4; // $v1

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 300) + 12);
  *(_BYTE *)(a1 + 263) = 2;
  *(_BYTE *)(a1 + 613) = 0;
  sub_80024104(a1, 262);
  sub_800F9264(a1);
  v3 = *(_BYTE *)(a1 + 502);
  *(_BYTE *)(a1 + 506) = 4;
  *(_BYTE *)(a1 + 7) = 8;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 11) = v3;
  *(_DWORD *)(a1 + 112) = *(__int16 *)(v2 + 8) << 8;
  *(_DWORD *)(a1 + 120) = *(__int16 *)(v2 + 10) << 8;
  if ( v3 == 0 )
  {
    v4 = -*(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 120) = v4;
  }
  return sub_800B4AD0(a1, 0x11u);
}


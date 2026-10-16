// sub_800B02B4
int __fastcall sub_800B02B4(int a1)
{
  char v1; // $v1
  int v2; // $a1
  int v3; // $v1
  int v4; // $v0

  v1 = *(_BYTE *)(a1 + 502);
  v2 = *(_DWORD *)(a1 + 300);
  *(_BYTE *)(a1 + 506) = 4;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 7) = 2;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 11) = v1;
  v3 = *(_DWORD *)(v2 + 16);
  *(_DWORD *)(a1 + 116) = -256 * *(__int16 *)(v3 + 4);
  v4 = *(__int16 *)(v3 + 6);
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 112) = 0;
  *(_BYTE *)(a1 + 539) = 0;
  *(_DWORD *)(a1 + 124) = v4 << 8;
  return sub_800B4AD0(a1, 0xBu);
}


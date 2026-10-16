// sub_800C2F44
int __fastcall sub_800C2F44(int a1)
{
  char v2; // $v1
  int v3; // $a0
  int v4; // $v1
  int v5; // $s1
  int v6; // $v0
  int result; // $v0

  v2 = *(_BYTE *)(a1 + 502);
  v3 = *(_DWORD *)(a1 + 300);
  *(_BYTE *)(a1 + 506) = 4;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 7) = 2;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 11) = v2;
  v4 = *(_DWORD *)(v3 + 16);
  v5 = *(_DWORD *)(a1 + 368);
  *(_DWORD *)(a1 + 116) = -256 * *(__int16 *)(v4 + 4);
  v6 = *(__int16 *)(v4 + 6);
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 112) = 0;
  *(_BYTE *)(a1 + 539) = 0;
  *(_DWORD *)(a1 + 124) = v6 << 8;
  sub_800B4AD0(a1, 0xBu);
  result = 1;
  if ( *(_BYTE *)(a1 + 507) == 1 )
  {
    *(_BYTE *)(v5 + 528) = 1;
    return sub_800B02B4(v5);
  }
  return result;
}


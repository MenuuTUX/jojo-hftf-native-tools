// sub_800B146C
int __fastcall sub_800B146C(int a1)
{
  int v2; // $s0
  char v3; // $v1
  int v4; // $v1
  int v5; // $a0
  unsigned __int16 v6; // $a1

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 300) + 12);
  *(_BYTE *)(a1 + 263) = 2;
  *(_BYTE *)(a1 + 613) = 0;
  sub_80024104(a1, 262);
  sub_800B1678(a1);
  v3 = *(_BYTE *)(a1 + 502);
  *(_BYTE *)(a1 + 506) = 10;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 11) = v3;
  *(_DWORD *)(a1 + 112) = *(__int16 *)(v2 + 8) << 8;
  *(_DWORD *)(a1 + 120) = *(__int16 *)(v2 + 10) << 8;
  if ( v3 == 0 )
  {
    v4 = -*(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 120) = v4;
  }
  v5 = a1;
  if ( *(_BYTE *)(a1 + 311) == 8 )
  {
    v6 = 41;
    if ( *(_BYTE *)(a1 + 508) == 0 )
    {
      v5 = a1;
      v6 = 17;
    }
  }
  else
  {
    v6 = 17;
  }
  return sub_800B4AD0(v5, v6);
}


// sub_800E2D90
int __fastcall sub_800E2D90(int a1)
{
  char v2; // $v0
  int v3; // $v1
  int v4; // $v1

  if ( *(_BYTE *)(a1 + 77) == 0 )
    return sub_80026A04(a1);
  *(_DWORD *)(a1 + 112) = 458752;
  *(_DWORD *)(a1 + 120) = -30720;
  v2 = *(_BYTE *)(a1 + 8);
  v3 = *(unsigned __int8 *)(a1 + 11);
  *(_BYTE *)(a1 + 77) = 0;
  *(_BYTE *)(a1 + 8) = v2 + 1;
  if ( v3 == 0 )
  {
    v4 = -*(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 120) = v4;
  }
  sub_80024104(a1, 275);
  sub_800C7194(a1, 0, 0);
  return sub_80026AFC(a1);
}


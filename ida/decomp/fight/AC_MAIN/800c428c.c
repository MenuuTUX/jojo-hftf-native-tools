// sub_800C428C
int __fastcall sub_800C428C(int a1)
{
  int v2; // $v1
  int v3; // $s0
  int result; // $v0
  int v5; // $v1
  char v6; // $v0

  v2 = *(_DWORD *)(a1 + 300);
  *(_BYTE *)(a1 + 506) = 9;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 518) = 4;
  v3 = *(_DWORD *)(a1 + 368);
  (*(void (**)(void))(v2 + 36))();
  result = 1;
  if ( *(_BYTE *)(a1 + 507) == 1 )
  {
    sub_800BB708(v3);
    *(_BYTE *)(v3 + 506) = 9;
    *(_BYTE *)(v3 + 6) = 0;
    *(_BYTE *)(v3 + 8) = 0;
    *(_BYTE *)(v3 + 7) = 0;
    *(_BYTE *)(v3 + 10) = 0;
    *(_BYTE *)(v3 + 9) = 0;
    v5 = *(_DWORD *)(v3 + 300);
    *(_BYTE *)(v3 + 519) = *(_BYTE *)(a1 + 519);
    v6 = *(_BYTE *)(a1 + 518);
    *(_BYTE *)(v3 + 528) = 1;
    *(_BYTE *)(v3 + 518) = v6;
    return (*(int (__fastcall **)(int))(v5 + 36))(v3);
  }
  return result;
}


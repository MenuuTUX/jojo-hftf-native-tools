// sub_800C33D4
int __fastcall sub_800C33D4(int a1)
{
  int v2; // $s1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  sub_800244D4(a1);
  *(_BYTE *)(a1 + 526) = 5;
  *(_BYTE *)(a1 + 527) = 5;
  *(_WORD *)(a1 + 110) = 35;
  *(_BYTE *)(a1 + 538) = 0;
  *(_WORD *)(a1 + 486) = 0;
  *(_WORD *)(a1 + 484) = 0;
  *(_BYTE *)(a1 + 506) = 5;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  sub_800B4AD0(a1, 0x10u);
  result = 1;
  if ( *(_BYTE *)(a1 + 507) != 2 )
  {
    *(_BYTE *)(v2 + 528) = 1;
    return sub_800B2744(v2);
  }
  return result;
}


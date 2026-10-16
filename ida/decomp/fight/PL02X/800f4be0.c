// sub_800F4BE0
int __fastcall sub_800F4BE0(int a1)
{
  int v2; // $s0
  int *v3; // $a1
  int v5; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) != 0 )
  {
    sub_800BB2A4(a1, 3);
    v3 = (int *)off_800FFDC0;
  }
  else
  {
    if ( sub_800F6FC0(a1) != 0 )
    {
      sub_800268BC(a1, off_800FFDE0);
      *(_BYTE *)(v2 + 518) = 0;
      *(_BYTE *)(v2 + 519) = 1;
      *(_BYTE *)v2 = 1;
      *(_BYTE *)(v2 + 1) = 1;
      *(_BYTE *)(v2 + 506) = 9;
      *(_WORD *)(v2 + 5) = 1;
      *(_BYTE *)(v2 + 8) = 0;
      *(_BYTE *)(v2 + 7) = 0;
      *(_WORD *)(v2 + 106) = *(_WORD *)(a1 + 106);
      *(_WORD *)(v2 + 110) = *(_WORD *)(a1 + 110);
      *(_BYTE *)(a1 + 517) = 1;
      *(_BYTE *)(v2 + 517) = 1;
      *(_BYTE *)(a1 + 507) = 0;
      *(_BYTE *)(v2 + 507) = 0;
      *(_BYTE *)(v2 + 502) = *(_BYTE *)(a1 + 502);
      *(_BYTE *)(v2 + 11) = *(_BYTE *)(a1 + 11);
      *(_BYTE *)(a1 + 528) = 1;
      return sub_800F74F0(v2);
    }
    v5 = *(unsigned __int8 *)(a1 + 11);
    *(_DWORD *)(a1 + 112) = 327680;
    *(_DWORD *)(a1 + 120) = -32768;
    if ( v5 == 0 )
    {
      *(_DWORD *)(a1 + 112) = -327680;
      *(_DWORD *)(a1 + 120) = 0x8000;
    }
    sub_80024104(a1, 262);
    *(_BYTE *)(a1 + 7) = 0;
    sub_800BB2A4(a1, 2);
    sub_800BB30C(a1);
    v3 = (int *)off_800FFDCC;
  }
  return sub_800268BC(a1, (int)v3);
}


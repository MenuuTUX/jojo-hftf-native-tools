// sub_800F5410
int __fastcall sub_800F5410(int a1)
{
  int v2; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) == 0 && *(_BYTE *)(a1 + 77) == 1 )
  {
    *(_BYTE *)(v2 + 519) = 0;
    *(_BYTE *)(v2 + 518) = 0;
    *(_BYTE *)(a1 + 77) = 0;
    *(_BYTE *)(v2 + 506) = 9;
    *(_BYTE *)(v2 + 5) = 1;
    *(_BYTE *)(v2 + 6) = 0;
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
    sub_800F7354(a1);
  }
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800AF7EC(a1);
  else
    return sub_80026A04(a1);
}


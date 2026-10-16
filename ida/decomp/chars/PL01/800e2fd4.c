// sub_800E2FD4
int __fastcall sub_800E2FD4(int a1, char a2)
{
  int v3; // $s1
  char v4; // $v0
  int result; // $v0

  v3 = *(_DWORD *)(a1 + 368);
  v4 = *(_BYTE *)(a1 + 520);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 506) = 8;
  *(_BYTE *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 403) = 0;
  *(_BYTE *)(a1 + 518) = a2;
  *(_BYTE *)(a1 + 543) = 0;
  *(_BYTE *)(a1 + 519) = v4;
  *(_BYTE *)(v3 + 543) = 0;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(a1 + 502);
  *(_BYTE *)(v3 + 506) = 8;
  *(_BYTE *)(v3 + 5) = 1;
  *(_BYTE *)(v3 + 6) = 0;
  *(_BYTE *)(v3 + 8) = 0;
  if ( *(_BYTE *)(a1 + 507) != 2 )
  {
    sub_800BB708(a1);
    *(_WORD *)(v3 + 110) = *(_WORD *)(a1 + 110);
    *(_BYTE *)(v3 + 502) = *(_BYTE *)(a1 + 502);
    *(_BYTE *)(v3 + 11) = *(_BYTE *)(a1 + 11);
  }
  result = *(unsigned __int8 *)(a1 + 518);
  *(_BYTE *)(v3 + 518) = result;
  return result;
}


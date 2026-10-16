// sub_800F8858
int __fastcall sub_800F8858(int a1, unsigned __int8 a2)
{
  int v3; // $v0
  char v4; // $a0

  v3 = *(_DWORD *)(a1 + 368);
  v4 = *(_BYTE *)(a1 + 520);
  *(_BYTE *)(a1 + 506) = 8;
  *(_WORD *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 543) = 0;
  *(_BYTE *)(a1 + 519) = v4;
  *(_BYTE *)(v3 + 506) = 8;
  *(_WORD *)(v3 + 5) = 1;
  *(_BYTE *)(v3 + 7) = 0;
  *(_BYTE *)(v3 + 8) = 0;
  *(_BYTE *)(v3 + 9) = 0;
  *(_BYTE *)(v3 + 543) = 0;
  if ( a2 != 10 )
    *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) = 1;
  return ((int (__fastcall *)(int))off_800FFA40[a2])(a1);
}


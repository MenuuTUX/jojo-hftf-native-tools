// sub_800F896C
int __fastcall sub_800F896C(int a1)
{
  char v2; // $v0
  int v3; // $v1
  int result; // $v0
  int v5; // $v0

  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    sub_800268BC(a1, (int)off_800FE2F8);
    sub_800BB2A4(a1, 49);
    sub_800BB30C(a1);
    v2 = *(_BYTE *)(a1 + 7);
    *(_WORD *)(a1 + 12) = 0;
    *(_BYTE *)(a1 + 7) = v2 + 1;
  }
  sub_80026A04(a1);
  v3 = *(char *)(a1 + 77);
  result = -1;
  if ( v3 == 1 )
  {
    *(_BYTE *)(a1 + 77) = 0;
    *(_WORD *)(a1 + 12) = 14;
    sub_80024104(a1, 296);
    v5 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 6);
    if ( v5 != 0 )
      *(_DWORD *)(v5 + 128) = a1;
    v3 = *(char *)(a1 + 77);
    result = -1;
  }
  if ( v3 == -1 )
    return sub_800C1F38(a1);
  return result;
}


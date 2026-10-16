// sub_800E5460
int __fastcall sub_800E5460(int a1)
{
  int v2; // $s1
  __int16 v3; // $v0

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 368);
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    sub_800BB2A4(a1, *(_BYTE *)(a1 + 4) + 24);
    v3 = 24 * *(char *)(v2 + 310) + 227;
  }
  else
  {
    sub_800BB2A4(a1, *(_BYTE *)(a1 + 4) + 21);
    v3 = 24 * *(char *)(v2 + 310) + 223;
  }
  *(_WORD *)(a1 + 30) = v3;
  sub_800268BC(a1, *((_DWORD *)&off_800E6FC0 + *(unsigned __int8 *)(a1 + 8) + 3));
  return sub_800258F0(a1, 2u);
}


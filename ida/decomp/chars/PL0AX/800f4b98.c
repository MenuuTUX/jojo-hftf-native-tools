// sub_800F4B98
int __fastcall sub_800F4B98(int a1)
{
  int v2; // $s1

  v2 = *(_DWORD *)(a1 + 368);
  if ( (*(_WORD *)(a1 + 460) & 0x8000) != 0 && *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) == 0 )
  {
    sub_800268BC(a1, (int)off_800FFA10);
    *(_BYTE *)(v2 + 518) = 0;
    *(_BYTE *)(v2 + 519) = 1;
    return sub_800F7354(a1);
  }
  else
  {
    sub_800BB2A4(a1, 25);
    sub_800BB30C(a1);
    sub_80024104(a1, 273);
    return sub_800268BC(a1, (int)off_800FFA44);
  }
}


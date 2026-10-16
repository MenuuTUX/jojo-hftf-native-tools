// sub_800DFCB4
int __fastcall sub_800DFCB4(int a1)
{
  if ( *(_BYTE *)(a1 + 513) != 0 )
  {
    sub_800268BC(a1, *((_DWORD *)&off_800E8C88 + dword_800E7460[*(unsigned __int8 *)(a1 + 519)]));
    sub_800BB2A4(a1, 86);
    sub_80024104(a1, 305);
  }
  else
  {
    sub_800268BC(a1, (int)*(&off_800E8B9C + dword_800E7454[*(unsigned __int8 *)(a1 + 519)]));
    sub_800BB2A4(a1, *(_BYTE *)(a1 + 519) + 11);
  }
  return sub_800BB30C(a1);
}


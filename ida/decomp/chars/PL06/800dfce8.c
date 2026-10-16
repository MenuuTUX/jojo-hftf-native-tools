// sub_800DFCE8
int __fastcall sub_800DFCE8(int a1)
{
  if ( *(_BYTE *)(*(_DWORD *)(a1 + 380) + 513) != 0 )
  {
    sub_800BB2A4(a1, 48);
    sub_800E0578(a1, 7);
  }
  else
  {
    sub_800BB2A4(a1, 29);
    sub_800E0578(a1, 7);
    sub_80024104(a1, 273);
  }
  return sub_800BB30C(a1);
}


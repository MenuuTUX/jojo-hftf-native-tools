// sub_800E0054
int __fastcall sub_800E0054(int a1, unsigned __int8 a2)
{
  *(_BYTE *)(a1 + 519) = *(_BYTE *)(a1 + 520);
  sub_800BB27C(a1);
  *(_WORD *)(a1 + 616) = 0;
  return ((int (__fastcall *)(int, _DWORD))off_800E5774[a2])(a1, a2);
}


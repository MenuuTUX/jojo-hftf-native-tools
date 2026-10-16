// sub_800F7298
char *__fastcall sub_800F7298(int a1)
{
  int v2; // $s1

  v2 = *(unsigned __int8 *)(a1 + 519);
  ++*(_BYTE *)(a1 + 7);
  sub_800268BC(a1, *((_DWORD *)&off_800FE3FC + *((char *)&dword_800FCE14 + v2)));
  sub_800BB2A4(a1, *((_BYTE *)&dword_800FCE18 + v2));
  sub_800BB30C(a1);
  sub_800F8EAC(a1, 108, 13, 24);
  return sub_80024104(a1, 277);
}


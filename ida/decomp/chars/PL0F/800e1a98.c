// sub_800E1A98
char *__fastcall sub_800E1A98(int a1)
{
  int v2; // $s1

  v2 = *(unsigned __int8 *)(a1 + 519);
  ++*(_BYTE *)(a1 + 7);
  sub_800268BC(a1, *((_DWORD *)&off_800E8BFC + *((char *)&dword_800E7614 + v2)));
  sub_800BB2A4(a1, *((_BYTE *)&dword_800E7618 + v2));
  sub_800BB30C(a1);
  sub_800E36AC(a1, 108, 13, 24);
  return sub_80024104(a1, 277);
}


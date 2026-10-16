// sub_800B7210
int __fastcall sub_800B7210(int a1)
{
  int *v1; // $v1

  v1 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  *(_WORD *)(a1 + 460) = *((_WORD *)v1 + 56);
  *(_WORD *)(a1 + 470) = *((_WORD *)v1 + 56);
  return sub_800B09DC(a1);
}


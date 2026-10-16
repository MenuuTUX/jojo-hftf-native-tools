// sub_800E485C
int __fastcall sub_800E485C(int a1)
{
  __int16 v1; // $v1

  v1 = *(char *)(*(_DWORD *)(a1 + 128) + 310);
  *(_WORD *)(a1 + 110) += 80;
  *(_WORD *)(a1 + 30) = 24 * v1 + 219;
  return sub_800268BC(a1, off_800E724C);
}


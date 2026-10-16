// sub_800E27E0
int __fastcall sub_800E27E0(int a1)
{
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 240) = 63;
  sub_800BB2A4(a1, *((_BYTE *)dword_800E85D8 + 2 * *(unsigned __int8 *)(a1 + 519)));
  sub_800268BC(a1, (int)*(&off_800EE684 + *((unsigned __int8 *)dword_800E85D8 + 2 * *(unsigned __int8 *)(a1 + 519))));
  return sub_800BB30C(a1);
}


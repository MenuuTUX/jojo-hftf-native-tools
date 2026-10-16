// sub_800E13A0
int __fastcall sub_800E13A0(int a1)
{
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  sub_800BB2A4(a1, *((_BYTE *)dword_800E4A68 + *(unsigned __int8 *)(a1 + 519)));
  sub_800BB30C(a1);
  return sub_800268BC(a1, *((_DWORD *)&off_800E7094 + *((char *)dword_800E4A70 + *(unsigned __int8 *)(a1 + 519))));
}


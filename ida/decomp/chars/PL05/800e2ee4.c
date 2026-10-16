// sub_800E2EE4
int __fastcall sub_800E2EE4(int a1)
{
  *(_BYTE *)(a1 + 176) = 0;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  sub_80024104(a1, 296);
  return ((int (__fastcall *)(int))off_800E9C08[*(unsigned __int8 *)(a1 + 518)])(a1);
}


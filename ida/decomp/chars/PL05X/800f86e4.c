// sub_800F86E4
int __fastcall sub_800F86E4(int a1)
{
  *(_BYTE *)(a1 + 176) = 0;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  sub_80024104(a1, 296);
  return ((int (__fastcall *)(int))off_800FF408[*(unsigned __int8 *)(a1 + 518)])(a1);
}


// sub_800F68B0
int __fastcall sub_800F68B0(int a1)
{
  int v2; // $v0
  unsigned __int16 *v3; // $a1

  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 240) = 63;
  v2 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  sub_800268BC(a1, *((_DWORD *)&off_800F89BC + v2 + 13));
  sub_800BB2A4(a1, *(_BYTE *)(a1 + 4) + 7);
  return sub_800F67B8(a1, v3);
}


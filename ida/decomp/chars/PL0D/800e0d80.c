// sub_800E0D80
int __fastcall sub_800E0D80(int a1)
{
  int v2; // $s1
  int v3; // $v1
  int *v4; // $s1

  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 240) = 63;
  v2 = *(unsigned __int8 *)(a1 + 4);
  v3 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  v4 = &dword_800E2C44[v2];
  *(_DWORD *)(a1 + 108) = *(_DWORD *)(v3 + 108) + 7340032;
  sub_800268BC(a1, *((_DWORD *)&off_800E31BC + *(__int16 *)v4));
  sub_800BB2A4(a1, *((_WORD *)v4 + 1));
  return sub_800E1338(a1, &dword_800E2C14[2 * *(unsigned __int8 *)(a1 + 4)]);
}


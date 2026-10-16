// sub_800E0B20
int __fastcall sub_800E0B20(int a1)
{
  int v2; // $v1
  __int16 *v3; // $s0

  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 240) = 63;
  v2 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 176) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  v3 = (__int16 *)dword_800E2B80 + 3 * v2;
  LOWORD(v2) = *v3++;
  *(_WORD *)(a1 + 110) = *(_WORD *)(*(_DWORD *)(a1 + 128) + 110) + v2;
  sub_800268BC(a1, *((_DWORD *)&off_800E31BC + *v3));
  sub_800BB2A4(a1, v3[1]);
  return sub_800E1338(a1, &dword_800E2BB8[2 * *(unsigned __int8 *)(a1 + 4)]);
}


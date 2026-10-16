// sub_800E2510
int __fastcall sub_800E2510(int a1)
{
  int v2; // $s1
  unsigned __int8 *v3; // $a0
  unsigned __int8 v4; // $s1
  unsigned __int8 *v5; // $s0

  v2 = *(unsigned __int8 *)(a1 + 519);
  v3 = (unsigned __int8 *)(a1 + 396);
  if ( v2 == 1 && (*(_WORD *)(a1 + 460) & 0xF000) == 0x8000 )
    v2 = 3;
  v4 = *((_BYTE *)&dword_800EA120 + v2);
  *v3 = v4;
  v5 = (unsigned __int8 *)dword_800EA0E4 + 2 * v4;
  sub_800268BC(a1, (int)*(&off_800ED278 + *v5));
  sub_800BB2A4(a1, v5[1]);
  sub_800BB30C(a1);
  sub_800E21E4(a1, v4);
  return ((int (__fastcall *)(int))off_800E9FC0[v4])(a1);
}


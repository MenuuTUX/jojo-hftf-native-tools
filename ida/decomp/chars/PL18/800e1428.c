// sub_800E1428
int __fastcall sub_800E1428(int a1)
{
  int v2; // $v1
  int v3; // $v0
  int v4; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 598) = 10;
  *(_DWORD *)(a1 + 112) = *(_DWORD *)(v2 + 112);
  v3 = *(_DWORD *)(v2 + 120);
  v4 = *(unsigned __int8 *)(a1 + 519);
  *(_DWORD *)(a1 + 120) = v3;
  sub_800BB2A4(a1, *((_BYTE *)&dword_800E4A78 + v4));
  sub_800BB30C(a1);
  return sub_800268BC(a1, *((_DWORD *)&off_800E7094 + *((char *)&dword_800E4A7C + *(unsigned __int8 *)(a1 + 519))));
}


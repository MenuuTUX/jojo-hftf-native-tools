// sub_800E4E10
int __fastcall sub_800E4E10(int a1)
{
  int v2; // $v1

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 368);
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 30) = *(_WORD *)(v2 + 132);
  sub_800268BC(a1, *((_DWORD *)&off_800E971C + *(unsigned __int8 *)(a1 + 4) + 6));
  sub_800258F0(a1, 1u);
  return sub_800E4E84(a1);
}


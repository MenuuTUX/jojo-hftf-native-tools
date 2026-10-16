// sub_800F6190
int __fastcall sub_800F6190(int a1)
{
  __int16 v2; // $v1

  *(_BYTE *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 264) = 0;
  sub_80024104(a1, 295);
  v2 = *(_WORD *)(a1 + 106);
  *(_WORD *)(a1 + 238) = 72;
  *(_WORD *)(a1 + 240) = 124;
  *(_DWORD *)(a1 + 264) = 0;
  *(_BYTE *)(a1 + 50) = 43;
  *(_WORD *)(a1 + 122) = v2;
  sub_800BB2A4(a1, 30);
  sub_800268BC(a1, (int)off_800FCBD0);
  return sub_800258F0(a1, 2u);
}


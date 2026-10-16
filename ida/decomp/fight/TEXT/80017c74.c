// sub_80017C74
DslLOC *__fastcall sub_80017C74(int a1, __int16 a2)
{
  int *v2; // $v0
  int v4; // $a0

  v2 = &dword_8005631C[3 * a2];
  *(_DWORD *)(a1 + 24) = v2[1];
  v4 = *v2;
  *(_DWORD *)(a1 + 12) = *v2;
  return DsIntToPos(v4, (DslLOC *)(a1 + 8));
}


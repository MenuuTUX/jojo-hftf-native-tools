// sub_800C2E80
int __fastcall sub_800C2E80(int a1)
{
  char *v2; // $s1
  int v3; // $v1
  int result; // $v0
  bool v5; // dc

  v2 = *(char **)(a1 + 368);
  v3 = v2[310];
  *(_BYTE *)(a1 + 542) = 0;
  *(_BYTE *)(a1 + 612) = 0;
  v2[612] = 0;
  LOBYTE(v3) = *((_BYTE *)&dword_800D0880[17 * v3 + 9] + *(unsigned __int8 *)(a1 + 507));
  *(_BYTE *)(a1 + 539) = 3;
  *(_BYTE *)(a1 + 541) = v3;
  sub_800B0334(a1);
  if ( *(_BYTE *)(a1 + 507) != 2
    || (result = sub_800C57D8((int)v2)) != 0
    && (v5 = sub_800C25DC(a1, -48, 64), result = 1, !v5)
    && (result = 1, *(_BYTE *)(a1 + 504) == 1) )
  {
    v2[528] = 1;
    return sub_800B0174((int)v2);
  }
  return result;
}


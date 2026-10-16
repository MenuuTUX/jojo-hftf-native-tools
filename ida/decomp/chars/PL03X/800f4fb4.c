// sub_800F4FB4
int __fastcall sub_800F4FB4(int a1)
{
  BOOL v2; // $v1
  int v3; // $s1
  unsigned __int8 v4; // $s1
  unsigned __int8 *v5; // $s0

  v2 = *(unsigned __int8 *)(a1 + 508) == 1;
  v3 = v2;
  if ( *(_BYTE *)(a1 + 513) != 0 )
  {
    v3 = v2 | 6;
  }
  else if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) != 0 )
  {
    v3 = v2 + 3;
  }
  v4 = *((_BYTE *)dword_800FF408 + 3 * v3 + *(unsigned __int8 *)(a1 + 519));
  *(_BYTE *)(a1 + 396) = v4;
  v5 = (unsigned __int8 *)dword_800FF430 + 2 * v4;
  sub_800268BC(a1, *((_DWORD *)&off_80100078 + *v5));
  sub_800BB2A4(a1, v5[1]);
  sub_800BB30C(a1);
  sub_800F4EE8(a1, v4);
  return ((int (__fastcall *)(int))off_800FF474[v4])(a1);
}


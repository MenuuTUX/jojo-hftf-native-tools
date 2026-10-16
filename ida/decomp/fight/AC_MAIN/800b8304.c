// sub_800B8304
int __fastcall sub_800B8304(int a1)
{
  int *v1; // $a1
  int result; // $v0
  int v3; // $v1
  int v4; // $a0
  BOOL v5; // $v0
  bool v6; // dc

  v1 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  result = 1;
  if ( *(unsigned __int8 *)(a1 + 506) != *((__int16 *)v1 + 49)
    || (result = 1, *(_BYTE *)(a1 + 595) != 0)
    || ((v3 = *(__int16 *)(*(_DWORD *)(a1 + 380) + 106), v4 = *(__int16 *)(a1 + 106), v3 >= v4)
      ? (v5 = v4 < v3 - *((__int16 *)v1 + 47))
      : (v5 = v3 + *((__int16 *)v1 + 47) < v4),
        v6 = v5,
        result = 1,
        !v6) )
  {
    *((_BYTE *)v1 + 81) = 1;
  }
  return result;
}


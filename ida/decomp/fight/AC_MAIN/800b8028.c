// sub_800B8028
int __fastcall sub_800B8028(int a1)
{
  int *v1; // $v1
  int v2; // $v0
  bool v3; // dc
  int result; // $v0

  v1 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  v2 = *((unsigned __int16 *)v1 + 47) - 1;
  *((_WORD *)v1 + 47) = v2;
  v3 = v2 << 16 != 0;
  result = 1;
  if ( !v3 )
    *((_BYTE *)v1 + 81) = 1;
  return result;
}


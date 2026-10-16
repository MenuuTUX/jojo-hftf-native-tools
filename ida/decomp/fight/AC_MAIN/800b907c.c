// sub_800B907C
int __fastcall sub_800B907C(int a1)
{
  int v1; // $a1
  int *v2; // $v1
  int result; // $v0
  int v4; // $a0

  v1 = *(_DWORD *)(a1 + 380);
  v2 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  result = *(unsigned __int8 *)(v1 + 507);
  v4 = *(_DWORD *)(a1 + 384);
  if ( *(_BYTE *)(v1 + 507) == 0 )
  {
    result = *(unsigned __int8 *)(v1 + 517);
    if ( *(_BYTE *)(v1 + 517) == 0 )
      v4 = v1;
  }
  v2[17] = v4;
  return result;
}


// sub_800F9F10
int __fastcall sub_800F9F10(int a1)
{
  int v1; // $v1
  __int16 v2; // $a2
  char *i; // $a0

  v1 = (unsigned __int8)byte_800FF7DD;
  v2 = *(_WORD *)(a1 + 106);
  if ( byte_800FF7DD == 0 )
    return 0;
  for ( i = &byte_800FF7DC[4 * (unsigned __int8)byte_800FF7DD - 4]; ; i -= 4 )
  {
    --v1;
    if ( (unsigned __int16)(*(_WORD *)(*((_DWORD *)i + 1) + 106) + 96 - v2) < 0xC0u )
      break;
    if ( v1 == 0 )
      return 0;
  }
  return 1;
}


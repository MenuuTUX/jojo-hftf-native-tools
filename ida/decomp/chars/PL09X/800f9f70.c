// sub_800F9F70
int __fastcall sub_800F9F70(int a1)
{
  int v1; // $a3
  char *i; // $t0
  int v3; // $a2
  __int16 v4; // $a1
  __int16 v5; // $v1
  __int16 v6; // $v0

  v1 = (unsigned __int8)byte_800FF7DD;
  if ( byte_800FF7DD == 0 )
    return 0;
  for ( i = &byte_800FF7DC[4 * (unsigned __int8)byte_800FF7DD - 4]; ; i -= 4 )
  {
    v3 = *((_DWORD *)i + 1);
    v4 = *(_WORD *)(v3 + 106);
    v5 = *(_WORD *)(a1 + 106);
    --v1;
    if ( v5 >= v4 )
      break;
    if ( (__int16)(v4 - v5) < 97 )
    {
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v6 = v4 - 96;
      else
        v6 = *(_WORD *)(v3 + 106) - 100;
      goto LABEL_8;
    }
LABEL_13:
    if ( v1 == 0 )
      return 0;
  }
  if ( (__int16)(v5 - v4) >= 97 )
    goto LABEL_13;
  if ( *(_BYTE *)(a1 + 11) != 0 )
    v6 = v4 + 100;
  else
    v6 = v4 + 96;
LABEL_8:
  *(_WORD *)(a1 + 106) = v6;
  return 1;
}


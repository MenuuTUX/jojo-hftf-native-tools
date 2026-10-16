// sub_800B8398
int __fastcall sub_800B8398(int a1)
{
  int *v2; // $s0
  int v3; // $a1
  int result; // $v0
  int v5; // $v0

  v2 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  v3 = *((unsigned __int8 *)v2 + 82);
  if ( *((_BYTE *)v2 + 82) != 0 )
  {
    if ( v3 == 1 )
    {
      result = 2;
      if ( *(__int16 *)(a1 + 118) > 0 )
        return result;
      *((_BYTE *)v2 + 82) = 2;
    }
    else if ( v3 == 2
           && (unsigned __int16)(*(_WORD *)(v2[17] + 106) - (*(_WORD *)(a1 + 106) - *((_WORD *)v2 + 55))) < 2 * *((unsigned __int16 *)v2 + 55) )
    {
      *((_BYTE *)v2 + 82) = v3 + 1;
      sub_800B7210(a1);
      v5 = *(unsigned __int8 *)(a1 + 507);
      *(_BYTE *)(a1 + 528) = 1;
      if ( v5 != 0 )
        sub_800C428C(a1);
      else
        sub_800B0BF4(a1);
    }
  }
  else if ( *(_BYTE *)(a1 + 504) != 0 )
  {
    *((_BYTE *)v2 + 82) = 1;
  }
  else
  {
    *((_BYTE *)v2 + 82) = 2;
  }
  result = *(unsigned __int8 *)(a1 + 506);
  *(_WORD *)(a1 + 470) = 0;
  *(_WORD *)(a1 + 460) = 0;
  if ( result == 0 )
  {
    *((_BYTE *)v2 + 81) = 1;
    return 1;
  }
  return result;
}


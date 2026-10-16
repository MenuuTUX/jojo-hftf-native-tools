// sub_800B84C0
int __fastcall sub_800B84C0(int a1)
{
  int *v2; // $s0
  int v3; // $a1
  __int16 v4; // $v0
  int v5; // $v1
  int result; // $v0

  v2 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  v3 = v2[17];
  if ( *((_BYTE *)v2 + 82) == 0 )
  {
    v4 = *((_WORD *)v2 + 52) - 1;
    *((_WORD *)v2 + 52) = v4;
    if ( v4 != 0 )
      *(_WORD *)(a1 + 460) = 0x8000;
    if ( (unsigned __int16)(*(_WORD *)(v3 + 106) - (*(_WORD *)(a1 + 106) - *((_WORD *)v2 + 55))) < 2
                                                                                                 * *((unsigned __int16 *)v2 + 55) )
    {
      ++*((_BYTE *)v2 + 82);
      sub_800B7210(a1);
      v5 = *(unsigned __int8 *)(a1 + 507);
      *(_BYTE *)(a1 + 528) = 1;
      if ( v5 != 0 )
        sub_800C4354(a1);
      else
        sub_800B0C58(a1);
      *(_WORD *)(a1 + 470) = 0;
      *(_WORD *)(a1 + 460) = 0;
    }
  }
  result = 1;
  if ( *(_BYTE *)(a1 + 506) == 0 )
    *((_BYTE *)v2 + 81) = 1;
  return result;
}


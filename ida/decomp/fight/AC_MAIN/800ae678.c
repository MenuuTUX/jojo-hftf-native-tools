// sub_800AE678
int __fastcall sub_800AE678(int a1)
{
  unsigned __int8 *v2; // $s0
  int result; // $v0
  int v4; // $v1

  v2 = *(unsigned __int8 **)(a1 + 368);
  if ( byte_80066CB0 == 0 || (result = *(unsigned __int8 *)(a1 + 514), *(_BYTE *)(a1 + 514) != 0) )
  {
    if ( v2[507] == 0 )
    {
      if ( *(_BYTE *)(a1 + 509) != 0 )
        sub_800B5290(a1);
      else
        sub_800AEF8C(a1);
      if ( *(_BYTE *)(a1 + 517) != 0 )
      {
        if ( *(_BYTE *)(a1 + 509) != 0 )
          sub_800B5534((int)v2);
        else
          sub_800C1B3C(v2);
      }
      goto LABEL_17;
    }
    if ( v2[507] == 1 )
    {
      v4 = *(unsigned __int8 *)(a1 + 509);
      *(_BYTE *)(a1 + 502) = v2[502];
      if ( v4 != 0 )
        goto LABEL_16;
    }
    else if ( *(_BYTE *)(a1 + 509) != 0 )
    {
LABEL_16:
      sub_800B5534((int)v2);
      sub_800B5290(a1);
      goto LABEL_17;
    }
    sub_800C1B3C(v2);
    sub_800AEF8C(a1);
LABEL_17:
    sub_800AEB9C();
    return sub_800BB690(a1);
  }
  return result;
}


// sub_800E1854
int __fastcall sub_800E1854(int a1)
{
  char v2; // $a0
  int v3; // $v1
  __int16 v4; // $a1
  int *v5; // $a1

  v2 = *(_BYTE *)(a1 + 8);
  if ( v2 != 0 )
  {
    if ( v2 == 1 )
    {
      *(_BYTE *)(a1 + 8) = v2 + 1;
      sub_800B28AC(a1);
    }
    return sub_80026A04(a1);
  }
  else
  {
    v3 = *(unsigned __int8 *)(a1 + 529);
    *(_BYTE *)(a1 + 8) = v2 + 1;
    if ( v3 != 0 )
    {
      if ( byte_80066CAD[1] != 0 )
        v4 = 278;
      else
        v4 = 269;
      sub_80024104(a1, v4);
      v5 = (int *)off_800EA594[0];
    }
    else
    {
      v5 = (int *)off_800EA2B8;
    }
    return sub_800268BC(a1, (int)v5);
  }
}


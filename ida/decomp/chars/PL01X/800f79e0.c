// sub_800F79E0
int __fastcall sub_800F79E0(int a1)
{
  __int16 v2; // $v1
  int *v3; // $a1
  int v4; // $v1
  unsigned int v5; // $v1
  int result; // $v0
  char v7; // $a1
  unsigned int v8; // $v1

  if ( (*(_WORD *)(a1 + 460) & 0xC000) == 0xC000 )
  {
    v2 = *(_WORD *)(a1 + 470);
    *(_BYTE *)(a1 + 397) = 1;
    if ( (v2 & 0x80) != 0 )
    {
      *(_BYTE *)(a1 + 398) = 0;
    }
    else if ( (v2 & 0x10) != 0 )
    {
      *(_BYTE *)(a1 + 398) = 1;
    }
    else if ( (v2 & 0x20) != 0 )
    {
      *(_BYTE *)(a1 + 398) = 2;
    }
    sub_800BB2A4(a1, 18);
    sub_800BB30C(a1);
    v3 = (int *)off_80103448;
    return sub_800268BC(a1, (int)v3);
  }
  v4 = *(char *)(a1 + 504);
  *(_BYTE *)(a1 + 397) = 0;
  if ( v4 != -1 )
  {
    v5 = *(unsigned __int8 *)(a1 + 519);
    result = v5 < 2;
    if ( v5 != 1 )
    {
      if ( *(unsigned __int8 *)(a1 + 519) < 2u )
      {
        if ( *(_BYTE *)(a1 + 519) != 0 )
          return result;
        v7 = 15;
        goto LABEL_28;
      }
      result = 2;
      if ( v5 != 2 )
        return result;
      sub_800BB2A4(a1, 17);
      sub_800BB30C(a1);
      v3 = (int *)off_801033E4;
      return sub_800268BC(a1, (int)v3);
    }
LABEL_17:
    sub_800BB2A4(a1, 16);
    sub_800BB30C(a1);
    v3 = (int *)off_801033E0;
    return sub_800268BC(a1, (int)v3);
  }
  v8 = *(unsigned __int8 *)(a1 + 519);
  result = v8 < 2;
  if ( v8 == 1 )
    goto LABEL_17;
  if ( *(unsigned __int8 *)(a1 + 519) < 2u )
  {
    if ( *(_BYTE *)(a1 + 519) != 0 )
      return result;
    sub_800BB2A4(a1, 18);
    sub_800BB30C(a1);
    v3 = (int *)off_801033E8[0];
    return sub_800268BC(a1, (int)v3);
  }
  result = 2;
  if ( v8 == 2 )
  {
    v7 = 20;
LABEL_28:
    sub_800BB2A4(a1, v7);
    sub_800BB30C(a1);
    v3 = (int *)off_801033DC;
    return sub_800268BC(a1, (int)v3);
  }
  return result;
}


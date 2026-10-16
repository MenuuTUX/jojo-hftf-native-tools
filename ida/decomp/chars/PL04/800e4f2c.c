// sub_800E4F2C
int __fastcall sub_800E4F2C(int a1)
{
  int result; // $v0
  int v3; // $v1
  __int16 *v4; // $a1

  sub_80026A04(a1);
  result = -1;
  if ( *(char *)(a1 + 77) == -1 )
  {
    v3 = *(unsigned __int8 *)(a1 + 507);
    ++*(_BYTE *)(a1 + 8);
    if ( v3 != 0 )
    {
      sub_80024104(a1, 296);
      v4 = (__int16 *)off_800EB04C;
    }
    else
    {
      v4 = off_800EAF70[0];
    }
    sub_800268BC(a1, (int)v4);
    *(_WORD *)(a1 + 12) = 19;
    *(_BYTE *)(a1 + 404) = 3;
    *(_WORD *)(a1 + 14) = 0;
    *(_BYTE *)(a1 + 408) = 2;
    return 2;
  }
  return result;
}


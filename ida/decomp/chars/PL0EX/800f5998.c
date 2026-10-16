// sub_800F5998
int __fastcall sub_800F5998(int a1)
{
  int result; // $v0
  int v3; // $v0
  int *v4; // $a1

  if ( *(_BYTE *)(a1 + 513) != 0 )
  {
    sub_800B428C((_DWORD *)a1);
    sub_80026A04(a1);
    if ( sub_800B2738(a1) )
    {
      *(_WORD *)(a1 + 110) = 35;
      sub_80024104(a1, 101);
      sub_800AF7EC(a1);
    }
    result = 1;
    if ( *(_BYTE *)(a1 + 77) == 1 )
    {
      *(_BYTE *)(a1 + 77) = 0;
      return (int)sub_80024104(a1, 305);
    }
    return result;
  }
  if ( *(_BYTE *)(a1 + 519) == 2 )
  {
    sub_800B428C((_DWORD *)a1);
    sub_80026A04(a1);
    if ( *(_BYTE *)(a1 + 8) == 0 && *(char *)(a1 + 77) == -1 )
    {
      ++*(_BYTE *)(a1 + 8);
      v4 = (int *)off_800FC6F8;
      goto LABEL_13;
    }
  }
  else
  {
    sub_800B428C((_DWORD *)a1);
    sub_80026A04(a1);
    if ( *(_BYTE *)(a1 + 8) == 0 )
    {
      v3 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v3;
      if ( v3 << 16 == 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        v4 = (int *)off_800FC700;
LABEL_13:
        sub_800268BC(a1, (int)v4);
      }
    }
  }
  result = sub_800B2738(a1);
  if ( result != 0 )
    return sub_800B2744(a1);
  return result;
}


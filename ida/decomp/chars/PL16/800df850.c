// sub_800DF850
int __fastcall sub_800DF850(int a1)
{
  int result; // $v0
  int v3; // $v1

  if ( (*(_BYTE *)(a1 + 318) & 1) != 0 )
    goto LABEL_9;
  if ( sub_800B0D04(a1) )
  {
    *(_BYTE *)(a1 + 398) = 0;
    return sub_800B0D1C((_BYTE *)a1);
  }
  if ( sub_800B1094(a1) )
  {
    *(_BYTE *)(a1 + 398) = 0;
    return sub_800B10C0(a1);
  }
  if ( (*(_WORD *)(a1 + 470) & 0x80) != 0 )
  {
    v3 = *(_DWORD *)(a1 + 300);
    ++*(_BYTE *)(a1 + 398);
    return (*(int (__fastcall **)(int))(v3 + 36))(a1);
  }
  result = sub_800B46A4(a1);
  if ( result == 0 )
  {
LABEL_9:
    if ( *(char *)(a1 + 77) == -1 )
    {
      *(_BYTE *)(a1 + 399) = 0;
      *(_BYTE *)(a1 + 398) = 0;
      return sub_800AF7EC(a1);
    }
    else
    {
      return sub_80026A04(a1);
    }
  }
  return result;
}


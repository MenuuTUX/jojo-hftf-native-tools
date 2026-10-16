// sub_800F7DE8
int __fastcall sub_800F7DE8(int a1)
{
  int v2; // $s1
  int v3; // $v0
  int v4; // $v1
  int v5; // $a0
  char v6; // $a1

  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 8) == 3 && *(_BYTE *)(a1 + 78) == 1 )
  {
    sub_800BB2A4(a1, 65);
    *(_BYTE *)(a1 + 78) = 0;
  }
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    v3 = *(unsigned __int8 *)(a1 + 598) - 1;
    *(_BYTE *)(a1 + 598) = v3;
    if ( v3 << 24 == 0 )
      ++*(_BYTE *)(a1 + 7);
    v4 = *(unsigned __int8 *)(a1 + 8);
    if ( v4 == 3 || *(_BYTE *)(a1 + 77) != 1 )
      goto LABEL_14;
    *(_BYTE *)(a1 + 77) = 0;
    if ( v4 == 1 )
    {
      v5 = a1;
      v6 = 5;
    }
    else
    {
      v5 = a1;
      if ( v4 != 2 )
      {
LABEL_14:
        sub_800BB648((_DWORD *)a1);
        return sub_80026A04(a1);
      }
      v6 = 38;
    }
    sub_800BB2A4(v5, v6);
    goto LABEL_14;
  }
  if ( *(char *)(a1 + 77) == -1 )
  {
    *(_BYTE *)(a1 + 543) = 1;
    *(_BYTE *)(v2 + 543) = 1;
    return sub_800C1F38(a1);
  }
  return sub_80026A04(a1);
}


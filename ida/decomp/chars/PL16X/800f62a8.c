// sub_800F62A8
int __fastcall sub_800F62A8(int a1)
{
  int v2; // $v1
  int v3; // $v1
  int *v4; // $a1

  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    *(_BYTE *)(a1 + 8) = 1;
    *(_BYTE *)(a1 + 543) = 0;
    *(_WORD *)(a1 + 12) = 0;
    sub_80024104(a1, 271);
    sub_800268BC(a1, off_800FC438);
    if ( *(_BYTE *)(a1 + 404) != 0 || (v2 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 1, 0)) == 0 )
    {
      *(_BYTE *)(a1 + 543) = -1;
      *(_WORD *)(a1 + 12) = 10;
    }
    else
    {
      *(_BYTE *)(a1 + 404) = 1;
      *(_DWORD *)(v2 + 128) = a1;
    }
LABEL_8:
    if ( *(_BYTE *)(a1 + 543) != 0 )
    {
      if ( *(_WORD *)(a1 + 12) != 0 )
        goto LABEL_15;
      v3 = *(char *)(a1 + 543);
      ++*(_BYTE *)(a1 + 8);
      if ( v3 == -1 )
        v4 = (int *)off_800FC490;
      else
        v4 = (int *)off_800FC494;
      sub_800268BC(a1, (int)v4);
    }
    if ( *(_WORD *)(a1 + 12) == 0 )
      return sub_80026A04(a1);
LABEL_15:
    --*(_WORD *)(a1 + 12);
    return sub_80026A04(a1);
  }
  if ( *(_BYTE *)(a1 + 8) == 1 )
    goto LABEL_8;
  if ( *(char *)(a1 + 77) == -1 )
    sub_800AF7EC(a1);
  return sub_80026A04(a1);
}


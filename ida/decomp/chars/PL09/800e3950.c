// sub_800E3950
int __fastcall sub_800E3950(int a1)
{
  int v2; // $v1
  int result; // $v0
  char v4; // $v0
  int v5; // $v0
  int *v6; // $a1

  v2 = *(unsigned __int8 *)(a1 + 7);
  if ( v2 == 1 )
  {
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) != -1 )
      return result;
    ++*(_BYTE *)(a1 + 7);
    sub_800268BC(a1, (int)off_800E7320);
LABEL_13:
    sub_80026A04(a1);
    result = 2;
    if ( *(char *)(a1 + 77) == -1 )
      *(_BYTE *)(a1 + 5) = 2;
    return result;
  }
  if ( *(unsigned __int8 *)(a1 + 7) >= 2u )
  {
    result = 2;
    if ( v2 != 2 )
      return result;
    goto LABEL_13;
  }
  if ( *(__int16 *)(a1 + 362) <= 0 )
  {
    v5 = *(unsigned __int8 *)(a1 + 136);
    *(_BYTE *)(a1 + 7) = 1;
    if ( v5 == 1 )
    {
      v6 = (int *)off_800E731C[0];
    }
    else
    {
      *(_BYTE *)(a1 + 7) = 2;
      v6 = (int *)off_800E7320;
    }
    return sub_800268BC(a1, (int)v6);
  }
  else
  {
    v4 = *(_BYTE *)(a1 + 136);
    *(_BYTE *)(a1 + 6) = 0;
    *(_BYTE *)(a1 + 7) = v4;
    result = *(unsigned __int8 *)(a1 + 137);
    *(_BYTE *)(a1 + 313) = 0;
    *(_BYTE *)(a1 + 8) = result;
  }
  return result;
}


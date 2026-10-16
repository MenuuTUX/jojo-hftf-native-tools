// sub_800E6C1C
int __fastcall sub_800E6C1C(int a1)
{
  int v2; // $s1
  int result; // $v0
  int v4; // $v1
  int *v5; // $a1

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(v2 + 506) != 8 )
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
    return result;
  }
  v4 = *(unsigned __int8 *)(v2 + 78);
  if ( *(unsigned __int8 *)(a1 + 4) != *(char *)(v2 + 78) )
  {
    *(_BYTE *)(a1 + 4) = *(_BYTE *)(v2 + 78);
    if ( v4 == 2 )
    {
      *(_BYTE *)(a1 + 1) = 1;
      v5 = (int *)off_800E7AE0;
    }
    else if ( v4 >= 3 )
    {
      if ( v4 != 3 )
      {
        *(_BYTE *)(a1 + 1) = 0;
        goto LABEL_14;
      }
      *(_BYTE *)(a1 + 1) = 1;
      v5 = (int *)off_800E7AE4;
    }
    else
    {
      if ( v4 != 1 )
      {
        *(_BYTE *)(a1 + 1) = 0;
        goto LABEL_14;
      }
      *(_BYTE *)(a1 + 1) = 1;
      v5 = (int *)off_800E7ADC;
    }
    sub_800268BC(a1, (int)v5);
  }
LABEL_14:
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 1;
  return sub_80026A04(a1);
}


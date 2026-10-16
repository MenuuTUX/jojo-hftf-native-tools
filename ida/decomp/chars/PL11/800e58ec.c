// sub_800E58EC
int __fastcall sub_800E58EC(int a1)
{
  unsigned int v2; // $s1
  int result; // $v0
  int *v4; // $a1
  int v5; // $v1
  int v6; // $v0
  bool v7; // dc

  v2 = *(unsigned __int8 *)(a1 + 9);
  result = v2 < 2;
  if ( v2 != 1 )
  {
    if ( *(unsigned __int8 *)(a1 + 9) < 2u )
    {
      if ( *(_BYTE *)(a1 + 9) == 0 )
      {
        if ( *(_BYTE *)(a1 + 529) != 0 )
        {
          *(_BYTE *)(a1 + 9) = 1;
          v4 = (int *)off_800EB964[0];
        }
        else
        {
          *(_BYTE *)(a1 + 9) = 16;
          *(_WORD *)(a1 + 12) = 180;
          v4 = (int *)off_800EB60C;
        }
        return sub_800268BC(a1, (int)v4);
      }
      return result;
    }
    result = 32;
    if ( v2 != 16 )
    {
      if ( v2 == 32 )
        return sub_80026A04(a1);
      return result;
    }
    sub_80026A04(a1);
    v6 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v6;
    v7 = v6 << 16 != 0;
    result = 32;
    if ( v7 )
      return result;
LABEL_16:
    *(_BYTE *)(a1 + 9) = 32;
    return (int)sub_800B28AC(a1);
  }
  sub_80026A04(a1);
  v5 = *(char *)(a1 + 77);
  result = 32;
  if ( v5 == -1 )
    goto LABEL_16;
  if ( v5 == 1 )
  {
    *(_BYTE *)(a1 + 77) = 0;
    return (int)sub_80024104(a1, 280);
  }
  return result;
}


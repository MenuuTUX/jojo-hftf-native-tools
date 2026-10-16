// sub_800E1FF0
int __fastcall sub_800E1FF0(int a1)
{
  __int16 v2; // $v0
  bool v3; // dc
  int result; // $v0
  int v5; // $v1
  int v6; // $v1

  if ( *(_BYTE *)(a1 + 8) == 1 )
  {
LABEL_5:
    sub_80026A04(a1);
    v2 = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v2;
    v3 = v2 != -1;
    result = 60;
    if ( !v3 )
    {
      *(_WORD *)(a1 + 12) = 60;
      v5 = *(_DWORD *)(a1 + 380);
      ++*(_BYTE *)(a1 + 8);
      v6 = *(char *)(v5 + 311);
      if ( v6 == 3 )
      {
        return (int)sub_80024104(a1, 282);
      }
      else
      {
        result = 22;
        if ( v6 == 10 || v6 == 22 )
          return (int)sub_80024104(a1, 283);
      }
    }
    return result;
  }
  if ( *(unsigned __int8 *)(a1 + 8) < 2u && *(_BYTE *)(a1 + 8) == 0 )
  {
    *(_BYTE *)(a1 + 8) = 1;
    *(_WORD *)(a1 + 12) = 60;
    sub_80024104(a1, 281);
    sub_800268BC(a1, (int)off_800E7D48);
    goto LABEL_5;
  }
  sub_80026A04(a1);
  LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = result;
  result = (__int16)result;
  if ( (__int16)result == -1 )
    return sub_800AF7EC(a1);
  return result;
}


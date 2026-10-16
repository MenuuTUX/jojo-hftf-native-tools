// sub_800F8CB8
int __fastcall sub_800F8CB8(int a1)
{
  int v2; // $v0
  int v3; // $s0
  bool v4; // dc
  char v5; // $v0
  int result; // $v0
  int v7; // $v1
  char v8; // $v1
  __int16 v9; // $a1

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 380);
  v4 = v2 != 0;
  v5 = v2 + 1;
  if ( v4 )
  {
    sub_80026A04(a1);
    v7 = *(char *)(a1 + 77);
    if ( v7 == 2 )
    {
      if ( sub_800BC384(a1, 12) == 0 )
      {
        *(_BYTE *)(v3 + 355) = 0;
        v8 = *(_BYTE *)(a1 + 11);
        *(_BYTE *)(a1 + 354) = 0;
        *(_BYTE *)(v3 + 6) = 1;
        *(_BYTE *)(v3 + 7) = 22;
        *(_BYTE *)(v3 + 329) = 5;
        *(_BYTE *)(v3 + 8) = 0;
        *(_BYTE *)(v3 + 330) = 4;
        *(_BYTE *)(v3 + 262) = v8;
      }
      if ( *(__int16 *)(v3 + 362) < 0 )
        v9 = 76;
      else
        v9 = 12;
      result = (int)sub_80024104(a1, v9);
      *(_BYTE *)(a1 + 77) = 0;
    }
    else
    {
      result = -1;
      if ( v7 >= 3 )
      {
        result = 3;
        if ( v7 == 3 )
        {
          result = sub_800C80F8(a1, 2, 130, 75, 24);
          *(_BYTE *)(a1 + 77) = 0;
        }
      }
      else if ( v7 == -1 )
      {
        return sub_800AF7EC(a1);
      }
    }
  }
  else
  {
    *(_BYTE *)(a1 + 8) = v5;
    sub_800268BC(a1, (int)off_800FE4EC);
    return (int)sub_80024104(a1, 277);
  }
  return result;
}


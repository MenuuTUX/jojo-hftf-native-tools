// sub_800E6E54
int __fastcall sub_800E6E54(int a1, unsigned __int8 a2)
{
  int v3; // $v1
  int v4; // $a0
  int result; // $v0
  __int16 v6; // $a0
  char v7; // $v0
  bool v8; // dc

  v3 = a1 + 396;
  v4 = *(unsigned __int8 *)(a1 + 414);
  if ( v4 != 0 )
  {
    result = 0;
    if ( v4 == 1 )
    {
      *(_WORD *)(a1 + 30) = *(_WORD *)(a1 + 132);
      sub_80026A04(a1);
      if ( *(char *)(a1 + 77) == -1 )
      {
        return 1;
      }
      else
      {
        result = 0;
        if ( (byte_80066C60 & 1) != 0 )
        {
          *(_WORD *)(a1 + 30) += 2;
          return 0;
        }
      }
    }
  }
  else
  {
    v6 = *(_WORD *)(a1 + 132);
    *(_WORD *)(a1 + 30) = v6;
    if ( (byte_80066C60 & 1) != 0 )
      *(_WORD *)(a1 + 30) = v6 + 2;
    v7 = *(_BYTE *)(v3 + 19) - 1;
    *(_BYTE *)(v3 + 19) = v7;
    v8 = v7 != 0;
    result = 0;
    if ( !v8 )
    {
      ++*(_BYTE *)(v3 + 18);
      sub_800268BC(a1, (int)*(&off_800ED238 + a2 + 8));
      sub_80024104(a1, 262);
      return 0;
    }
  }
  return result;
}


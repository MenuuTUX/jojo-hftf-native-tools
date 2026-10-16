// sub_800E0650
int __fastcall sub_800E0650(int a1)
{
  unsigned __int8 *v2; // $s3
  int v3; // $s0
  int result; // $v0
  int v5; // $v1
  char v6; // $v0
  __int16 v7; // $s1
  int v8; // $v0

  v2 = *(unsigned __int8 **)(a1 + 368);
  v3 = *(unsigned __int8 *)(a1 + 8);
  if ( v3 != 1 )
  {
    if ( *(unsigned __int8 *)(a1 + 8) < 2u )
    {
      result = -2146566144;
      if ( *(_BYTE *)(a1 + 8) == 0 )
      {
        *(_BYTE *)(a1 + 8) = 1;
        sub_800268BC(a1, (int)off_800E68A8);
        return (int)sub_80024104(a1, 260);
      }
      return result;
    }
    result = 3;
    if ( v3 != 2 )
    {
      if ( v3 == 3 )
      {
        sub_80026A04(a1);
        if ( v2[517] == 0 )
          return sub_800AF7EC(a1);
        result = v2[6];
        if ( result != 2 )
          return sub_800AF7EC(a1);
      }
      return result;
    }
    sub_80026A04(a1);
    v5 = *(char *)(a1 + 77);
    result = 3;
    if ( v5 >= 3 )
    {
      if ( v5 != 3 )
      {
LABEL_19:
        *(_BYTE *)(a1 + 77) = 0;
        return result;
      }
      *(_BYTE *)(a1 + 543) = 1;
    }
    else
    {
      result = -1;
      if ( v5 <= 0 )
      {
        if ( v5 != -1 )
        {
          *(_BYTE *)(a1 + 77) = 0;
          return result;
        }
        v8 = *(unsigned __int8 *)(a1 + 8);
        *(_BYTE *)(a1 + 543) = 2;
        result = v8 + 1;
        *(_BYTE *)(a1 + 8) = result;
        goto LABEL_19;
      }
    }
    v7 = (sub_80025BF8() & 0xC) + 69;
    v6 = sub_80025BF8();
    sub_800C80F8((int)v2, *((_BYTE *)dword_800E5B64 + 2 * *(char *)(a1 + 77) - 2), v7, v6 & 0xC | 0x51, 24);
    sub_8002B450(*((unsigned __int8 *)dword_800E5B64 + 2 * *(char *)(a1 + 77) - 1), 3);
    v2[397] = *(_BYTE *)(a1 + 77);
    result = (int)sub_80024104(*(_DWORD *)(a1 + 348), *((_WORD *)dword_800E5B6C + *(char *)(a1 + 77) - 1));
    *(_BYTE *)(a1 + 77) = 0;
    return result;
  }
  sub_80026A04(a1);
  result = v2[543];
  if ( result == 1 )
  {
    ++*(_BYTE *)(a1 + 8);
    return sub_800268BC(a1, (int)off_800E68CC);
  }
  return result;
}


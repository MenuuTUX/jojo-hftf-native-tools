// sub_800C5004
int __fastcall sub_800C5004(int a1)
{
  int result; // $v0
  int v3; // $v0
  int v4; // $v1
  bool v5; // dc

  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    if ( *(_BYTE *)(a1 + 7) == 1 )
    {
      sub_80026A04(a1);
      v3 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v3;
      result = v3 << 16;
      if ( result == 0 )
      {
        v4 = *(unsigned __int8 *)(a1 + 508);
        ++*(_BYTE *)(a1 + 7);
        if ( v4 == 1 )
          return sub_800B4AD0(a1, 0x36u);
        else
          return sub_800B4AD0(a1, 0x33u);
      }
    }
    else
    {
      v5 = sub_800B46A4(a1) != 0;
      result = -1;
      if ( !v5 )
      {
        if ( *(char *)(a1 + 77) == -1 )
          return sub_800C1F38(a1);
        else
          return sub_80026A04(a1);
      }
    }
  }
  else
  {
    ++*(_BYTE *)(a1 + 7);
    *(_WORD *)(a1 + 12) = 16;
    sub_800B4FCC(a1);
    sub_800C6FF8(a1);
    sub_80024104(a1, 107);
    sub_80024104(a1, 263);
    return sub_800B4B58(a1, 0x31u, 0x34u);
  }
  return result;
}


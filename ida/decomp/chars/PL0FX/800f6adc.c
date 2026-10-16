// sub_800F6ADC
int __fastcall sub_800F6ADC(int a1)
{
  bool v2; // dc
  int result; // $v0
  __int16 v4; // $v1
  char v5; // $v0

  v2 = sub_800F8DF4(a1, dword_800FCD94, a1 + 814) == 0;
  result = 0;
  if ( !v2 )
  {
    v4 = *(_WORD *)(a1 + 460);
    *(_WORD *)(a1 + 616) = 0;
    if ( (v4 & 0x4000) != 0 )
    {
      sub_800F66B8(a1);
      v5 = 3;
    }
    else if ( v4 < 0 )
    {
      sub_800F66B8(a1);
      v5 = 2;
    }
    else
    {
      sub_800F66B8(a1);
      v5 = 1;
    }
    *(_BYTE *)(a1 + 543) = v5;
    return 1;
  }
  return result;
}


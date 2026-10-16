// sub_800F52A4
int __fastcall sub_800F52A4(int a1)
{
  bool v2; // dc
  int result; // $v0
  int v4; // $v1
  int v5; // $v0

  v2 = sub_800B46A4(a1) != 0;
  result = -1;
  if ( !v2 )
  {
    v4 = *(char *)(a1 + 77);
    if ( v4 == -1 )
    {
      return sub_800AF7EC(a1);
    }
    else
    {
      if ( v4 > 0 )
      {
        if ( v4 == 1 )
          sub_80024104(a1, 296);
        v5 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, *(_BYTE *)(a1 + 77) - 1);
        if ( v5 != 0 )
          *(_DWORD *)(v5 + 128) = a1;
        *(_BYTE *)(a1 + 77) = 0;
      }
      return sub_80026A04(a1);
    }
  }
  return result;
}


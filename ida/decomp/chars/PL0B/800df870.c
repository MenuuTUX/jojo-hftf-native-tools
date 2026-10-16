// sub_800DF870
int __fastcall sub_800DF870(int a1)
{
  bool v2; // dc
  int result; // $v0
  int v4; // $v1

  v2 = sub_800B46A4(a1) != 0;
  result = -1;
  if ( !v2 )
  {
    if ( *(char *)(a1 + 77) == -1 )
    {
      return sub_800AF7EC(a1);
    }
    else
    {
      if ( *(_BYTE *)(a1 + 77) == 0 )
      {
        v4 = -131072;
        if ( *(_BYTE *)(a1 + 11) != 0 )
          v4 = 0x10000;
        *(_DWORD *)(a1 + 104) += v4 | 0x8000;
      }
      return sub_80026A04(a1);
    }
  }
  return result;
}


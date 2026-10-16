// sub_800F7B10
int __fastcall sub_800F7B10(int a1)
{
  int v2; // $s1
  bool v3; // dc
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = sub_800B46A4(a1) != 0;
  result = -1;
  if ( !v3 )
  {
    if ( *(char *)(a1 + 77) == -1 )
    {
      sub_800C1F38(a1);
      *(_BYTE *)(v2 + 543) = 1;
      *(_BYTE *)(a1 + 543) = 1;
    }
    else
    {
      sub_80026A04(a1);
    }
    result = sub_800C36F4(a1);
    if ( result != 0 )
    {
      result = *(unsigned __int8 *)(a1 + 319);
      if ( *(_BYTE *)(a1 + 319) == 0 )
        return sub_800C3EF8(a1);
    }
  }
  return result;
}


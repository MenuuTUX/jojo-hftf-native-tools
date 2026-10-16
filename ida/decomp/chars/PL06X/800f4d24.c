// sub_800F4D24
int __fastcall sub_800F4D24(int a1)
{
  int v2; // $s1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 380);
  result = sub_800B46A4(a1);
  if ( result == 0 )
  {
    if ( *(char *)(a1 + 77) == -1 )
    {
      *(_BYTE *)(a1 + 410) = *(_BYTE *)(v2 + 513);
      return sub_800AF7EC(a1);
    }
    else
    {
      sub_80026A04(a1);
      return sub_800B09DC(a1);
    }
  }
  return result;
}


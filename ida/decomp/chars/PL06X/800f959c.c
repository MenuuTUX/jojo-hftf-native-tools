// sub_800F959C
int __fastcall sub_800F959C(int a1)
{
  int v2; // $s2
  int v3; // $v0
  int v4; // $s1
  bool v5; // dc
  char v6; // $v0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(unsigned __int8 *)(a1 + 7);
  v4 = *(_DWORD *)(v2 + 380);
  v5 = v3 != 0;
  v6 = v3 + 1;
  if ( v5 )
  {
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
    {
      *(_BYTE *)(v2 + 410) = *(_BYTE *)(v4 + 513);
      *(_BYTE *)(a1 + 410) = *(_BYTE *)(v4 + 513);
      return sub_800C1F38(a1);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 7) = v6;
    sub_800268BC(a1, (int)off_800FFBE8);
    return sub_800BB2A4(a1, 8);
  }
  return result;
}


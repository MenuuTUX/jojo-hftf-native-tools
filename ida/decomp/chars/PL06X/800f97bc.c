// sub_800F97BC
int __fastcall sub_800F97BC(int a1)
{
  int v2; // $s2
  int v3; // $s1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(_DWORD *)(v2 + 380);
  sub_80026A04(a1);
  result = -1;
  if ( *(char *)(a1 + 77) == -1 )
  {
    *(_BYTE *)(a1 + 77) = -1;
    *(_BYTE *)(v2 + 410) = *(_BYTE *)(v3 + 513);
    *(_BYTE *)(a1 + 410) = *(_BYTE *)(v3 + 513);
    return sub_800C1F38(a1);
  }
  return result;
}


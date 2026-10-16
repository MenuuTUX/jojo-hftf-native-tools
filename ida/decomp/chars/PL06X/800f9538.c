// sub_800F9538
int __fastcall sub_800F9538(int a1)
{
  int v1; // $a1
  int v2; // $a2

  v1 = *(_DWORD *)(a1 + 368);
  v2 = *(_DWORD *)(v1 + 380);
  if ( *(char *)(a1 + 77) != -1 )
    return sub_80026A04(a1);
  *(_BYTE *)(v1 + 410) = *(_BYTE *)(v2 + 513);
  *(_BYTE *)(v1 + 410) = *(_BYTE *)(v2 + 513);
  *(_DWORD *)(v1 + 104) = *(_DWORD *)(a1 + 104);
  return sub_800C1F38(a1);
}


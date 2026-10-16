// sub_800B0F3C
int __fastcall sub_800B0F3C(int a1)
{
  _BYTE *v2; // $s1
  char v3; // $v0
  int v4; // $v0

  v2 = *(_BYTE **)(a1 + 368);
  v3 = *(_BYTE *)(a1 + 502);
  *(_BYTE *)(a1 + 508) = 0;
  *(_BYTE *)(a1 + 506) = 7;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 11) = v3;
  v2[611] = 0;
  v4 = *(char *)(a1 + 311);
  *(_BYTE *)(a1 + 611) = 0;
  if ( v4 == 6 )
    (*(void (**)(void))(*(_DWORD *)(a1 + 300) + 92))();
  if ( *(_BYTE *)(a1 + 507) == 1 && *(_BYTE *)(a1 + 311) != 6 )
  {
    *(_BYTE *)(a1 + 11) = v2[11];
    *(_BYTE *)(a1 + 502) = v2[502];
  }
  return sub_800B4AD0(a1, *(unsigned __int8 *)(a1 + 610) + 8);
}


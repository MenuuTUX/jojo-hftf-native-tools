// sub_800F5534
int __fastcall sub_800F5534(int a1)
{
  int v2; // $v1
  int v4; // $v1
  int v5; // $a0
  int v6; // $v1

  v2 = *(char *)(a1 + 77);
  if ( v2 == -1 )
    return sub_800AF7EC(a1);
  if ( v2 == 2 )
  {
    sub_800C7194(a1, 1u, 0);
    sub_80024104(a1, 306);
  }
  if ( *(_BYTE *)(a1 + 77) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 104) += v4;
    v5 = *(unsigned __int8 *)(a1 + 11);
    v6 = v4 + *(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 112) = v6;
    if ( v5 != 0 )
    {
      if ( v6 >= 0 )
        return sub_80026A04(a1);
      goto LABEL_10;
    }
    if ( v6 > 0 )
LABEL_10:
      *(_DWORD *)(a1 + 112) = 0;
  }
  return sub_80026A04(a1);
}


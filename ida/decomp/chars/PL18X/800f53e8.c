// sub_800F53E8
int __fastcall sub_800F53E8(int a1)
{
  int v3; // $v1
  int v4; // $v0
  int v5; // $a0
  int v6; // $v1

  if ( *(char *)(a1 + 77) == -1 )
    return sub_800AF7EC(a1);
  if ( *(_BYTE *)(a1 + 77) != 0 )
  {
    v3 = *(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 104) += v3;
    v4 = *(_DWORD *)(a1 + 120);
    v5 = *(unsigned __int8 *)(a1 + 11);
    v6 = v3 + v4;
    *(_DWORD *)(a1 + 112) = v6;
    if ( v5 != 0 )
    {
      if ( v6 >= 0 )
        return sub_80026A04(a1);
      goto LABEL_8;
    }
    if ( v6 > 0 )
LABEL_8:
      *(_DWORD *)(a1 + 112) = 0;
  }
  return sub_80026A04(a1);
}


// sub_800C3564
int __fastcall sub_800C3564(int a1)
{
  _BYTE *v2; // $s1
  char v3; // $v1
  int v4; // $v1
  int result; // $v0

  v2 = *(_BYTE **)(a1 + 368);
  v2[611] = 0;
  v3 = *(_BYTE *)(a1 + 502);
  *(_BYTE *)(a1 + 611) = 0;
  *(_BYTE *)(a1 + 506) = 7;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 543) = 0;
  *(_BYTE *)(a1 + 11) = v3;
  v2[543] = 0;
  if ( *(_BYTE *)(a1 + 311) != 17 || *(_WORD *)(a1 + 110) == 35 )
    sub_800B4AD0(a1, *(unsigned __int8 *)(a1 + 610) + 8);
  if ( *(_BYTE *)(a1 + 311) == 6 )
    (*(void (__fastcall **)(int))(*(_DWORD *)(a1 + 300) + 92))(a1);
  v4 = *(unsigned __int8 *)(a1 + 507);
  if ( v4 == 1 )
  {
    v2[610] = *(_BYTE *)(a1 + 610);
LABEL_13:
    v2[528] = 1;
    return sub_800B0F3C((int)v2);
  }
  if ( v4 != 2 )
    goto LABEL_13;
  result = sub_800C57D8((int)v2);
  if ( result != 0 )
  {
    result = sub_800C25DC(a1, -48, 64);
    if ( result == 0 && *(_BYTE *)(a1 + 610) != 0 )
    {
      v2[610] = *(_BYTE *)(a1 + 610);
      goto LABEL_13;
    }
  }
  return result;
}


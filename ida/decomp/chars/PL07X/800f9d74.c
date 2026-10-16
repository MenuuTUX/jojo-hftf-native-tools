// sub_800F9D74
int __fastcall sub_800F9D74(int a1)
{
  int v2; // $s1
  int v3; // $v0
  int result; // $v0
  int v5; // $a0
  int v6; // $a1

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    v3 = *(unsigned __int8 *)(a1 + 7);
    *(_BYTE *)(a1 + 1) = 1;
    result = v3 + 1;
    *(_BYTE *)(a1 + 7) = result;
    return result;
  }
  *(_BYTE *)(a1 + 248) -= 32;
  if ( *(_BYTE *)(v2 + 77) == 1 || (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100 || *(_BYTE *)(v2 + 506) != 9 )
  {
    ++*(_BYTE *)(a1 + 5);
    return sub_80025A50(a1, 2u);
  }
  result = *(unsigned __int8 *)(a1 + 6);
  if ( *(_BYTE *)(a1 + 6) == 0 )
  {
    if ( *(int *)(a1 + 120) <= 0 )
    {
      if ( *(int *)(a1 + 112) > 0 )
        goto LABEL_16;
      *(_BYTE *)(a1 + 6) = 1;
    }
    else
    {
      if ( *(int *)(a1 + 112) < 0 )
        goto LABEL_16;
      *(_BYTE *)(a1 + 6) = 1;
    }
    sub_800268BC(a1, (int)off_800FB4A8);
    goto LABEL_16;
  }
  if ( result == 1 )
  {
LABEL_16:
    sub_80026A04(a1);
    v5 = *(_DWORD *)(a1 + 112);
    v6 = *(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 104) += v5;
    *(_DWORD *)(a1 + 112) = v5 + v6;
    result = *(unsigned __int16 *)(v2 + 110) + *(unsigned __int16 *)(a1 + 118);
    *(_WORD *)(a1 + 110) = result;
  }
  return result;
}


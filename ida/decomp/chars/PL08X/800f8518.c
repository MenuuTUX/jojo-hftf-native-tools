// sub_800F8518
int __fastcall sub_800F8518(int a1)
{
  int v2; // $v1
  int result; // $v0
  int v4; // $v1
  int v5; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 == 1 )
  {
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) != -1 )
      return result;
    v5 = *(unsigned __int8 *)(a1 + 8);
    *(_BYTE *)(a1 + 77) = 0;
    goto LABEL_16;
  }
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    v4 = *(unsigned __int8 *)(a1 + 11);
    *(_BYTE *)(a1 + 8) = 1;
    *(_DWORD *)(a1 + 116) = 0;
    *(_DWORD *)(a1 + 124) = -4096;
    if ( v4 != 0 )
    {
      *(_DWORD *)(a1 + 112) = 655360;
      *(_DWORD *)(a1 + 120) = -12288;
      return -12288;
    }
    else
    {
      *(_DWORD *)(a1 + 112) = -655360;
      *(_DWORD *)(a1 + 120) = 12288;
      return 12288;
    }
  }
  result = 3;
  if ( v2 != 2 )
  {
    if ( v2 == 3 )
    {
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      result = sub_800B2738(a1);
      if ( result != 0 )
        return sub_800C33D4(a1);
    }
    return result;
  }
  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 9) == 0 && *(_BYTE *)(a1 + 78) != 0 )
  {
    *(_BYTE *)(a1 + 9) = 1;
    sub_800FCAF0(a1, 2, 2);
  }
  sub_800BB648((_DWORD *)a1);
  sub_800B42F4((_DWORD *)a1);
  result = -131072;
  if ( *(char *)(a1 + 77) == -1 )
  {
    *(_DWORD *)(a1 + 116) = -131072;
    v5 = *(unsigned __int8 *)(a1 + 8);
    *(_BYTE *)(a1 + 77) = 0;
    *(_DWORD *)(a1 + 124) = -32768;
LABEL_16:
    result = v5 + 1;
    *(_BYTE *)(a1 + 8) = result;
  }
  return result;
}


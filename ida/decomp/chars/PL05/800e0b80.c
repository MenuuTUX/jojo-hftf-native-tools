// sub_800E0B80
int __fastcall sub_800E0B80(int a1)
{
  int v2; // $v1
  int v3; // $s1
  int result; // $v0
  char v5; // $v0
  bool v6; // dc

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  if ( v2 == 1 )
  {
    *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
    result = *(char *)(v3 + 77);
    if ( *(_BYTE *)(v3 + 77) == 0 )
    {
      result = *(unsigned __int8 *)(a1 + 8) + 1;
      *(_BYTE *)(a1 + 8) = result;
    }
  }
  else if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
  {
    if ( v2 == 2 )
    {
      *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
      sub_800B42F4((_DWORD *)a1);
      sub_80026A04(a1);
      result = *(__int16 *)(v3 + 110) + 52;
      if ( *(__int16 *)(a1 + 110) >= result )
      {
        ++*(_BYTE *)(a1 + 8);
        *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110) + 52;
        return sub_800268BC(a1, off_800E9FE8);
      }
    }
    else
    {
      if ( v2 != 3 )
      {
LABEL_16:
        sub_800B42F4((_DWORD *)a1);
        sub_80026A04(a1);
        v6 = !sub_800B2738(a1);
        result = 1;
        if ( !v6 )
        {
          *(_BYTE *)(v3 + 543) = 1;
          return sub_800B2744(a1);
        }
        return result;
      }
      *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
      *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110) + 52;
      sub_80026A04(a1);
      result = *(unsigned __int8 *)(a1 + 543);
      if ( *(_BYTE *)(a1 + 543) != 0 )
      {
        *(_DWORD *)(a1 + 116) = 196608;
        v5 = *(_BYTE *)(a1 + 8);
        *(_DWORD *)(a1 + 112) = 0;
        *(_DWORD *)(a1 + 120) = 0;
        *(_DWORD *)(a1 + 124) = -16384;
        *(_BYTE *)(a1 + 8) = v5 + 1;
        return sub_800B4AD0(a1, 0xBu);
      }
    }
  }
  else
  {
    if ( *(_BYTE *)(a1 + 8) != 0 )
      goto LABEL_16;
    result = *(unsigned __int8 *)(a1 + 543);
    if ( *(_BYTE *)(a1 + 543) != 0 )
    {
      *(_DWORD *)(a1 + 116) = 655360;
      *(_BYTE *)(a1 + 8) = 1;
      *(_BYTE *)(a1 + 543) = 0;
      *(_DWORD *)(a1 + 112) = 0;
      *(_DWORD *)(a1 + 120) = 0;
      *(_DWORD *)(a1 + 124) = -30720;
      return sub_800B4AD0(a1, 0xAu);
    }
  }
  return result;
}


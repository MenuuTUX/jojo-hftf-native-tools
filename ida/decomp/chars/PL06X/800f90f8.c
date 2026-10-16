// sub_800F90F8
int __fastcall sub_800F90F8(int a1)
{
  int v2; // $s1
  int v3; // $s3
  int v4; // $s2
  int v5; // $v0
  int result; // $v0
  char v7; // $v1
  int v8; // $v1
  __int16 v9; // $v1
  __int16 v10; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(_DWORD *)(a1 + 264);
  v4 = *(_DWORD *)(v2 + 380);
  sub_80026A04(a1);
  v5 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v5;
  if ( v5 << 16 == 0 || *(_BYTE *)(a1 + 313) != 0 )
  {
    if ( (unsigned int)*(unsigned __int8 *)(a1 + 313) - 1 >= 2 )
    {
      if ( *(_BYTE *)(a1 + 313) == 3 )
      {
        *(_BYTE *)(a1 + 7) = 5;
        return sub_800268BC(a1, off_800FF708);
      }
      else
      {
        *(_BYTE *)(v2 + 410) = *(_BYTE *)(v4 + 513);
        *(_BYTE *)(a1 + 410) = *(_BYTE *)(v4 + 513);
        *(_BYTE *)(v2 + 507) = 0;
        *(_BYTE *)(a1 + 507) = 0;
        *(_BYTE *)(v2 + 517) = 0;
        *(_BYTE *)(a1 + 517) = 0;
        *(_BYTE *)(v2 + 1) = 1;
        v10 = *(_WORD *)(a1 + 106);
        *(_BYTE *)(a1 + 1) = 0;
        *(_WORD *)(v2 + 106) = v10;
        return sub_800AF7EC(v2);
      }
    }
    else
    {
      v7 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 12) = 3;
      *(_BYTE *)(a1 + 7) = v7 + 1;
      v8 = *(unsigned __int8 *)(a1 + 313);
      result = 2;
      *(_WORD *)(a1 + 14) = 0;
      if ( v8 == 2 )
      {
        result = 35;
        if ( *(_BYTE *)(v3 + 507) == 0 )
        {
          v9 = *(_WORD *)(v3 + 106);
          *(_WORD *)(v4 + 110) = 35;
          *(_WORD *)(v4 + 106) = v9;
        }
      }
    }
  }
  else
  {
    result = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 104) = result;
  }
  return result;
}


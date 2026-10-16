// sub_800E25F8
int __fastcall sub_800E25F8(int a1)
{
  int v2; // $v1
  int *v3; // $a1
  __int16 v4; // $v0
  int v5; // $v1
  char v6; // $v0
  int result; // $v0
  char v8; // $v1
  char v9; // $v0

  v2 = *(unsigned __int8 *)(a1 + 9);
  if ( *(_BYTE *)(a1 + 9) == 0 )
  {
    ++*(_BYTE *)(a1 + 9);
    sub_800E2A88(a1, 15, 0);
    v3 = (int *)off_800E8E50;
LABEL_15:
    sub_800268BC(a1, (int)v3);
    return sub_80026A04(a1);
  }
  if ( v2 == 1 )
  {
    if ( *(_BYTE *)(a1 + 77) == 1 )
    {
      v4 = *(_WORD *)(a1 + 110);
      *(_BYTE *)(a1 + 77) = 0;
      *(_WORD *)(a1 + 110) = v4 + 17;
    }
    v5 = *(char *)(a1 + 77);
    if ( v5 == 2 )
    {
      *(_DWORD *)(a1 + 116) = 393216;
      v6 = *(_BYTE *)(a1 + 9);
      *(_DWORD *)(a1 + 124) = -32768;
      *(_BYTE *)(a1 + 9) = v6 + 1;
      v5 = *(char *)(a1 + 77);
    }
    if ( v5 == 3 )
    {
      *(_BYTE *)(a1 + 77) = 0;
      sub_800E2A88(a1, 21, 0);
    }
    return sub_80026A04(a1);
  }
  if ( v2 == 2 )
  {
    sub_800B42F4((_DWORD *)a1);
    if ( *(int *)(a1 + 116) <= 0 )
    {
      v9 = *(_BYTE *)(a1 + 9);
      *(_DWORD *)(a1 + 116) = -131072;
      *(_DWORD *)(a1 + 124) = 0;
      *(_BYTE *)(a1 + 9) = v9 + 1;
      v3 = (int *)off_800E8C3C;
      goto LABEL_15;
    }
  }
  else
  {
    sub_800B42F4((_DWORD *)a1);
    result = 35;
    if ( *(__int16 *)(a1 + 110) < 36 )
    {
      v8 = *(_BYTE *)(a1 + 6);
      *(_WORD *)(a1 + 110) = 35;
      *(_BYTE *)(a1 + 7) = 0;
      *(_BYTE *)(a1 + 8) = 0;
      *(_BYTE *)(a1 + 6) = v8 + 1;
      return result;
    }
  }
  return sub_80026A04(a1);
}


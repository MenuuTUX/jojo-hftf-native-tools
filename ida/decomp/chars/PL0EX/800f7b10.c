// sub_800F7B10
int __fastcall sub_800F7B10(int a1)
{
  int v2; // $v1
  int v3; // $a0
  int result; // $v0
  int v5; // $v0
  int v6; // $a0
  int v7; // $v1
  int v8; // $v0
  int v9; // $v0
  int *v10; // $a1
  char v11; // $v0
  bool v12; // dc

  v2 = *(unsigned __int8 *)(a1 + 7);
  v3 = *(_DWORD *)(a1 + 368);
  if ( v2 == 1 )
  {
    if ( sub_800B09DC(a1) != 0 )
      return sub_800B0C58(a1);
    if ( sub_800B0160(a1) )
      return sub_800B01D8(a1);
    if ( sub_800B1094(a1) )
      return sub_800B10C0(a1);
    if ( *(_BYTE *)(a1 + 610) != 0 )
      v8 = *(_WORD *)(a1 + 460) & 0x8000;
    else
      v8 = *(_WORD *)(a1 + 460) & 0x2000;
    if ( v8 != 0 || (v9 = *(unsigned __int8 *)(a1 + 598), *(_BYTE *)(a1 + 598) = v9 - 1, v9 << 24 <= 0) )
    {
      ++*(_BYTE *)(a1 + 7);
      sub_80026A04(a1);
      if ( *(_BYTE *)(a1 + 610) != 0 )
        v10 = (int *)off_800FC474;
      else
        v10 = (int *)off_800FC470;
      return sub_800268BC(a1, (int)v10);
    }
    v6 = a1;
    *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
    return sub_80026A04(v6);
  }
  if ( v2 < 2 )
  {
    if ( *(char *)(a1 + 77) == -1 )
    {
      v6 = a1;
    }
    else
    {
      *(_BYTE *)(a1 + 7) = 1;
      *(_BYTE *)(v3 + 611) = 0;
      v5 = *(unsigned __int8 *)(a1 + 610);
      *(_BYTE *)(a1 + 611) = 0;
      *(_DWORD *)(a1 + 124) = 0;
      *(_DWORD *)(a1 + 116) = 0;
      if ( v5 != 0 )
      {
        *(_DWORD *)(a1 + 112) = -524288;
        *(_DWORD *)(a1 + 120) = 0x8000;
      }
      else
      {
        *(_DWORD *)(a1 + 120) = -40960;
        *(_DWORD *)(a1 + 112) = 655360;
      }
      *(_BYTE *)(a1 + 598) = 12;
      v6 = a1;
      if ( *(_BYTE *)(a1 + 502) == 0 )
      {
        v7 = -*(_DWORD *)(a1 + 120);
        *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
        *(_DWORD *)(a1 + 120) = v7;
      }
    }
    return sub_80026A04(v6);
  }
  result = 3;
  if ( v2 == 2 )
  {
    if ( sub_800B09DC(a1) != 0 )
      return sub_800B0C58(a1);
    if ( sub_800B0160(a1) )
      return sub_800B01D8(a1);
    if ( sub_800B1094(a1) )
      return sub_800B10C0(a1);
    v6 = a1;
    if ( *(char *)(a1 + 77) == -1 )
    {
      v11 = *(_BYTE *)(a1 + 7);
      *(_BYTE *)(a1 + 77) = 0;
      *(_BYTE *)(a1 + 7) = v11 + 1;
    }
    else
    {
      sub_800BB648((_DWORD *)a1);
      v6 = a1;
    }
    return sub_80026A04(v6);
  }
  if ( v2 == 3 )
  {
    v12 = sub_800B46A4(a1) != 0;
    result = -1;
    if ( !v12 )
    {
      v6 = a1;
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800AF7EC(a1);
      return sub_80026A04(v6);
    }
  }
  return result;
}


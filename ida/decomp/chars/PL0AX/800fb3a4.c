// sub_800FB3A4
int __fastcall sub_800FB3A4(int a1)
{
  int v2; // $s1
  int v3; // $v1
  __int16 v4; // $v0
  int result; // $v0
  int v6; // $v1
  bool v7; // dc
  int v8; // $v0
  int v9; // $v0
  int v10; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(unsigned __int8 *)(a1 + 7);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    ++*(_BYTE *)(a1 + 7);
    *(_BYTE *)(a1 + 543) = 0;
    *(_BYTE *)(v2 + 543) = 0;
    *(_DWORD *)(a1 + 124) = 0;
    *(_DWORD *)(a1 + 116) = 0;
    if ( *(_BYTE *)(v2 + 610) != 0 )
    {
      *(_DWORD *)(a1 + 112) = -524288;
      *(_DWORD *)(a1 + 120) = 0x8000;
      v4 = 18;
    }
    else
    {
      *(_DWORD *)(a1 + 120) = -40960;
      v4 = 16;
      *(_DWORD *)(a1 + 112) = 655360;
    }
    *(_WORD *)(a1 + 12) = v4;
    result = *(unsigned __int8 *)(a1 + 502);
    if ( *(_BYTE *)(a1 + 502) == 0 )
    {
      result = -*(_DWORD *)(a1 + 112);
      v6 = -*(_DWORD *)(a1 + 120);
      *(_DWORD *)(a1 + 112) = result;
      *(_DWORD *)(a1 + 120) = v6;
    }
    return result;
  }
  if ( v3 == 1 )
  {
    if ( !sub_800C36F4(a1) )
    {
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        result = *(unsigned __int8 *)(a1 + 7) + 1;
        *(_BYTE *)(a1 + 7) = result;
      }
      return result;
    }
    return sub_800C4354(a1);
  }
  if ( v3 == 2 )
  {
    if ( sub_800C36F4(a1) )
      return sub_800C4354(a1);
    if ( sub_800B0160(a1) )
    {
      return sub_800C2E80(a1);
    }
    else if ( sub_800B1094(a1) )
    {
      return sub_800C2A3C(a1);
    }
    else
    {
      v7 = *(__int16 *)(a1 + 12) < 4;
      *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
      if ( !v7 )
      {
        v8 = *(_BYTE *)(a1 + 610) != 0 ? *(_WORD *)(a1 + 460) & 0x2000 : *(_WORD *)(a1 + 460) & 0x8000;
        if ( v8 == 0 )
          *(_WORD *)(a1 + 12) = 3;
      }
      v9 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v9;
      if ( v9 << 16 != 0 )
      {
        return sub_80026A04(a1);
      }
      else
      {
        v10 = *(unsigned __int8 *)(a1 + 7);
        *(_BYTE *)(a1 + 1) = 1;
        result = v10 + 1;
        *(_BYTE *)(a1 + 7) = result;
        *(_BYTE *)(v2 + 543) = 1;
      }
    }
  }
  else
  {
    sub_800BB648((_DWORD *)a1);
    sub_80026A04(a1);
    v7 = sub_800B46A4(a1) != 0;
    result = -1;
    if ( !v7 && *(char *)(a1 + 77) == -1 )
      return sub_800C1F38(a1);
  }
  return result;
}


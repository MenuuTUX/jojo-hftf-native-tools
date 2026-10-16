// sub_800F6F3C
int __fastcall sub_800F6F3C(int a1)
{
  int v2; // $v1
  int v3; // $a0
  int result; // $v0
  int v5; // $v0
  char v6; // $v0
  int v7; // $v1
  int v8; // $v0
  int v9; // $v0
  int v10; // $v0
  int v11; // $v0
  int v12; // $v0
  int *v13; // $a1
  int v14; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  if ( v2 == 1 )
  {
    if ( sub_800B09DC(a1) != 0 )
      return sub_800B0C58(a1);
    if ( sub_800B0160(a1) && *(int *)(a1 + 116) <= 0x3FFFF )
    {
      *(_DWORD *)(a1 + 116) = 0x40000;
      v8 = *(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 124) = 0x8000;
      if ( v8 <= 0 )
        *(_DWORD *)(a1 + 120) = 0x8000;
      else
        *(_DWORD *)(a1 + 120) = -32768;
    }
    if ( sub_800B1094(a1) )
    {
      if ( *(__int16 *)(a1 + 110) < 36 )
        return sub_800B10C0(a1);
      if ( *(int *)(a1 + 116) > -262144 )
      {
        v9 = *(_DWORD *)(a1 + 112);
        *(_DWORD *)(a1 + 116) = -262144;
        *(_DWORD *)(a1 + 124) = -32768;
        if ( v9 <= 0 )
          *(_DWORD *)(a1 + 120) = 0x8000;
        else
          *(_DWORD *)(a1 + 120) = -32768;
      }
    }
    if ( *(_BYTE *)(a1 + 610) != 0 )
      v10 = *(_WORD *)(a1 + 460) & 0x2000;
    else
      v10 = *(_WORD *)(a1 + 460) & 0x8000;
    if ( v10 != 0 )
    {
      v11 = *(unsigned __int8 *)(a1 + 598);
      *(_BYTE *)(a1 + 598) = v11 - 1;
      if ( v11 << 24 > 0 )
      {
        sub_800B428C((_DWORD *)a1);
        if ( *(__int16 *)(a1 + 110) < 35 )
          *(_WORD *)(a1 + 110) = 35;
        if ( *(__int16 *)(a1 + 110) >= 147 )
          *(_WORD *)(a1 + 110) = 147;
        return sub_80026A04(a1);
      }
    }
    ++*(_BYTE *)(a1 + 8);
    sub_80026A04(a1);
    if ( *(_DWORD *)(a1 + 124) != 0 )
      *(_DWORD *)(a1 + 124) = 0x8000;
    if ( *(int *)(a1 + 112) <= 0 )
    {
      *(_DWORD *)(a1 + 112) = -524288;
      v12 = 4096;
    }
    else
    {
      *(_DWORD *)(a1 + 112) = 0x80000;
      v12 = -4096;
    }
    *(_DWORD *)(a1 + 120) = v12;
    if ( *(_BYTE *)(a1 + 610) != 0 )
      v13 = (int *)off_800FE49C;
    else
      v13 = (int *)off_800FE498;
    return sub_800268BC(a1, (int)v13);
  }
  else
  {
    if ( v2 < 2 )
    {
      if ( *(char *)(a1 + 77) != -1 )
      {
        *(_BYTE *)(a1 + 8) = 1;
        *(_DWORD *)(a1 + 124) = 0;
        *(_DWORD *)(a1 + 116) = 0;
        *(_BYTE *)(v3 + 611) = 0;
        v5 = *(unsigned __int8 *)(a1 + 610);
        *(_BYTE *)(a1 + 611) = 0;
        if ( v5 != 0 )
        {
          *(_DWORD *)(a1 + 112) = -458752;
          *(_DWORD *)(a1 + 120) = -32768;
          v6 = 10;
        }
        else
        {
          *(_DWORD *)(a1 + 112) = 655360;
          *(_DWORD *)(a1 + 120) = 40960;
          v6 = 12;
        }
        *(_BYTE *)(a1 + 598) = v6;
        if ( *(_BYTE *)(a1 + 502) == 0 )
        {
          v7 = -*(_DWORD *)(a1 + 120);
          *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
          *(_DWORD *)(a1 + 120) = v7;
        }
      }
      return sub_80026A04(a1);
    }
    if ( v2 != 2 )
    {
      result = -1;
      if ( v2 != 3 )
        return result;
      if ( *(char *)(a1 + 77) == -1 )
      {
        if ( *(__int16 *)(a1 + 110) >= 36 )
          return sub_800F901C(a1);
        else
          return sub_800AF7EC(a1);
      }
      return sub_80026A04(a1);
    }
    if ( sub_800B09DC(a1) != 0 )
      return sub_800B0C58(a1);
    sub_80026A04(a1);
    if ( *(char *)(a1 + 77) == -1 )
    {
      v14 = *(unsigned __int8 *)(a1 + 8);
      *(_BYTE *)(a1 + 77) = 0;
      result = v14 + 1;
      *(_BYTE *)(a1 + 8) = result;
    }
    else
    {
      sub_800B428C((_DWORD *)a1);
      if ( *(__int16 *)(a1 + 110) < 35 )
        *(_WORD *)(a1 + 110) = 35;
      result = 147;
      if ( *(__int16 *)(a1 + 110) >= 147 )
        *(_WORD *)(a1 + 110) = 147;
    }
  }
  return result;
}


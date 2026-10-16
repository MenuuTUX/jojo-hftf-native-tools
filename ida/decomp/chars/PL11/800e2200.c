// sub_800E2200
int __fastcall sub_800E2200(int a1)
{
  int v2; // $v1
  int result; // $v0
  int v4; // $v0
  int *v5; // $a1
  unsigned __int8 v6; // $a1
  char v7; // $v0
  char v8; // $v0
  bool v9; // dc
  __int16 v10; // $v1
  int v11; // $v1
  int v12; // $v1

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 == 1 )
  {
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) != -1 )
    {
      v6 = *(_BYTE *)(a1 + 610);
      v7 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 611) = 0;
      *(_BYTE *)(a1 + 598) = 0;
      *(_BYTE *)(a1 + 77) = 0;
      *(_DWORD *)(a1 + 124) = 0;
      *(_DWORD *)(a1 + 116) = 0;
      *(_BYTE *)(a1 + 8) = v7 + 1;
      sub_800BB5A0(a1, v6);
      result = *(unsigned __int8 *)(a1 + 517);
      if ( *(_BYTE *)(a1 + 517) == 0 )
      {
        if ( *(_BYTE *)(a1 + 610) != 0 )
          return sub_800E6134(a1, 0, 1);
        else
          return sub_800E6134(a1, 0, 0);
      }
    }
  }
  else
  {
    if ( *(unsigned __int8 *)(a1 + 8) < 2u )
    {
      v4 = *(unsigned __int8 *)(a1 + 610);
      *(_BYTE *)(a1 + 8) = 1;
      if ( v4 != 0 )
        v5 = (int *)off_800E89F0;
      else
        v5 = (int *)off_800E89EC;
      return sub_800268BC(a1, (int)v5);
    }
    result = 3;
    if ( v2 != 2 )
    {
      if ( v2 == 3 )
      {
        result = sub_800B46A4(a1);
        if ( result == 0 )
        {
          sub_80026A04(a1);
          sub_800BB648((_DWORD *)a1);
          result = -1;
          if ( *(char *)(a1 + 77) == -1 )
            return sub_800AF7EC(a1);
        }
      }
      return result;
    }
    if ( sub_800B09DC(a1) != 0 )
      return sub_800B0C58(a1);
    if ( sub_800B0160(a1) )
      return sub_800B01D8(a1);
    sub_80026A04(a1);
    sub_800BB648((_DWORD *)a1);
    v8 = *(_BYTE *)(a1 + 598) + 1;
    *(_BYTE *)(a1 + 598) = v8;
    v9 = v8 < 4;
    result = v8 < 25;
    if ( !v9 )
    {
      v10 = *(_WORD *)(a1 + 460);
      if ( result == 0 )
        v10 = 0;
      result = v10 & 0x2000;
      if ( *(_BYTE *)(a1 + 610) != 0 )
      {
        if ( (v10 & 0x2000) != 0 )
          return result;
        v11 = 4 * *(_DWORD *)(a1 + 120);
        ++*(_BYTE *)(a1 + 8);
        *(_DWORD *)(a1 + 120) = v11;
        v5 = (int *)off_800E8A2C;
      }
      else
      {
        result = v10 & 0x8000;
        if ( v10 < 0 )
          return result;
        v12 = 4 * *(_DWORD *)(a1 + 120);
        ++*(_BYTE *)(a1 + 8);
        *(_DWORD *)(a1 + 120) = v12;
        v5 = (int *)off_800E8A28;
      }
      return sub_800268BC(a1, (int)v5);
    }
  }
  return result;
}


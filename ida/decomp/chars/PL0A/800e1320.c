// sub_800E1320
int __fastcall sub_800E1320(int a1)
{
  int v1; // $s0
  int v2; // $v0
  int v3; // $v1
  int v4; // $v0
  int v5; // $v0
  int v6; // $v1
  int *v7; // $a1
  int result; // $v0
  char v9; // $v0
  int v10; // $v1
  int v11; // $v1
  __int16 v12; // $v0
  int v13; // $v1
  int v14; // $v1
  int v15; // $v0
  int v16; // $v1
  int *v17; // $a1

  v1 = a1;
  v2 = *(unsigned __int8 *)(a1 + 507);
  v3 = *(_DWORD *)(a1 + 304);
  *(_BYTE *)(a1 + 611) = 0;
  if ( v2 != 0 && *(_BYTE *)(v3 + 32) == 0 )
  {
    if ( *(_BYTE *)(a1 + 7) == 0 )
    {
      v4 = sub_800B09DC(a1);
      a1 = v1;
      if ( v4 == 0 )
      {
        v5 = *(unsigned __int8 *)(v1 + 7);
        *(_WORD *)(v1 + 12) = 8;
        *(_BYTE *)(v1 + 7) = v5 + 1;
        goto LABEL_13;
      }
      return sub_800B0C58(v1);
    }
    if ( *(_BYTE *)(a1 + 7) == 1 )
    {
      sub_80026A04(a1);
      if ( *(_BYTE *)(v1 + 543) != 0 )
      {
        *(_WORD *)(v1 + 110) = 35;
        v6 = *(unsigned __int8 *)(v1 + 610);
        ++*(_BYTE *)(v1 + 7);
        if ( v6 != 0 )
          v7 = (int *)off_800EA168;
        else
          v7 = (int *)off_800EA164;
        sub_800268BC(v1, (int)v7);
      }
      return sub_800BB708(v1);
    }
    if ( *(char *)(a1 + 77) != -1 )
    {
LABEL_13:
      sub_80026A04(a1);
      return sub_800BB708(v1);
    }
    return sub_800AF7EC(v1);
  }
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    if ( sub_800B09DC(a1) == 0 )
    {
      if ( !sub_800B0160(v1) )
      {
        if ( !sub_800B1094(v1) )
        {
          sub_80026A04(v1);
          result = 1;
          if ( *(_BYTE *)(v1 + 77) == 1 )
          {
            v9 = *(_BYTE *)(v1 + 7);
            v10 = *(unsigned __int8 *)(v1 + 610);
            *(_BYTE *)(v1 + 77) = 0;
            *(_BYTE *)(v1 + 7) = v9 + 1;
            if ( v10 != 0 )
            {
              v11 = -524288;
              *(_DWORD *)(v1 + 120) = 98304;
              v12 = 14;
            }
            else
            {
              v11 = 655360;
              *(_DWORD *)(v1 + 120) = -98304;
              v12 = 12;
            }
            *(_DWORD *)(v1 + 112) = v11;
            *(_WORD *)(v1 + 12) = v12;
            result = *(unsigned __int8 *)(v1 + 502);
            if ( *(_BYTE *)(v1 + 502) == 0 )
            {
              result = -*(_DWORD *)(v1 + 112);
              v13 = -*(_DWORD *)(v1 + 120);
              *(_DWORD *)(v1 + 112) = result;
              *(_DWORD *)(v1 + 120) = v13;
            }
          }
          return result;
        }
        return sub_800B10C0(v1);
      }
      return sub_800B0174(v1);
    }
    return sub_800B0C58(v1);
  }
  if ( *(_BYTE *)(a1 + 7) == 1 )
  {
    sub_80026A04(a1);
    if ( sub_800B09DC(v1) != 0 )
      return sub_800B0C58(v1);
    if ( sub_800B0160(v1) )
      return sub_800B0174(v1);
    if ( sub_800B1094(v1) )
      return sub_800B10C0(v1);
    *(_DWORD *)(v1 + 104) += *(_DWORD *)(v1 + 112);
    v14 = *(unsigned __int8 *)(v1 + 610);
    --*(_WORD *)(v1 + 12);
    if ( v14 != 0 )
      v15 = *(_WORD *)(v1 + 460) & 0x2000;
    else
      v15 = *(_WORD *)(v1 + 460) & 0x8000;
    if ( v15 == 0 )
      *(_WORD *)(v1 + 12) = 0;
    result = 35;
    if ( *(_WORD *)(v1 + 12) == 0 )
    {
      *(_WORD *)(v1 + 110) = 35;
      v16 = *(unsigned __int8 *)(v1 + 610);
      ++*(_BYTE *)(v1 + 7);
      if ( v16 != 0 )
        v17 = (int *)off_800EA168;
      else
        v17 = (int *)off_800EA164;
      return sub_800268BC(v1, (int)v17);
    }
  }
  else
  {
    if ( sub_800B09DC(a1) != 0 )
      return sub_800B0C58(v1);
    if ( sub_800B0160(v1) )
      return sub_800B0174(v1);
    if ( sub_800B1094(v1) )
      return sub_800B10C0(v1);
    if ( *(char *)(v1 + 77) == -1 )
      return sub_800AF7EC(v1);
    sub_800BB648((_DWORD *)v1);
    return sub_80026A04(v1);
  }
  return result;
}


// sub_800E0E78
int __fastcall sub_800E0E78(int a1)
{
  int v1; // $s0
  int v2; // $v0
  int v3; // $s1
  int v4; // $v1
  int v5; // $v0
  int v6; // $v1
  int v7; // $v0
  int v8; // $v1
  int result; // $v0
  int v10; // $v1
  int *v11; // $a1
  int v12; // $v1
  int v13; // $v1
  int v14; // $v1
  int v15; // $v0
  int v16; // $v1
  int v17; // $v0
  bool v18; // dc
  int v19; // $v0
  int v20; // $v0
  int v21; // $v1

  v1 = a1;
  v2 = *(unsigned __int8 *)(a1 + 517);
  v3 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 611) = 0;
  if ( v2 == 0 || *(_BYTE *)(a1 + 507) == 0 )
  {
    v14 = *(unsigned __int8 *)(a1 + 7);
    if ( *(_BYTE *)(a1 + 7) == 0 )
    {
      ++*(_BYTE *)(a1 + 7);
      *(_BYTE *)(v3 + 611) = 0;
      v15 = *(unsigned __int8 *)(a1 + 610);
      *(_BYTE *)(a1 + 611) = 0;
      *(_DWORD *)(a1 + 124) = 0;
      *(_DWORD *)(a1 + 116) = 0;
      if ( v15 != 0 )
      {
        *(_DWORD *)(a1 + 112) = -589824;
        *(_DWORD *)(a1 + 120) = 36864;
      }
      else
      {
        *(_DWORD *)(a1 + 112) = 655360;
        *(_DWORD *)(a1 + 120) = -40960;
      }
      if ( *(_BYTE *)(a1 + 502) == 0 )
      {
        v16 = -*(_DWORD *)(a1 + 120);
        *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
        *(_DWORD *)(a1 + 120) = v16;
      }
      return sub_80026A04(a1);
    }
    if ( v14 == 1 )
    {
      if ( sub_800B09DC(a1) == 0 )
      {
        if ( !sub_800B0160(v1) )
        {
          if ( !sub_800B1094(v1) )
          {
            sub_80026A04(v1);
            result = 10;
            if ( *(char *)(v1 + 77) == -1 )
            {
              *(_WORD *)(v1 + 12) = 10;
              v17 = *(unsigned __int8 *)(v1 + 7);
              *(_BYTE *)(v1 + 77) = 0;
              *(_WORD *)(v1 + 14) = 16;
              result = v17 + 1;
              *(_BYTE *)(v1 + 7) = result;
            }
            return result;
          }
          return sub_800B10C0(v1);
        }
        return sub_800B01D8(v1);
      }
    }
    else
    {
      result = 3;
      if ( v14 != 2 )
      {
        if ( v14 != 3 )
          return result;
        v18 = sub_800B46A4(a1) != 0;
        result = -1;
        if ( v18 )
          return result;
        if ( *(char *)(v1 + 77) == -1 )
          return sub_800AF7EC(v1);
        sub_800BB648((_DWORD *)v1);
        a1 = v1;
        return sub_80026A04(a1);
      }
      sub_80026A04(a1);
      if ( sub_800B09DC(v1) == 0 )
      {
        if ( !sub_800B0160(v1) )
        {
          if ( !sub_800B1094(v1) )
          {
            *(_DWORD *)(v1 + 104) += *(_DWORD *)(v1 + 112);
            v18 = *(__int16 *)(v1 + 12) < 4;
            --*(_WORD *)(v1 + 14);
            if ( !v18 )
            {
              v19 = *(_BYTE *)(v1 + 610) != 0 ? *(_WORD *)(v1 + 460) & 0x8000 : *(_WORD *)(v1 + 460) & 0x2000;
              if ( v19 != 0 )
                *(_WORD *)(v1 + 12) = 3;
            }
            v20 = *(unsigned __int16 *)(v1 + 12) - 1;
            *(_WORD *)(v1 + 12) = v20;
            v18 = v20 << 16 != 0;
            result = 35;
            if ( !v18 )
            {
              *(_WORD *)(v1 + 110) = 35;
              v21 = *(unsigned __int8 *)(v1 + 610);
              ++*(_BYTE *)(v1 + 7);
              if ( v21 == 0 )
              {
                v11 = (int *)off_800EA504;
                return sub_800268BC(v1, (int)v11);
              }
              goto LABEL_60;
            }
            return result;
          }
          return sub_800B10C0(v1);
        }
        return sub_800B01D8(v1);
      }
    }
    return sub_800B0C58(v1);
  }
  if ( *(_BYTE *)(a1 + 507) == 2 )
  {
    if ( *(_BYTE *)(a1 + 7) != 0 )
    {
      if ( *(_BYTE *)(a1 + 7) == 1 )
      {
        *(_DWORD *)(a1 + 112) = *(_DWORD *)(v3 + 112);
        *(_DWORD *)(a1 + 120) = *(_DWORD *)(v3 + 120);
        sub_800BB648((_DWORD *)a1);
        sub_80026A04(v1);
        result = 7;
        if ( *(_BYTE *)(v1 + 543) != 0 || *(_BYTE *)(v3 + 506) != 7 )
        {
          v13 = *(unsigned __int8 *)(v1 + 610);
          ++*(_BYTE *)(v1 + 7);
          if ( v13 == 0 )
          {
            v11 = (int *)off_800EA504;
            return sub_800268BC(v1, (int)v11);
          }
          goto LABEL_60;
        }
        return result;
      }
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(v1 + 77) != -1 )
        return result;
      return sub_800AF7EC(v1);
    }
    ++*(_BYTE *)(a1 + 7);
    *(_BYTE *)(v3 + 611) = 0;
    *(_BYTE *)(a1 + 611) = 0;
    *(_DWORD *)(a1 + 124) = 0;
    *(_DWORD *)(a1 + 116) = 0;
    *(_DWORD *)(a1 + 112) = *(_DWORD *)(v3 + 112);
    *(_DWORD *)(a1 + 120) = *(_DWORD *)(v3 + 120);
    return sub_80026A04(a1);
  }
  v4 = *(unsigned __int8 *)(a1 + 7);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    sub_800BB708(a1);
    ++*(_BYTE *)(v1 + 7);
    *(_BYTE *)(v3 + 611) = 0;
    v5 = *(unsigned __int8 *)(v1 + 610);
    *(_BYTE *)(v1 + 611) = 0;
    *(_DWORD *)(v1 + 124) = 0;
    *(_DWORD *)(v1 + 116) = 0;
    if ( v5 != 0 )
    {
      v6 = 98304;
      v7 = -589824;
    }
    else
    {
      v6 = -98304;
      v7 = 655360;
    }
    *(_DWORD *)(v1 + 112) = v7;
    *(_DWORD *)(v1 + 120) = v6;
    a1 = v1;
    if ( *(_BYTE *)(v1 + 502) == 0 )
    {
      v8 = -*(_DWORD *)(v1 + 120);
      *(_DWORD *)(v1 + 112) = -*(_DWORD *)(v1 + 112);
      *(_DWORD *)(v1 + 120) = v8;
    }
    return sub_80026A04(a1);
  }
  if ( v4 != 1 )
  {
    if ( v4 == 2 )
      sub_800BB708(a1);
    sub_80026A04(v1);
    result = -1;
    if ( *(char *)(v1 + 77) != -1 )
      return result;
    return sub_800AF7EC(v1);
  }
  sub_800BB708(a1);
  sub_80026A04(v1);
  if ( *(_BYTE *)(v1 + 507) != 2 )
  {
    result = *(unsigned __int8 *)(v1 + 543);
    if ( *(_BYTE *)(v1 + 543) == 0 )
      return result;
    v10 = *(unsigned __int8 *)(v1 + 610);
    ++*(_BYTE *)(v1 + 7);
    if ( v10 == 0 )
    {
      v11 = (int *)off_800EA504;
      return sub_800268BC(v1, (int)v11);
    }
    goto LABEL_60;
  }
  result = 7;
  if ( *(_BYTE *)(v1 + 543) != 0 || *(_BYTE *)(v3 + 506) != 7 )
  {
    v12 = *(unsigned __int8 *)(v1 + 610);
    *(_BYTE *)(v1 + 7) = 3;
    if ( v12 == 0 )
    {
      v11 = (int *)off_800EA504;
      return sub_800268BC(v1, (int)v11);
    }
LABEL_60:
    v11 = (int *)off_800EA508;
    return sub_800268BC(v1, (int)v11);
  }
  return result;
}


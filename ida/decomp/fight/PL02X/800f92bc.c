// sub_800F92BC
int __fastcall sub_800F92BC(int a1)
{
  int v2; // $s1
  int v3; // $v1
  int v4; // $v1
  int *v5; // $a1
  __int16 v6; // $v0
  int result; // $v0
  int v8; // $v1
  bool v9; // dc

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(unsigned __int8 *)(a1 + 7);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    v4 = *(unsigned __int8 *)(a1 + 11);
    ++*(_BYTE *)(a1 + 7);
    *(_DWORD *)(a1 + 112) = 0x40000;
    *(_DWORD *)(a1 + 116) = -327680;
    *(_DWORD *)(a1 + 120) = 10240;
    *(_DWORD *)(a1 + 124) = 0;
    if ( v4 == 0 )
    {
      *(_DWORD *)(a1 + 112) = -262144;
      *(_DWORD *)(a1 + 120) = -10240;
    }
    sub_80024104(a1, 282);
    *(_BYTE *)(v2 + 507) = 0;
    *(_BYTE *)(a1 + 507) = 0;
    *(_BYTE *)(a1 + 517) = 1;
    *(_BYTE *)(v2 + 517) = 1;
    *(_DWORD *)(a1 + 12) = 4;
    *(_DWORD *)(a1 + 264) = 0;
    sub_800BB2A4(a1, 32);
    sub_800BB30C(a1);
    v5 = (int *)off_80102280;
    return sub_800268BC(a1, (int)v5);
  }
  switch ( v3 )
  {
    case 1:
      if ( sub_800B2738(a1) )
      {
        *(_WORD *)(a1 + 110) = 35;
        *(_BYTE *)(a1 + 7) = 3;
        v5 = (int *)off_801020E0;
        return sub_800268BC(a1, (int)v5);
      }
      v6 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v6;
      if ( v6 == -1 )
      {
        *(_WORD *)(a1 + 12) = 4;
        sub_800FB7E8(a1, 3, 2);
        sub_800FB7E8(a1, 3, 3);
        sub_800FB7E8(a1, 3, 4);
      }
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      result = 327680;
      if ( *(_BYTE *)(a1 + 313) != 0 )
      {
        *(_DWORD *)(a1 + 112) = 327680;
        *(_DWORD *)(a1 + 120) = -16384;
        *(_DWORD *)(a1 + 116) = -65536;
        *(_DWORD *)(a1 + 124) = -32768;
        v8 = *(unsigned __int8 *)(a1 + 11);
        ++*(_BYTE *)(a1 + 7);
        if ( v8 != 0 )
        {
          *(_DWORD *)(a1 + 112) = -327680;
          *(_DWORD *)(a1 + 120) = 0x4000;
        }
        v5 = (int *)off_80102274;
        return sub_800268BC(a1, (int)v5);
      }
      break;
    case 2:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      v9 = !sub_800B2738(a1);
      result = 35;
      if ( v9 )
        return result;
      *(_WORD *)(a1 + 110) = 35;
      *(_BYTE *)(a1 + 7) = 3;
      v5 = (int *)off_80102210;
      return sub_800268BC(a1, (int)v5);
    case 3:
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        sub_80024104(a1, 109);
        result = *(unsigned __int8 *)(a1 + 7) + 1;
        *(_BYTE *)(a1 + 7) = result;
      }
      break;
    default:
      return sub_800FB6EC(a1);
  }
  return result;
}


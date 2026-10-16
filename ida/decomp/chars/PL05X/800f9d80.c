// sub_800F9D80
int __fastcall sub_800F9D80(int a1)
{
  int v2; // $s1
  char v3; // $v0
  int *v4; // $a1
  int v5; // $v1
  char v6; // $v0
  int result; // $v0
  char v8; // $v0
  __int16 v9; // $v1
  int v10; // $v1
  int v11; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      v3 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 263) = 16;
      *(_BYTE *)(a1 + 8) = v3 + 1;
      sub_80024104(a1, 292);
      v4 = (int *)off_80104414;
      return sub_800268BC(a1, (int)v4);
    case 1:
      v5 = *(char *)(a1 + 77);
      *(_BYTE *)(a1 + 263) = 16;
      if ( v5 == -1 && *(_BYTE *)(v2 + 543) == 0 )
      {
        v6 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 1) = 0;
        *(_BYTE *)(a1 + 8) = v6 + 1;
        *(_BYTE *)(v2 + 543) = 1;
        *(_WORD *)(a1 + 12) = 20;
      }
      return sub_80026A04(a1);
    case 2:
      *(_BYTE *)(a1 + 263) = 16;
      result = *(unsigned __int16 *)(a1 + 12) - 1;
      if ( *(_WORD *)(a1 + 12) != 0 )
      {
        *(_WORD *)(a1 + 12) = result;
      }
      else
      {
        result = *(unsigned __int8 *)(v2 + 543);
        if ( *(_BYTE *)(v2 + 543) == 0 )
        {
          result = *(unsigned __int8 *)(a1 + 8) + 1;
          *(_BYTE *)(a1 + 8) = result;
          return result;
        }
      }
      *(_BYTE *)(a1 + 1) = 0;
      return result;
    case 3:
      v8 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 263) = 16;
      *(_BYTE *)(a1 + 8) = v8 + 1;
      sub_80024104(a1, 293);
      v9 = *(_WORD *)(v2 + 106);
      *(_BYTE *)(a1 + 1) = 1;
      *(_WORD *)(a1 + 106) = v9;
      v4 = (int *)off_80104418;
      return sub_800268BC(a1, (int)v4);
    case 4:
      v10 = *(char *)(a1 + 77);
      *(_BYTE *)(a1 + 263) = 16;
      if ( v10 == -1 && *(_BYTE *)(v2 + 543) == 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        *(_BYTE *)(v2 + 543) = 1;
      }
      return sub_80026A04(a1);
    default:
      v11 = *(unsigned __int8 *)(a1 + 507);
      *(_BYTE *)(a1 + 263) = 0;
      if ( v11 != 0 || *(_BYTE *)(a1 + 515) != 0 )
        return sub_800C1F38(a1);
      *(_BYTE *)(a1 + 1) = 0;
      *(_BYTE *)a1 = 0;
      *(_BYTE *)(v2 + 517) = 0;
      result = *(_DWORD *)(a1 + 304);
      *(_BYTE *)(a1 + 517) = 0;
      *(_BYTE *)(result + 32) = 0;
      return result;
  }
}


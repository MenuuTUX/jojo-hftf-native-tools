// sub_800F90AC
int __fastcall sub_800F90AC(int a1)
{
  int v2; // $s1
  int v3; // $a0
  int result; // $v0
  int v5; // $v0
  int v6; // $v1

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 368);
  if ( v2 == 0 )
  {
    *(_BYTE *)(a1 + 8) = 1;
    *(_BYTE *)(a1 + 543) = 0;
    return sub_800268BC(a1, off_80103484);
  }
  if ( v2 == 1 )
  {
    if ( *(unsigned __int8 *)(a1 + 77) == 128 )
    {
      *(_BYTE *)(a1 + 8) = 2;
      sub_80024104(a1, 298);
      v5 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 1);
      if ( v5 != 0 )
      {
        *(_DWORD *)(v5 + 128) = a1;
        *(_BYTE *)(v5 + 4) = *(_BYTE *)(a1 + 519);
        *(_BYTE *)(a1 + 401) |= 1 << *(_BYTE *)(a1 + 519);
      }
    }
    return sub_80026A04(a1);
  }
  if ( *(char *)(a1 + 77) != -1 )
  {
    if ( *(_BYTE *)(a1 + 507) == 0 && *(_BYTE *)(a1 + 515) == 0 && *(_BYTE *)(a1 + 78) == 1 )
      *(_BYTE *)(a1 + 184) = 0x80;
    return sub_80026A04(a1);
  }
  v6 = *(unsigned __int8 *)(a1 + 507);
  *(_BYTE *)(a1 + 543) = 1;
  if ( v6 != 0 || *(_BYTE *)(a1 + 515) != 0 )
    return sub_800C1F38(a1);
  result = *(_DWORD *)(a1 + 304);
  *(_BYTE *)(result + 32) = 0;
  *(_BYTE *)(a1 + 507) = 0;
  *(_BYTE *)(a1 + 517) = 0;
  *(_BYTE *)(v3 + 507) = 0;
  *(_BYTE *)(v3 + 517) = 0;
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)a1 = 0;
  *(_WORD *)(a1 + 238) = 0;
  return result;
}


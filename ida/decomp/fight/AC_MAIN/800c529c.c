// sub_800C529C
int __fastcall sub_800C529C(int a1)
{
  int v2; // $a1
  int v4; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_WORD *)(a1 + 362) != 0 )
  {
    if ( *(_BYTE *)(a1 + 7) != 0 )
    {
      if ( *(_BYTE *)(a1 + 7) == 1 )
      {
        v4 = *(unsigned __int8 *)(a1 + 11);
        ++*(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 563) = 40;
        *(_DWORD *)(a1 + 112) = -884736;
        *(_DWORD *)(a1 + 120) = 0;
        if ( v4 != 0 )
          *(_DWORD *)(a1 + 112) = 884736;
        *(_BYTE *)(*(_DWORD *)(v2 + 304) + 32) = 1;
        return sub_800B4AD0(a1, 0x28u);
      }
      else if ( sub_800C36F4(a1) )
      {
        return sub_800C3EF8(a1);
      }
      else
      {
        sub_80026A04(a1);
        return sub_800BB648((_DWORD *)a1);
      }
    }
    else
    {
      *(_BYTE *)(a1 + 7) = 1;
      return sub_800B4AD0(a1, 0x28u);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 1) = 0;
    *(_BYTE *)a1 = 0;
    *(_BYTE *)(v2 + 517) = 0;
    *(_BYTE *)(a1 + 517) = 0;
    *(_BYTE *)(v2 + 507) = 0;
    *(_BYTE *)(a1 + 507) = 0;
    *(_BYTE *)(v2 + 515) = 0;
    *(_BYTE *)(a1 + 515) = 0;
    *(_BYTE *)(*(_DWORD *)(v2 + 304) + 32) = 0;
    *(_BYTE *)(v2 + 1) = 1;
    return sub_800AF7EC(v2);
  }
}


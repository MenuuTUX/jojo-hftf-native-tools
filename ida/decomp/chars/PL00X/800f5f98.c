// sub_800F5F98
int __fastcall sub_800F5F98(int a1)
{
  int v2; // $s1
  int v3; // $v1
  int v5; // $a0
  unsigned __int16 v6; // $a1

  v2 = *(_DWORD *)(a1 + 368);
  sub_800BB708(a1);
  v3 = *(unsigned __int8 *)(a1 + 7);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    *(_BYTE *)(a1 + 7) = 1;
    *(_BYTE *)(a1 + 396) = 19;
    return sub_800268BC(a1, (int)off_800FD7F4);
  }
  if ( v3 == 1 )
  {
    v5 = a1;
    if ( *(_BYTE *)(a1 + 543) != 0 )
    {
      v6 = 8;
LABEL_9:
      ++*(_BYTE *)(a1 + 7);
      *(_BYTE *)(a1 + 543) = 0;
      sub_800B4AD0(v5, v6);
    }
  }
  else if ( v3 == 2 )
  {
    v5 = a1;
    if ( *(_BYTE *)(a1 + 543) != 0 )
    {
      v6 = 23;
      goto LABEL_9;
    }
  }
  else if ( *(_BYTE *)(v2 + 506) != 8 )
  {
    return sub_800AF7EC(a1);
  }
  return sub_80026A04(a1);
}


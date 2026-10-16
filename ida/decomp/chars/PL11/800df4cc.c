// sub_800DF4CC
int __fastcall sub_800DF4CC(int a1)
{
  unsigned __int8 v2; // $a1
  unsigned __int8 v3; // $a1
  int v4; // $s1
  unsigned __int8 *v5; // $s0

  v2 = 0;
  if ( *(_BYTE *)(a1 + 513) != 0 )
  {
    v2 = 10;
    if ( *(_BYTE *)(a1 + 508) == 1 )
      v2 = 11;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 508) == 1 )
    {
      v2 = 1;
    }
    else if ( (*(_WORD *)(a1 + 460) & 0x8000) != 0 )
    {
      v2 = 3;
    }
    if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) != 0 )
      v2 += 5;
  }
  v3 = *((_BYTE *)dword_800E7A60 + 3 * v2 + *(unsigned __int8 *)(a1 + 519));
  v4 = v3;
  v5 = (unsigned __int8 *)dword_800E7AB8 + 2 * v3;
  *(_BYTE *)(a1 + 396) = v3;
  sub_800268BC(a1, (int)*(&off_800E8AE0 + *v5));
  sub_800BB2A4(a1, v5[1]);
  sub_800BB30C(a1);
  sub_800DF410(a1, v4);
  return ((int (__fastcall *)(int))off_800E7B14[v4])(a1);
}


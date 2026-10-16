// sub_800179A8
int __fastcall sub_800179A8(int a1)
{
  int result; // $v0
  int v3; // $a0

  result = *(unsigned __int8 *)(a1 + 49);
  if ( *(_BYTE *)(a1 + 49) == 0 )
  {
    result = sub_80049EDC();
    if ( result == 1 )
    {
      v3 = *(_DWORD *)(a1 + 20);
      *(_BYTE *)(a1 + 45) = 6;
      DsIntToPos(v3, (DslLOC *)(a1 + 8));
      while ( GsGetWorkBase() != 0 )
        sub_80049E4C();
      DsReadyCallback(nullptr);
      DsSyncCallback(sub_80017CC8);
      while ( sub_800495E0(9u, 0, 0, -1) == 0 )
        ;
      while ( sub_800495E0(0xEu, a1 + 43, 0, -1) == 0 )
        ;
      while ( sub_800495E0(0xDu, a1 + 4, 0, -1) == 0 )
        ;
      while ( sub_800495E0(0x15u, a1 + 8, 0, -1) == 0 )
        ;
      do
        result = sub_800495E0(0x1Bu, 0, 0, -1);
      while ( result == 0 );
    }
  }
  *(_BYTE *)(a1 + 60) = 0;
  return result;
}


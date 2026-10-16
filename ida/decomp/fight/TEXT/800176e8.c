// sub_800176E8
int __fastcall sub_800176E8(int a1)
{
  int result; // $v0
  int v3; // $a0

  result = sub_80049EDC();
  if ( result == 1 )
  {
    v3 = *(_DWORD *)(a1 + 12);
    *(_BYTE *)(a1 + 45) = 2;
    *(_BYTE *)(a1 + 41) = 0;
    *(_BYTE *)(a1 + 44) = 0;
    *(_BYTE *)(a1 + 60) = 2;
    *(_DWORD *)(a1 + 20) = v3;
    DsIntToPos(v3, (DslLOC *)(a1 + 8));
    *(_WORD *)(a1 + 66) = 240;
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
  return result;
}


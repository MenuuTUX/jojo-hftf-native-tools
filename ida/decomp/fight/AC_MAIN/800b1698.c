// sub_800B1698
int __fastcall sub_800B1698(int a1)
{
  int v1; // $s0
  int v2; // $s2
  int v3; // $s3
  int result; // $v0
  int v5; // $s1
  bool v6; // dc
  int v7; // $s0
  int v8; // $v1

  v1 = *(_DWORD *)(a1 + 372);
  v2 = *(_DWORD *)(v1 + 380);
  v3 = *(_DWORD *)(v1 + 384);
  result = 0;
  if ( *(_BYTE *)(v1 + 311) != 13 )
  {
    result = 0;
    if ( *(_BYTE *)(v1 + 513) == 0 )
    {
      if ( byte_80066CA2 == 0 || (result = 0, (byte_80066CA2 & 0x7F) == 3) )
      {
        if ( *(_BYTE *)(v1 + 507) != 0 || *(_BYTE *)(v1 + 506) == 12 || (result = 0, *(_BYTE *)(v1 + 517) == 0) )
        {
          result = 0;
          if ( byte_80066CC4 == 0 )
          {
            if ( *(_BYTE *)(v1 + 311) != 6 || *(_BYTE *)(v1 + 507) == 0 || (result = 0, *(_WORD *)(v1 + 110) == 35) )
            {
              if ( *(_BYTE *)(a1 + 314) != 0 )
              {
                v5 = *(_DWORD *)(a1 + 372);
                if ( *(_BYTE *)(v1 + 311) != 6 )
                  v5 = *(_DWORD *)(a1 + 376);
              }
              else
              {
                v5 = *(_DWORD *)(a1 + 372);
              }
              if ( *(_BYTE *)(v2 + 316) != 1
                || sub_800B1A90(*(_DWORD *)(v1 + 380), v1) == 0
                || (v6 = sub_800B1C28(v2, v5, *(_WORD *)(v2 + 308)), result = 1, !v6) )
              {
                if ( *(_BYTE *)(v3 + 517) == 0
                  || *(_BYTE *)(v3 + 316) != 1
                  || sub_800B1A90(v3, v1) == 0
                  || (v6 = sub_800B1C28(v3, v5, *(_WORD *)(v3 + 308)), result = 1, !v6) )
                {
                  v7 = dword_80073B40[((*(char *)(v1 + 310) + 2) ^ 1) + 64];
                  result = 0;
                  if ( v7 != 0 )
                  {
                    do
                    {
                      if ( *(_BYTE *)(v7 + 316) == 1 )
                      {
                        v8 = *(char *)(v7 + 311);
                        if ( v8 == 16 || v8 == 23 )
                        {
                          v6 = !sub_800B18E0(v7, v5);
                          result = 1;
                          if ( !v6 )
                            return result;
                        }
                        else if ( sub_800B1A90(v7, v5) != 0 )
                        {
                          v6 = sub_800B1C28(v7, v5, *(_WORD *)(v7 + 308));
                          result = 1;
                          if ( v6 )
                            return result;
                        }
                      }
                      v7 = *(_DWORD *)(v7 + 100);
                    }
                    while ( v7 != 0 );
                    return 0;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}


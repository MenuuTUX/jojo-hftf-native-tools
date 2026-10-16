// sub_800ABB64
BOOL __fastcall sub_800ABB64(int a1, int a2)
{
  int v2; // $a2
  BOOL result; // $v0
  int v5; // $a1
  int v6; // $v0
  char v7; // $v1
  int v8; // $v0
  int v9; // $v0
  bool v10; // dc
  int v11; // $v1
  int v12; // $a1
  int v13; // $a1
  int v14; // $v0
  int v15; // $v1

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 300) + 24) + 48 * *(unsigned __int8 *)(a1 + 312);
  if ( *(_BYTE *)(v2 + 4) == 5 || *(_BYTE *)(a2 + 311) == 13 )
    return false;
  result = false;
  if ( *(_BYTE *)(a2 + 361) == 0 )
  {
    result = false;
    if ( *(_BYTE *)(a2 + 513) == 0 )
    {
      result = false;
      if ( *(_BYTE *)(a2 + 5) == 1 )
      {
        result = false;
        if ( *(_BYTE *)(a2 + 6) == 0 )
        {
          v5 = 0;
          if ( byte_80066C6C == 3 )
          {
            if ( (dword_80066CB4[2] & 4) != 0 )
              goto LABEL_16;
            if ( (dword_80066CB4[2] & 0x10) != 0 )
            {
LABEL_15:
              v5 = 1;
LABEL_16:
              v7 = *(_BYTE *)(v2 + 4);
              if ( *(_WORD *)(a2 + 110) == 35 )
              {
                result = false;
                if ( *(_BYTE *)(a2 + 521) == 0 )
                  return result;
                result = false;
                if ( *(_BYTE *)(*(_DWORD *)(a2 + 304) + 32) != 0 )
                  return result;
                v14 = v5;
                if ( *(_BYTE *)(a2 + 507) != 2 || (v14 = v5, *(_BYTE *)(a2 + 314) != 0) )
                {
                  v10 = v14 != 0;
                  result = true;
                  if ( v10 )
                    return result;
                  v15 = *(_BYTE *)(v2 + 4) & 0x7F;
                  if ( v15 != 1 && v15 != 6 )
                  {
                    if ( v15 == 2 )
                      return (*(_WORD *)(a2 + 460) & 0x4000) != 0;
                    else
                      return (*(_WORD *)(a2 + 460) & 0x4000) == 0;
                  }
                  return true;
                }
              }
              else
              {
                if ( v7 == 3 )
                  return false;
                result = false;
                if ( *(_BYTE *)(a1 + 316) != 1 )
                  return result;
                v8 = v5;
                if ( *(_WORD *)(a1 + 110) == 35 )
                {
                  v8 = v5;
                  if ( *(_BYTE *)(v2 + 22) == 0 )
                    return false;
                }
                if ( v8 == 0 )
                {
                  if ( v7 < 0 && v7 == 6 )
                    v9 = *(_WORD *)(a2 + 460) & 0xA000;
                  else
                    v9 = sub_800B1A90(a1, a2);
                  v10 = v9 != 0;
                  result = false;
                  if ( !v10 )
                    return result;
                  goto LABEL_33;
                }
                if ( byte_80066C6C == 3 && (dword_80066CB4[2] & 4) == 0 )
                {
                  result = true;
                  if ( (dword_80066CB4[2] & 0x10) != 0 )
                    return result;
                }
                if ( *(_BYTE *)(a2 + 311) != 14 )
                {
                  result = false;
                  if ( (byte_80066C60 & 1) != 0 )
                    return result;
LABEL_33:
                  if ( *(_BYTE *)(a2 + 507) == 0 )
                  {
                    result = true;
                    if ( *(_BYTE *)(a2 + 521) != 0 )
                      return result;
                    v11 = *(unsigned __int8 *)(a2 + 506);
                    if ( v11 == 4 || v11 == 21 )
                      return *(unsigned __int8 *)(a2 + 517) == 0;
                    return false;
                  }
                  if ( *(_BYTE *)(a2 + 507) == 1 )
                  {
                    result = true;
                    if ( *(_BYTE *)(a2 + 521) != 0 )
                      return result;
                    v12 = *(unsigned __int8 *)(a2 + 506);
                    if ( v12 != 4 )
                      return v12 == 21;
                  }
                  else
                  {
                    result = false;
                    if ( *(_BYTE *)(a2 + 314) == 0 )
                      return result;
                    result = true;
                    if ( *(_BYTE *)(a2 + 521) != 0 )
                      return result;
                    v13 = *(unsigned __int8 *)(a2 + 506);
                    if ( v13 != 4 )
                    {
                      result = false;
                      if ( v13 != 21 )
                        return result;
                    }
                  }
                  return true;
                }
              }
              return false;
            }
            if ( (dword_80066CB4[2] & 0x100) == 0 )
              goto LABEL_16;
            v6 = byte_800A30C8;
          }
          else
          {
            v6 = *(unsigned __int8 *)(a2 + 509);
          }
          if ( v6 == 0 )
            goto LABEL_16;
          goto LABEL_15;
        }
      }
    }
  }
  return result;
}


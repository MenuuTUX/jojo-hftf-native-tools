// sub_800A4BFC
void __fastcall sub_800A4BFC(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12)
{
  int *v12; // $s3
  int v13; // $s4
  int v14; // $s0
  int v15; // $v0
  int v16; // $v0
  int v17; // $v0
  char v18; // $v0
  char v19; // $a0
  int v20; // $v1
  int v21; // $v0
  int v22; // $v0
  int v23; // $v0
  int v24; // $v0
  int v25; // $v0
  int v26; // $v0
  int v27; // $v0
  int v28; // $v0
  int v29; // $v0
  int v30; // $v0
  int v31; // $v0
  int v32; // $v0
  int v33; // $v0
  int v34; // $v0
  int v35; // $v0
  int v36; // $v0
  int v37; // $v0

  v12 = &dword_800CDD50[228 * (unsigned __int8)byte_80066CA4];
  v13 = v12[95];
  if ( *((char *)v12 + 310) != (unsigned __int8)byte_80066CAF )
    goto LABEL_89;
  v14 = SLOBYTE(dword_80066764[2]);
  if ( SLOBYTE(dword_80066764[2]) >= 10 )
    goto LABEL_89;
  v15 = SLOBYTE(dword_80066764[2]) << 24;
  if ( (dword_80066764[0] & 1) == 0 )
  {
    v15 = SLOBYTE(dword_80066764[2]) << 24;
    if ( *(_BYTE *)(v13 + 344) != 0 )
    {
      v14 = SLOBYTE(dword_80066764[2]) + 1;
      ++BYTE2(dword_80066CB4[3]);
      dword_80066CB4[1] |= 1u;
      v15 = v14 << 24;
    }
  }
  if ( v15 >> 24 >= 10 )
    goto LABEL_89;
  v16 = v14 << 24;
  if ( (dword_80066764[0] & 8) == 0 )
  {
    v16 = v14 << 24;
    if ( *(_BYTE *)(v12[76] + 34) == 0 )
    {
      ++v14;
      ++BYTE2(dword_80066CB4[3]);
      dword_80066CB4[1] |= 8u;
      v16 = v14 << 24;
    }
  }
  if ( v16 >> 24 >= 10 )
    goto LABEL_89;
  v17 = v14 << 24;
  if ( (dword_80066764[0] & 0x10) == 0 )
  {
    v17 = v14 << 24;
    if ( *(_BYTE *)(v12[76] + 34) == 10 )
    {
      ++v14;
      ++BYTE2(dword_80066CB4[3]);
      dword_80066CB4[1] |= 0x10u;
      v17 = v14 << 24;
    }
  }
  if ( v17 >> 24 >= 10 )
    goto LABEL_89;
  if ( (dword_80066764[0] & 0x1000) == 0 )
    JUMPOUT(0x800A4DC0);
  if ( (char)v14 >= 10 )
LABEL_89:
    __asm { jr      $ra }
  v18 = sub_800BC20C(*(char *)(a2 + 16));
  v19 = v18;
  if ( (dword_80066764[0] & 0x4000) == 0 )
  {
    v20 = v18 & 0xF;
    v21 = v14 << 24;
    if ( v20 != 7 )
      goto LABEL_22;
    ++v14;
    ++BYTE2(dword_80066CB4[3]);
    dword_80066CB4[1] |= 0x4000u;
  }
  v21 = v14 << 24;
LABEL_22:
  if ( v21 >> 24 >= 10 )
    goto LABEL_89;
  v22 = v14 << 24;
  if ( (dword_80066764[0] & 0x2000) == 0 )
  {
    if ( v19 != 0 )
    {
      v22 = v14 << 24;
      if ( (v19 & 0xF) != (v19 & 0xF0) >> 4 )
        goto LABEL_28;
      ++v14;
      ++BYTE2(dword_80066CB4[3]);
      dword_80066CB4[1] |= 0x2000u;
    }
    v22 = v14 << 24;
  }
LABEL_28:
  if ( v22 >> 24 < 10 )
  {
    v23 = v14 << 24;
    if ( (dword_80066764[0] & 0x8000) == 0 )
    {
      v23 = v14 << 24;
      if ( *((_WORD *)v12 + 181) == 72 )
      {
        ++v14;
        ++BYTE2(dword_80066CB4[3]);
        dword_80066CB4[1] |= 0x8000u;
        v23 = v14 << 24;
      }
    }
    if ( v23 >> 24 < 10 )
    {
      v24 = v14 << 24;
      if ( (dword_80066764[0] & 0x10000) == 0 )
      {
        if ( *((_WORD *)v12 + 181) == 1 )
        {
          ++v14;
          ++BYTE2(dword_80066CB4[3]);
          dword_80066CB4[1] |= 0x10000u;
        }
        v24 = v14 << 24;
      }
      if ( v24 >> 24 < 10 )
      {
        v25 = v14 << 24;
        if ( (dword_80066764[0] & 0x200000) == 0 )
        {
          v25 = v14 << 24;
          if ( byte_80066CAD[1] != 0 )
          {
            ++v14;
            ++BYTE2(dword_80066CB4[3]);
            dword_80066CB4[1] |= 0x200000u;
            v25 = v14 << 24;
          }
        }
        if ( v25 >> 24 < 10 )
        {
          v26 = v14 << 24;
          if ( (dword_80066764[0] & 0x20000) == 0 )
          {
            v26 = v14 << 24;
            if ( *(char *)(*(_DWORD *)(v13 + 304) + 42) >= 20 )
            {
              ++v14;
              ++BYTE2(dword_80066CB4[3]);
              dword_80066CB4[1] |= 0x20000u;
              v26 = v14 << 24;
            }
          }
          if ( v26 >> 24 < 10 )
          {
            v27 = v14 << 24;
            if ( (dword_80066764[0] & 0x40000) == 0 )
            {
              v27 = v14 << 24;
              if ( *(char *)(*(_DWORD *)(v13 + 304) + 42) >= 30 )
              {
                ++v14;
                ++BYTE2(dword_80066CB4[3]);
                dword_80066CB4[1] |= 0x40000u;
                v27 = v14 << 24;
              }
            }
            if ( v27 >> 24 < 10 )
            {
              if ( (dword_80066764[0] & 0x80000) == 0 )
                JUMPOUT(0x800A50A4);
              if ( (char)v14 < 10 )
              {
                v28 = v14 << 24;
                if ( (dword_80066764[0] & 0x100000) == 0 )
                {
                  v28 = v14 << 24;
                  if ( *(char *)(*(_DWORD *)(v13 + 304) + 42) >= 50 )
                  {
                    ++v14;
                    ++BYTE2(dword_80066CB4[3]);
                    dword_80066CB4[1] |= 0x100000u;
                    v28 = v14 << 24;
                  }
                }
                if ( v28 >> 24 < 10 )
                {
                  v29 = v14 << 24;
                  if ( (dword_80066764[0] & 0x800000) == 0 )
                    v29 = v14 << 24;
                  if ( v29 >> 24 < 10 )
                  {
                    v30 = v14 << 24;
                    if ( (dword_80066764[0] & 0x1000000) == 0 )
                      v30 = v14 << 24;
                    if ( v30 >> 24 < 10 )
                    {
                      v31 = v14 << 24;
                      if ( (dword_80066764[0] & 0x2000000) == 0 )
                        v31 = v14 << 24;
                      if ( v31 >> 24 < 10 )
                      {
                        v32 = v14 << 24;
                        if ( (dword_80066764[0] & 0x8000000) == 0 )
                          v32 = v14 << 24;
                        if ( v32 >> 24 < 10 )
                        {
                          v33 = v14 << 24;
                          if ( (dword_80066764[0] & 0x10000000) == 0 )
                          {
                            ++v14;
                            ++BYTE2(dword_80066CB4[3]);
                            dword_80066CB4[1] |= 0x10000000u;
                            v33 = v14 << 24;
                          }
                          if ( v33 >> 24 < 10 )
                          {
                            v34 = v14 << 24;
                            if ( (dword_80066764[0] & 0x20000000) == 0 )
                            {
                              ++v14;
                              ++BYTE2(dword_80066CB4[3]);
                              dword_80066CB4[1] |= 0x20000000u;
                              v34 = v14 << 24;
                            }
                            if ( v34 >> 24 < 10 )
                            {
                              v35 = v14 << 24;
                              if ( (dword_80066764[0] & 0x4000000) == 0 )
                                v35 = v14 << 24;
                              if ( v35 >> 24 < 10 )
                              {
                                if ( (dword_80066764[0] & 0x80) == 0 )
                                {
                                  ++BYTE2(dword_80066CB4[3]);
                                  JUMPOUT(0x800A53D8);
                                }
                                if ( (char)v14 < 10 )
                                {
                                  v36 = v14 << 24;
                                  if ( (dword_80066764[0] & 0x100) == 0 )
                                  {
                                    ++v14;
                                    ++BYTE2(dword_80066CB4[3]);
                                    dword_80066CB4[1] |= 0x100u;
                                    v36 = v14 << 24;
                                  }
                                  if ( v36 >> 24 < 10 )
                                  {
                                    v37 = v14 << 24;
                                    if ( (dword_80066764[0] & 0x200) == 0 )
                                    {
                                      ++BYTE2(dword_80066CB4[3]);
                                      dword_80066CB4[1] |= 0x200u;
                                      v37 = (v14 + 1) << 24;
                                    }
                                    if ( v37 >> 24 < 10 )
                                      JUMPOUT(0x800A549C);
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  goto LABEL_89;
}


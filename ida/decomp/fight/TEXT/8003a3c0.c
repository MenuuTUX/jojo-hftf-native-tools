// SetGeomOffset
void SetGeomOffset(int ofx, int ofy)
{
  _$A0 = ofx << 16;
  _$A1 = ofy << 16;
  __asm
  {
    ctc2    $a0, $24 # ctc2 -> GTE.OFX
    ctc2    $a1, $25 # ctc2 -> GTE.OFY
  }
}


// SetGeomScreen
void SetGeomScreen(int h)
{
  __asm { ctc2    $a0, $26 # ctc2 -> GTE.H }
}


/* class_141f1d780::vf8 @ 0x141042630
 * name: class_141f1d780::vf8 (vtable); C name class_141f1d780__vf8
 * 45 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141042653 enum AKRESULT AK::Monitor::AddTranslator(class AkErrorMessageTranslator*, bool)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141f1d780 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x141f1d780 vtable_141f1d780 [code]
 * interface:
 *   signature: void class_141f1d780__vf8()  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141042630 class_141f1d780__vf8 (45 bytes)
// likely: that there is no result (heuristic)
void class_141f1d780__vf8(void)
{
    uint32_t local_18;
    uint8_t local_10;

    local_10 = 0;
    local_18 = 0;
    AK__Monitor__AddTranslator();
    return;
}

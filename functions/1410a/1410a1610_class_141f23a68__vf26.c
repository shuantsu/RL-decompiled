/* class_141f23a68::vf26 @ 0x1410a1610
 * name: class_141f23a68::vf26 (vtable); C name class_141f23a68__vf26
 * 73 bytes, 6 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a1641 sub_1410a0ae0
 * tail calls:
 *   sub_1410a3860
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23a68 (slot 26, overrides _purecall) [likely]
 * vtable slots:
 *   slot 26 of 0x141f23a68 vtable_141f23a68 [code]
 * interface:
 *   signature: void class_141f23a68__vf26(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23a68; /* likely: a class, its layout is in types.h; fields used here: f0x62_8, f0xc8_8 */

// 0x1410a1610 class_141f23a68__vf26 (73 bytes)
// likely: that there is no result (heuristic)
void class_141f23a68__vf26(struct class_141f23a68 *this)
{
    uint8_t v1;
    uint64_t local_18;
    uint8_t local_10;

    v1 = this->f0x62_8;
    if ((v1 & 1) == 0 && (v1 & 0xf) != 0) {
        return;
    }
    if ((this->f0xc8_8 & 1) != 0) {
        local_18 = 0;
        local_10 = 0;
        sub_1410a0ae0(this, &local_18);
    }
    sub_1410a3860(this); return;
}

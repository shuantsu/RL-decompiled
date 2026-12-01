/* class_142038a28::vf0 @ 0x1415b2640
 * name: class_142038a28::vf0 (vtable); C name class_142038a28__vf0
 * 149 bytes, 11 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b2658 sub_141637630
 *   0x1415b266b (indirect)
 *   0x1415b267b (indirect)
 *   0x1415b269b sub_141637f00
 *   0x1415b26c0 sub_141637f00
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142038a28 (slot 0, overrides class_142036b00::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x142038a28 vtable_142038a28 [code]
 * interface:
 *   signature: void class_142038a28__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142038a28; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_64, f0x60_32, f0x80_32 */

// 0x1415b2640 class_142038a28__vf0 (149 bytes)
// likely: that there is no result (heuristic)
void class_142038a28__vf0(struct class_142038a28 *this, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2;

    sub_141637630((struct class_142051b18 *)this, a2, a3);
    if (this->f0x48_64 != 0) {
        ((fn_t)a3)(a2, (void *)this + 72) /* likely */;
    }
    if (this->f0x50_64 != 0) {
        ((fn_t)a3)(a2, (void *)this + 80) /* likely */;
    }
    v1 = this->f0x60_32;
    if ((uint8_t)(v1 & 0x1f) >= 11 && ((uint8_t)(v1 >> 9) & 1) == 0) {
        sub_141637f00(a2, (void *)this + 96, a3);
    }
    v2 = this->f0x80_32;
    if ((uint8_t)(v2 & 0x1f) >= 11 && ((uint8_t)(v2 >> 9) & 1) == 0) {
        sub_141637f00(a2, (void *)this + 128, a3);
    }
    return;
}

/* class_141a8bc00::vf94 @ 0x1403c99c0
 * name: class_141a8bc00::vf94 (vtable); C name class_141a8bc00__vf94
 * 144 bytes, 5 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c9a24 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a8bc00 (slot 94, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 94 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 94 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 94 of 0x141b54c48 vtable_141b54c48 [code]
 * interface:
 *   signature: void class_141a8bc00__vf94(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8bc00::vf95 at 0x1402ea55a, through class_141a8bc00::vf94
 */
struct class_141a8bc00; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x74_32 */

// 0x1403c99c0 class_141a8bc00__vf94 (144 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_141a8bc00__vf94(struct class_141a8bc00 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v4;
    int32_t v3, v5;

    v1 = a6;
    v2 = a5;
    if ((int32_t)this->f0x70_32 >= 1) {
        v3 = 0;
        do {
            v4 = (int32_t)(v3 * this->f0x74_32);
            this->vt->vf93(this, v4 + a2, v4 + a3, a4, v2, v1) /* likely */;
            v5 = v3 + 1;
            v3 = v5;
        } while (v3 < (int32_t)this->f0x70_32);
    }
    return;
}

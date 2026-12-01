/* class_142091e00::vf12 @ 0x141865f10
 * name: class_142091e00::vf12 (vtable); C name class_142091e00__vf12
 * 72 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141865f3c sub_141753c30
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142091e00 (slot 12, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 12 of 0x142091e00 vtable_142091e00 [code]
 *   slot 12 of 0x142099e90 vtable_142099e90 [code]
 *   slot 12 of 0x1420a11f0 vtable_1420a11f0 [code]
 * interface:
 *   signature: void class_142091e00__vf12(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142091e00; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64, f0x68_64 */

// 0x141865f10 class_142091e00__vf12 (72 bytes)
// likely: that there is no result (heuristic)
void class_142091e00__vf12(struct class_142091e00 *this, void *a2)
{
    uint64_t v1;

    v1 = this->f0x60_64;
    if (this->f0x68_64 <= v1) {
        sub_141753c30((void *)this + 88, (uint32_t)(((int64_t)(v1 - this->f0x58_64) >> 3 << 1) + 2));
    }
    *(ptr_u *)this->f0x60_64 = a2;
    this->f0x60_64 = this->f0x60_64 + 8;
    return;
}

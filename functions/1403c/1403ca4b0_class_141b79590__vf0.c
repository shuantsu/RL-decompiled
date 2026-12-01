/* class_141b79590::vf0 @ 0x1403ca4b0
 * name: class_141b79590::vf0 (vtable); C name class_141b79590__vf0
 * 54 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ca4d0 sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b79590 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141b79590 vtable_141b79590 [code]
 * interface:
 *   signature: void class_141b79590__vf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b79590; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_64 */

// 0x1403ca4b0 class_141b79590__vf0 (54 bytes)
// likely: that there is no result (heuristic)
void class_141b79590__vf0(struct class_141b79590 *this)
{
    uint64_t v1;

    this->f0xc8_64 = 0;
    v1 = this->f0xc0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xc0_64 = 0;
    }
    return;
}

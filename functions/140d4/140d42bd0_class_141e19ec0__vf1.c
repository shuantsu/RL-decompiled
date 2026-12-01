/* class_141e19ec0::vf1 @ 0x140d42bd0
 * name: class_141e19ec0::vf1 (vtable); C name class_141e19ec0__vf1
 * 79 bytes, 9 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d42be9 sub_140d32440
 *   0x140d42c00 sub_140d32290
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e19ec0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141e19ec0 vtable_141e19ec0 [code]
 * interface:
 *   signature: i64@rax class_141e19ec0__vf1(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e19ec0::vf17 at 0x140d42c3c, through class_141e19ec0::vf1 (vf1__purecall)
 */
struct class_141e19ec0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x118_32 */

// 0x140d42bd0 class_141e19ec0__vf1 (79 bytes)
// likely: the result (heuristic)
uint64_t class_141e19ec0__vf1(struct class_141e19ec0 *this, uint32_t a2)
{
    if (a2 != 0 || this->f0x8_32 != a2) {
        return 0x80004005;
    }
    if (this->f0x10_32 != 0) {
        return 0;
    }
    sub_140d32440(this);
    if (this->f0x10_32 == 0 && this->f0x118_32 == 0) {
        sub_140d32290(this);
    }
    this->f0x10_32 = 1;
    return 0;
}

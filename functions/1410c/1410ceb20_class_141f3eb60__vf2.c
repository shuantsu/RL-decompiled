/* class_141f3eb60::vf2 @ 0x1410ceb20
 * name: class_141f3eb60::vf2 (vtable); C name class_141f3eb60__vf2
 * 88 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ceb31 sub_1410d0410
 *   0x1410ceb3a sub_1410d0410
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f3eb60 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141f3eb60 vtable_141f3eb60 [code]
 * interface:
 *   signature: i32@rax class_141f3eb60__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3eb60; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x104_32 */

// 0x1410ceb20 class_141f3eb60__vf2 (88 bytes)
// likely: the result (heuristic)
int32_t class_141f3eb60__vf2(struct class_141f3eb60 *this)
{
    uint32_t v1, v2;

    sub_1410d0410((void *)this + 32);
    sub_1410d0410((void *)this + 48);
    if (this->f0x104_32 != 0) {
        v1 = 0;
        do {
            v2 = v1 + 1;
            *(uint64_u *)(this->f0x18_64 + (uint64_t)v1 * 12) = 0;
            v1 = v2;
        } while (v1 < this->f0x104_32);
    }
    return 1;
}

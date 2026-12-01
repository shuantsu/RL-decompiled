/* class_141c2fd60::vf83 @ 0x1405ece80
 * name: class_141c2fd60::vf83 (vtable); C name class_141c2fd60__vf83
 * 33 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1403378d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c2fd60 (slot 83, overrides class_141c2fab0::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141c2fd60 vtable_141c2fd60 [code]
 * interface:
 *   signature: i64@rax class_141c2fd60__vf83(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c2fab0::vf78 at 0x1405d9f70, through class_141c2fab0::vf83
 * virtual caller (likely): class_141c2fab0::vf78 at 0x1405d9f90, through class_141c2fab0::vf83
 * virtual caller (likely): class_141c2fab0::vf78 at 0x1405d9fa5, through class_141c2fab0::vf83
 * virtual caller (likely): class_141c2fab0::vf78 at 0x1405da0ad, through class_141c2fab0::vf83
 */
struct class_141c2fd60; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xa0_64 */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1405ece80 class_141c2fd60__vf83 (33 bytes)
// likely: the result (heuristic)
uint64_t class_141c2fd60__vf83(struct class_141c2fd60 *this)
{
    uint64_t v1;

    v1 = this->f0xa0_64;
    if (v1 != 0) {
        this->f0x90_64 = v1;
    }
    return sub_1403378d0(this->f0x90_64, 0);
}

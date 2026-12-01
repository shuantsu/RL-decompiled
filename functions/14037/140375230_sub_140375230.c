/* sub_140375230 @ 0x140375230
 * 28 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140375237 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b62698 slot 80, class_141d65bd8 slot 80
 * vtable slots:
 *   slot 80 of 0x141b62698 vtable_141b62698 [code]
 *   slot 80 of 0x141d65bd8 vtable_141d65bd8 [code]
 * interface:
 *   signature: i8@rax sub_140375230(i64 a0@rcx)  [parameters likely, at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140370ce0 at 0x140370d6d, through class_141b62698::vf80
 * virtual caller (likely): sub_140370ce0 at 0x140370f05, through class_141b62698::vf80
 */
struct class_141b62698; /* likely: a class, its layout is in types.h */

// 0x140375230 sub_140375230 (28 bytes)
// likely: the result (heuristic)
int8_t sub_140375230(struct class_141b62698 *this)
{
    uint64_t rdx; // = rdx at entry
    bool v1;

    v1 = (uint32_t)this->vt->vf89(this, rdx) /* likely */ != -1;
    return v1;
}

/* class_141d83c60::vf5 @ 0x140c13720
 * name: class_141d83c60::vf5 (vtable); C name class_141d83c60__vf5
 * 66 bytes, 6 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1372e ordinal_4 (import)
 *   0x140c13744 ordinal_111 (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d83c60 (slot 5, overrides _purecall) [likely]
 * vtable slots:
 *   slot 5 of 0x141d83c60 vtable_141d83c60 [code]
 * interface:
 *   signature: i32@rax class_141d83c60__vf5(i64 a0@rcx)  [parameters likely, at least these (an indirect call may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d839f0::vf4 at 0x140c136d7, through class_141d839f0::vf5 (vf5__purecall)
 */
struct class_141d83c60; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x140c13720 class_141d83c60__vf5 (66 bytes)
// likely: the result (heuristic)
int32_t class_141d83c60__vf5(struct class_141d83c60 *this)
{
    uint64_t rdx; // = rdx at entry
    uint32_t v1;

    v1 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be10)(this->f0x20_64, rdx, 16) /* likely */;
    if (v1 == 0) {
        return 1;
    }
    if (v1 != 0x2733) {
        if (v1 == -1) {
            if ((uint32_t)((fn_t)*(uint64_u *)&g_141a4bdf0)() /* likely */ == 0x2733) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}

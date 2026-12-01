/* class_142070dd0::vf9 @ 0x141745680
 * name: class_142070dd0::vf9 (vtable); C name class_142070dd0__vf9
 * 56 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417456ad ordinal_20 (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_142070dd0 (slot 9, overrides _purecall) [likely]
 * vtable slots:
 *   slot 9 of 0x142070dd0 vtable_142070dd0 [code]
 * interface:
 *   signature: i64@rax class_142070dd0__vf9(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070dd0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x141745680 class_142070dd0__vf9 (56 bytes)
// likely: the result; parameter a2, a3 (heuristic)
uint64_t class_142070dd0__vf9(struct class_142070dd0 *this, uint64_t a2, uint64_t a3)
{
    uint64_t rax; // = rax at entry
    uint64_t v1;

    v1 = this->f0x18_64;
    if (v1 != -1) {
        return ((fn_t)*(uint64_u *)&g_141a4be88)(v1, a2, a3, 0, (void *)this + 8, 16) /* likely */;
    }
    return (uint32_t)rax | (uint32_t)v1;
}

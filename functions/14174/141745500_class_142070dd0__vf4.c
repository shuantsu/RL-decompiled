/* class_142070dd0::vf4 @ 0x141745500
 * name: class_142070dd0::vf4 (vtable); C name class_142070dd0__vf4
 * 25 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141745508 ordinal_13 (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142070dd0 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x142070dd0 vtable_142070dd0 [code]
 * interface:
 *   signature: i8@rax class_142070dd0__vf4(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070dd0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x141745500 class_142070dd0__vf4 (25 bytes)
// likely: the result (heuristic)
int8_t class_142070dd0__vf4(struct class_142070dd0 *this)
{
    bool v1;

    v1 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be50)(this->f0x20_64) /* likely */ != -1;
    return v1;
}

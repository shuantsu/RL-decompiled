/* class_142070dd0::vf3 @ 0x1417454d0
 * name: class_142070dd0::vf3 (vtable); C name class_142070dd0__vf3
 * 35 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417454e2 ordinal_2 (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142070dd0 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x142070dd0 vtable_142070dd0 [code]
 * interface:
 *   signature: i8@rax class_142070dd0__vf3(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070dd0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x1417454d0 class_142070dd0__vf3 (35 bytes)
// likely: the result (heuristic)
int8_t class_142070dd0__vf3(struct class_142070dd0 *this)
{
    bool v1;

    v1 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be00)(this->f0x20_64, (void *)this + 8, 16) /* likely */ != -1;
    return v1;
}

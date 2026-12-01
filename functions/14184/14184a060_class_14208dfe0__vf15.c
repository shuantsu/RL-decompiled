/* class_14208dfe0::vf15 @ 0x14184a060
 * name: class_14208dfe0::vf15 (vtable); C name class_14208dfe0__vf15
 * 23 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14184a068 sub_1418415d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14208dfe0 (slot 15, overrides _purecall) [likely]
 * vtable slots:
 *   slot 15 of 0x14208dfe0 vtable_14208dfe0 [code]
 * interface:
 *   signature: i8@rax class_14208dfe0__vf15(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, v128 a3@xmm3)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208dfe0; /* likely: a class, its layout is in types.h */

struct s_1418415d0_1; /* likely: accessed elsewhere (types.h) */

struct s_1418415d0_2; /* likely: accessed elsewhere (types.h) */

// 0x14184a060 class_14208dfe0__vf15 (23 bytes)
// likely: the result (heuristic)
int8_t class_14208dfe0__vf15(struct class_14208dfe0 *this, struct s_1418415d0_1 *a2, struct s_1418415d0_2 *a3, uint128_t a4)
{
    bool v1;

    v1 = (uint8_t)sub_1418415d0((void *)this + 24, a2, a3, a4) != 0;
    return v1;
}

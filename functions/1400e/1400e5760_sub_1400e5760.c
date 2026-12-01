/* sub_1400e5760 @ 0x1400e5760
 * 76 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400e5780 (indirect)
 *   0x1400e5797 sub_1400e4150
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142002480 slot 20, class_142002550 slot 20, class_142006020 slot 20, class_1420060f0 slot 20, class_142006df0 slot 20, class_142006ec0 slot 20
 * vtable slots:
 *   slot 20 of 0x142002480 vtable_142002480 [code]
 *   slot 20 of 0x142002550 vtable_142002550 [code]
 *   slot 20 of 0x142006020 vtable_142006020 [code]
 *   slot 20 of 0x1420060f0 vtable_1420060f0 [code]
 *   slot 20 of 0x142006df0 vtable_142006df0 [code]
 *   slot 20 of 0x142006ec0 vtable_142006ec0 [code]
 * interface:
 *   signature: i64@rax sub_1400e5760(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400a7890_0; /* likely: accessed elsewhere (types.h) */

struct s_1401430c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1401382e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1400e5760 sub_1400e5760 (76 bytes)
// likely: the result (heuristic)
struct s_1401382e0_0 *sub_1400e5760(void *a1, struct s_1401382e0_0 *a2, struct s_1401430c0_1 *a3, struct s_1400a7890_0 *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1;
    void *v2;
    uint128_t local_38;

    v1 = ((uint128_t)a6 << 64) | a5;
    v2 = (void *)VCALL(a1, 22)(a1) /* likely */;
    local_38 = v1;
    sub_1400e4150(v2, a2, a3, a4, __unset(stack_28), __unset(stack_30));
    return a2;
}

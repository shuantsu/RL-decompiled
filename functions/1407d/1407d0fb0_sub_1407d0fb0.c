/* sub_1407d0fb0 @ 0x1407d0fb0
 * 30 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d0fc0 sub_1405aa480
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ca1128 slot 17, class_141ca12a8 slot 17, class_141ca1420 slot 17
 * vtable slots:
 *   slot 17 of 0x141ca1128 vtable_141ca1128 [code]
 *   slot 17 of 0x141ca12a8 vtable_141ca12a8 [code]
 *   slot 17 of 0x141ca1420 vtable_141ca1420 [code]
 * interface:
 *   signature: i64@rax sub_1407d0fb0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405aa480_1; /* likely: accessed elsewhere (types.h) */

// 0x1407d0fb0 sub_1407d0fb0 (30 bytes)
// likely: the result (heuristic)
struct s_1405aa480_1 *sub_1407d0fb0(void *a1, struct s_1405aa480_1 *a2)
{
    sub_1405aa480(a1 + 264, a2);
    return a2;
}

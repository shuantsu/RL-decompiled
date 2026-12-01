/* sub_1415646f0 @ 0x1415646f0
 * 23 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415646f9 sub_141629470
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142029220 slot 8, class_142029520 slot 8, class_1420298a0 slot 8, class_142029a58 slot 8, class_142029c10 slot 8
 * vtable slots:
 *   slot 8 of 0x142029220 vtable_142029220 [code]
 *   slot 8 of 0x142029520 vtable_142029520 [code]
 *   slot 8 of 0x1420298a0 vtable_1420298a0 [code]
 *   slot 8 of 0x142029a58 vtable_142029a58 [code]
 *   slot 8 of 0x142029c10 vtable_142029c10 [code]
 * interface:
 *   signature: i64@rax sub_1415646f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141629470_0; /* likely: accessed elsewhere (types.h) */

// 0x1415646f0 sub_1415646f0 (23 bytes)
// likely: the result (heuristic)
void *sub_1415646f0(struct s_141629470_0 *a1, void *a2, void *a3)
{
    sub_141629470(a1, a2, a3);
    return a2;
}

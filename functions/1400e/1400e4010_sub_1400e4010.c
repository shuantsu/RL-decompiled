/* sub_1400e4010 @ 0x1400e4010
 * 91 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400e4070
 * calls:
 *   0x1400e4036 sub_140138020
 *   0x1400e405a (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142002480 slot 10, class_142002550 slot 10, class_142006020 slot 10, class_1420060f0 slot 10, class_142006df0 slot 10, class_142006ec0 slot 10
 * vtable slots:
 *   slot 10 of 0x142002480 vtable_142002480 [code]
 *   slot 10 of 0x142002550 vtable_142002550 [code]
 *   slot 10 of 0x142006020 vtable_142006020 [code]
 *   slot 10 of 0x1420060f0 vtable_1420060f0 [code]
 *   slot 10 of 0x142006df0 vtable_142006df0 [code]
 *   slot 10 of 0x142006ec0 vtable_142006ec0 [code]
 * interface:
 *   signature: i64@rax sub_1400e4010(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140138020_0; /* likely: accessed elsewhere (types.h) */

// 0x1400e4010 sub_1400e4010 (91 bytes)
// likely: the result; parameter a3, a4 (heuristic)
struct s_140138020_0 *sub_1400e4010(void *a1, struct s_140138020_0 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t local_30;

    local_30 = 0xfffffffffffffffe;
    sub_140138020(a2);
    VCALL(a1, 12)(a1, a2, a3, a4, 1) /* likely */;
    return a2;
}

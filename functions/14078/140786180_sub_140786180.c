/* sub_140786180 @ 0x140786180
 * 29 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078618f sub_1407cf630
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c997a8 slot 17, class_141c998a8 slot 17, class_141c99b78 slot 17
 * vtable slots:
 *   slot 17 of 0x141c997a8 vtable_141c997a8 [code]
 *   slot 17 of 0x141c998a8 vtable_141c998a8 [code]
 *   slot 17 of 0x141c99b78 vtable_141c99b78 [code]
 * interface:
 *   signature: i64@rax sub_140786180(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407cf630_1; /* likely: accessed elsewhere (types.h) */

struct s_1407cf630_0; /* likely: accessed elsewhere (types.h) */

// 0x140786180 sub_140786180 (29 bytes)
// likely: the result (heuristic)
struct s_1407cf630_1 *sub_140786180(struct s_1407cf630_0 *a1, struct s_1407cf630_1 *a2)
{
    sub_1407cf630(a1, a2, 1);
    return a2;
}

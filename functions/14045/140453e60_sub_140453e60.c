/* sub_140453e60 @ 0x140453e60
 * 42 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140453e71 sub_1404fe900
 * tail calls:
 *   sub_1409bcdd0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b94158 slot 11, class_141be2790 slot 11, class_141d231b8 slot 11, class_141d232a8 slot 11, class_141d27018 slot 11, class_141d2d7e0 slot 11, class_141d2ee18 slot 11
 * vtable slots:
 *   slot 11 of 0x141b94158 vtable_141b94158 [code]
 *   slot 11 of 0x141be2790 vtable_141be2790 [code]
 *   slot 11 of 0x141d231b8 vtable_141d231b8 [code]
 *   slot 11 of 0x141d232a8 vtable_141d232a8 [code]
 *   slot 11 of 0x141d27018 vtable_141d27018 [code]
 *   slot 11 of 0x141d2d7e0 vtable_141d2d7e0 [code]
 *   slot 11 of 0x141d2ee18 vtable_141d2ee18 [code]
 * interface:
 *   signature: i32@rax sub_140453e60(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409bcdd0_1; /* likely: accessed elsewhere (types.h) */

// 0x140453e60 sub_140453e60 (42 bytes)
// likely: the result (heuristic)
int32_t sub_140453e60(void *a1, uint64_t a2)
{
    return sub_1409bcdd0(a1 + 320, sub_1404fe900(a2, 0));
}

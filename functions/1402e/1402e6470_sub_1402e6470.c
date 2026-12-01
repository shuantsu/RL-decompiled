/* sub_1402e6470 @ 0x1402e6470
 * 7 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a8a9a8 slot 83, class_141a8acf0 slot 85, class_141c40e00 slot 83, class_141c48648 slot 82, class_141c51b80 slot 83, class_141c51ec8 slot 83, class_141c52210 slot 83, class_141c52560 slot 83, … (14 in all)
 * vtable slots:
 *   slot 83 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 85 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 83 of 0x141c40e00 vtable_141c40e00 [code]
 *   slot 82 of 0x141c48648 vtable_141c48648 [code]
 *   slot 83 of 0x141c51b80 vtable_141c51b80 [code]
 *   slot 83 of 0x141c51ec8 vtable_141c51ec8 [code]
 *   slot 83 of 0x141c52210 vtable_141c52210 [code]
 *   slot 83 of 0x141c52560 vtable_141c52560 [code]
 *   slot 85 of 0x141c528a8 vtable_141c528a8 [code]
 *   slot 85 of 0x141c52f60 vtable_141c52f60 [code]
 *   slot 85 of 0x141c53338 vtable_141c53338 [code]
 *   slot 85 of 0x141c53698 vtable_141c53698 [code]
 *   slot 85 of 0x141c53a00 vtable_141c53a00 [code]
 *   slot 85 of 0x141c53d78 vtable_141c53d78 [code]
 * interface:
 *   signature: i32@rax sub_1402e6470(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8a9a8::vf37 at 0x1402f316c, through class_141a8a9a8::vf83
 * virtual caller (likely): class_141a8acf0::vf37 at 0x1402f31bc, through class_141a8acf0::vf85
 */
struct s_1402e6470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e6470_0) == 124, "");

// 0x1402e6470 sub_1402e6470 (7 bytes)
// likely: the result (heuristic)
int32_t sub_1402e6470(struct s_1402e6470_0 *a1)
{
    return a1->f0x78_32 & 1;
}

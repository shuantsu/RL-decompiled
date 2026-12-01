/* sub_14031d330 @ 0x14031d330
 * 23 bytes, 4 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b56610 slot 11, class_141e79dd0 slot 11, class_141e79e40 slot 11, class_141ef0120 slot 11, class_141ef0a50 slot 11
 * vtable slots:
 *   slot 11 of 0x141b56610 vtable_141b56610 [code]
 *   slot 11 of 0x141e79dd0 vtable_141e79dd0 [code]
 *   slot 11 of 0x141e79e40 vtable_141e79e40 [code]
 *   slot 11 of 0x141ef0120 vtable_141ef0120 [code]
 *   slot 11 of 0x141ef0a50 vtable_141ef0a50 [code]
 * interface:
 *   signature: i32@rax sub_14031d330(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14031d330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031d330_0) == 88, "");

// 0x14031d330 sub_14031d330 (23 bytes)
// likely: the result (heuristic)
int32_t sub_14031d330(struct s_14031d330_0 *a1)
{
    if (a1->f0x40_32 != 0 || a1->f0x50_64 != 0) {
        return 0;
    }
    return 1;
}

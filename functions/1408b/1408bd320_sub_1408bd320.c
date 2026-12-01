/* sub_1408bd320 @ 0x1408bd320
 * 108 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408bd34d sub_1402d7bd0
 *   0x1408bd36e sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141cdb508 slot 84, class_141cdb800 slot 84, class_141cdc3f0 slot 84, class_141cdc6e8 slot 84, class_141cdc9e0 slot 84, class_141ee3700 slot 84, class_141ee39f8 slot 84, class_141ee3cf0 slot 84, … (9 in all)
 * vtable slots:
 *   slot 84 of 0x141cdb508 vtable_141cdb508 [code]
 *   slot 84 of 0x141cdb800 vtable_141cdb800 [code]
 *   slot 84 of 0x141cdc3f0 vtable_141cdc3f0 [code]
 *   slot 84 of 0x141cdc6e8 vtable_141cdc6e8 [code]
 *   slot 84 of 0x141cdc9e0 vtable_141cdc9e0 [code]
 *   slot 84 of 0x141ee3700 vtable_141ee3700 [code]
 *   slot 84 of 0x141ee39f8 vtable_141ee39f8 [code]
 *   slot 84 of 0x141ee3cf0 vtable_141ee3cf0 [code]
 *   slot 84 of 0x141ee3fe8 vtable_141ee3fe8 [code]
 * interface:
 *   signature: void sub_1408bd320(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408bd320_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bd320_3) == 16, "");

// 0x1408bd320 sub_1408bd320 (108 bytes)
// likely: that there is no result (heuristic)
void sub_1408bd320(uint64_t a1, uint32_t a2, uint64_t a3, struct s_1408bd320_3 *a4)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5;

    v1 = a4->f0x8_32;
    v2 = a4->f0xc_32;
    v3 = v1 + 1;
    a4->f0x8_32 = v3;
    if (v3 > v2) {
        v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 4);
        a4->f0xc_32 = v4;
        v5 = a4->f0x0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a4->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 << 2), 8) /* likely */;
        }
    }
    *(uint32_u *)(a4->f0x0_64 + ((int64_t)v1 << 2)) = a2;
    return;
}

/* sub_1403e0080 @ 0x1403e0080
 * 91 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e00ad sub_140324c10
 *   0x1403e00cd memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b7b320 u"FTexture"
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b7b2c0 slot 8, class_141b7b338 slot 8, class_141b7b408 slot 8, class_141ba4490 slot 8, class_141c02628 slot 8, class_141c07188 slot 8, class_141c071e8 slot 8, class_141c072a0 slot 8, … (22 in all)
 * vtable slots:
 *   slot 8 of 0x141b7b2c0 vtable_141b7b2c0 [code]
 *   slot 8 of 0x141b7b338 vtable_141b7b338 [code]
 *   slot 8 of 0x141b7b408 vtable_141b7b408 [code]
 *   slot 8 of 0x141ba4490 vtable_141ba4490 [code]
 *   slot 8 of 0x141c02628 vtable_141c02628 [code]
 *   slot 8 of 0x141c07188 vtable_141c07188 [code]
 *   slot 8 of 0x141c071e8 vtable_141c071e8 [code]
 *   slot 8 of 0x141c072a0 vtable_141c072a0 [code]
 *   slot 8 of 0x141c098a0 vtable_141c098a0 [code]
 *   slot 8 of 0x141c09a00 vtable_141c09a00 [code]
 *   slot 8 of 0x141c09bb0 vtable_141c09bb0 [code]
 *   slot 8 of 0x141c0e218 vtable_141c0e218 [code]
 *   slot 8 of 0x141cac128 vtable_141cac128 [code]
 *   slot 8 of 0x141cac188 vtable_141cac188 [code]
 *   slot 8 of 0x141cac1e8 vtable_141cac1e8 [code]
 *   slot 8 of 0x141cac248 vtable_141cac248 [code]
 * interface:
 *   signature: i64@rax sub_1403e0080(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403e0080_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e0080_1) == 16, "");

// 0x1403e0080 sub_1403e0080 (91 bytes)
// likely: the result (heuristic)
struct s_1403e0080_1 *sub_1403e0080(uint64_t a1, struct s_1403e0080_1 *a2)
{
    uint64_t v1;
    int32_t v2;

    a2->f0x0_64 = 0;
    a2->f0x8_32 = 9;
    a2->f0xc_32 = 9;
    v1 = sub_140324c10(0, 18, 8) /* likely */;
    a2->f0x0_64 = v1;
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        memcpy(v1, u"FTexture", (int64_t)v2 << 1) /* likely */;
    }
    return a2;
}

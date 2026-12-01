/* sub_1403e0020 @ 0x1403e0020
 * 91 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e004d sub_140324c10
 *   0x1403e006d memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b7b2a8 u"undefined"
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b7b258 slot 8, class_141b85978 slot 8, class_141b85a50 slot 8, class_141b85aa0 slot 8, class_141b8b9a0 slot 8, class_141b8bcf8 slot 8, class_141b90ac0 slot 8, class_141bad4d8 slot 8, … (56 in all)
 * vtable slots:
 *   slot 8 of 0x141b7b258 vtable_141b7b258 [code]
 *   slot 8 of 0x141b85978 vtable_141b85978 [code]
 *   slot 8 of 0x141b85a50 vtable_141b85a50 [code]
 *   slot 8 of 0x141b85aa0 vtable_141b85aa0 [code]
 *   slot 8 of 0x141b8b9a0 vtable_141b8b9a0 [code]
 *   slot 8 of 0x141b8bcf8 vtable_141b8bcf8 [code]
 *   slot 8 of 0x141b90ac0 vtable_141b90ac0 [code]
 *   slot 8 of 0x141bad4d8 vtable_141bad4d8 [code]
 *   slot 8 of 0x141be26f8 vtable_141be26f8 [code]
 *   slot 8 of 0x141bf1660 vtable_141bf1660 [code]
 *   slot 8 of 0x141bf16c8 vtable_141bf16c8 [code]
 *   slot 8 of 0x141bff430 vtable_141bff430 [code]
 *   slot 8 of 0x141c02768 vtable_141c02768 [code]
 *   slot 8 of 0x141c027b8 vtable_141c027b8 [code]
 *   slot 8 of 0x141c2a228 vtable_141c2a228 [code]
 *   slot 8 of 0x141c4f090 vtable_141c4f090 [code]
 * interface:
 *   signature: i64@rax sub_1403e0020(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403e0020_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e0020_1) == 16, "");

// 0x1403e0020 sub_1403e0020 (91 bytes)
// likely: the result (heuristic)
struct s_1403e0020_1 *sub_1403e0020(uint64_t a1, struct s_1403e0020_1 *a2)
{
    uint64_t v1;
    int32_t v2;

    a2->f0x0_64 = 0;
    a2->f0x8_32 = 10;
    a2->f0xc_32 = 10;
    v1 = sub_140324c10(0, 20, 8) /* likely */;
    a2->f0x0_64 = v1;
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        memcpy(v1, u"undefined", (int64_t)v2 << 1) /* likely */;
    }
    return a2;
}

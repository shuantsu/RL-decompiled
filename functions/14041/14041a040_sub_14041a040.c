/* sub_14041a040 @ 0x14041a040
 * 91 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14041a06d sub_140324c10
 *   0x14041a08d memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b85948 u"FStaticStateResource"
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b858f8 slot 8, class_141b87240 slot 8, class_141b87290 slot 8, class_141b872e0 slot 8, class_141b87330 slot 8, class_141b87380 slot 8, class_141b873d0 slot 8, class_141b87480 slot 8, … (59 in all)
 * vtable slots:
 *   slot 8 of 0x141b858f8 vtable_141b858f8 [code]
 *   slot 8 of 0x141b87240 vtable_141b87240 [code]
 *   slot 8 of 0x141b87290 vtable_141b87290 [code]
 *   slot 8 of 0x141b872e0 vtable_141b872e0 [code]
 *   slot 8 of 0x141b87330 vtable_141b87330 [code]
 *   slot 8 of 0x141b87380 vtable_141b87380 [code]
 *   slot 8 of 0x141b873d0 vtable_141b873d0 [code]
 *   slot 8 of 0x141b87480 vtable_141b87480 [code]
 *   slot 8 of 0x141b874d0 vtable_141b874d0 [code]
 *   slot 8 of 0x141b87520 vtable_141b87520 [code]
 *   slot 8 of 0x141b87758 vtable_141b87758 [code]
 *   slot 8 of 0x141b94440 vtable_141b94440 [code]
 *   slot 8 of 0x141b94490 vtable_141b94490 [code]
 *   slot 8 of 0x141b944e0 vtable_141b944e0 [code]
 *   slot 8 of 0x141b94530 vtable_141b94530 [code]
 *   slot 8 of 0x141b94580 vtable_141b94580 [code]
 * interface:
 *   signature: i64@rax sub_14041a040(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14041a040_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041a040_1) == 16, "");

// 0x14041a040 sub_14041a040 (91 bytes)
// likely: the result (heuristic)
struct s_14041a040_1 *sub_14041a040(uint64_t a1, struct s_14041a040_1 *a2)
{
    uint64_t v1;
    int32_t v2;

    a2->f0x0_64 = 0;
    a2->f0x8_32 = 21;
    a2->f0xc_32 = 21;
    v1 = sub_140324c10(0, 42, 8) /* likely */;
    a2->f0x0_64 = v1;
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        memcpy(v1, u"FStaticStateResource", (int64_t)v2 << 1) /* likely */;
    }
    return a2;
}

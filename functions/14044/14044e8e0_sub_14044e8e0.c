/* sub_14044e8e0 @ 0x14044e8e0
 * 91 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044e90d sub_140324c10
 *   0x14044e92d memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b8b980 u"FIndexBuffer"
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b8b930 slot 8, class_141bab070 slot 8, class_141bf0010 slot 8, class_141bf0060 slot 8, class_141c4c0b8 slot 8, class_141c95828 slot 8, class_141c967d8 slot 8, class_141ce3f10 slot 8, … (14 in all)
 * vtable slots:
 *   slot 8 of 0x141b8b930 vtable_141b8b930 [code]
 *   slot 8 of 0x141bab070 vtable_141bab070 [code]
 *   slot 8 of 0x141bf0010 vtable_141bf0010 [code]
 *   slot 8 of 0x141bf0060 vtable_141bf0060 [code]
 *   slot 8 of 0x141c4c0b8 vtable_141c4c0b8 [code]
 *   slot 8 of 0x141c95828 vtable_141c95828 [code]
 *   slot 8 of 0x141c967d8 vtable_141c967d8 [code]
 *   slot 8 of 0x141ce3f10 vtable_141ce3f10 [code]
 *   slot 8 of 0x141ce3fb8 vtable_141ce3fb8 [code]
 *   slot 8 of 0x141d23ef8 vtable_141d23ef8 [code]
 *   slot 8 of 0x141d5f568 vtable_141d5f568 [code]
 *   slot 8 of 0x141d5f5c0 vtable_141d5f5c0 [code]
 *   slot 8 of 0x141d612e0 vtable_141d612e0 [code]
 *   slot 8 of 0x141d61338 vtable_141d61338 [code]
 * interface:
 *   signature: i64@rax sub_14044e8e0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14044e8e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044e8e0_1) == 16, "");

// 0x14044e8e0 sub_14044e8e0 (91 bytes)
// likely: the result (heuristic)
struct s_14044e8e0_1 *sub_14044e8e0(uint64_t a1, struct s_14044e8e0_1 *a2)
{
    uint64_t v1;
    int32_t v2;

    a2->f0x0_64 = 0;
    a2->f0x8_32 = 13;
    a2->f0xc_32 = 13;
    v1 = sub_140324c10(0, 26, 8) /* likely */;
    a2->f0x0_64 = v1;
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        memcpy(v1, u"FIndexBuffer", (int64_t)v2 << 1) /* likely */;
    }
    return a2;
}

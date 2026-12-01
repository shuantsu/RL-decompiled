/* sub_14041a0a0 @ 0x14041a0a0
 * 91 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14041a0cd sub_140324c10
 *   0x14041a0ed memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b83d38 u"FVertexBuffer"
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b83ce8 slot 8, class_141b85af0 slot 8, class_141bf0f88 slot 8, class_141bf0fd8 slot 8, class_141c2a2a8 slot 8, class_141c4c068 slot 8, class_141c7a3f0 slot 8, class_141c7d0d0 slot 8, … (13 in all)
 * vtable slots:
 *   slot 8 of 0x141b83ce8 vtable_141b83ce8 [code]
 *   slot 8 of 0x141b85af0 vtable_141b85af0 [code]
 *   slot 8 of 0x141bf0f88 vtable_141bf0f88 [code]
 *   slot 8 of 0x141bf0fd8 vtable_141bf0fd8 [code]
 *   slot 8 of 0x141c2a2a8 vtable_141c2a2a8 [code]
 *   slot 8 of 0x141c4c068 vtable_141c4c068 [code]
 *   slot 8 of 0x141c7a3f0 vtable_141c7a3f0 [code]
 *   slot 8 of 0x141c7d0d0 vtable_141c7d0d0 [code]
 *   slot 8 of 0x141cd7610 vtable_141cd7610 [code]
 *   slot 8 of 0x141ce1af8 vtable_141ce1af8 [code]
 *   slot 8 of 0x141ce7c08 vtable_141ce7c08 [code]
 *   slot 8 of 0x141d23f48 vtable_141d23f48 [code]
 *   slot 8 of 0x141d554e8 vtable_141d554e8 [code]
 *   slot 8 of 0x141d5f510 vtable_141d5f510 [code]
 * interface:
 *   signature: i64@rax sub_14041a0a0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14041a0a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14041a0a0_1) == 16, "");

// 0x14041a0a0 sub_14041a0a0 (91 bytes)
// likely: the result (heuristic)
struct s_14041a0a0_1 *sub_14041a0a0(uint64_t a1, struct s_14041a0a0_1 *a2)
{
    uint64_t v1;
    int32_t v2;

    a2->f0x0_64 = 0;
    a2->f0x8_32 = 14;
    a2->f0xc_32 = 14;
    v1 = sub_140324c10(0, 28, 8) /* likely */;
    a2->f0x0_64 = v1;
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        memcpy(v1, u"FVertexBuffer", (int64_t)v2 << 1) /* likely */;
    }
    return a2;
}

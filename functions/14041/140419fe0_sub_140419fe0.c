/* sub_140419fe0 @ 0x140419fe0
 * 91 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14041a00d sub_140324c10
 *   0x14041a02d memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b83d58 u"FShader"
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b85b40 slot 8, class_141b85bb8 slot 8, class_141b85c78 slot 8, class_141b85cf8 slot 8, class_141b85d78 slot 8, class_141b85df8 slot 8, class_141b85e78 slot 8, class_141b85ef8 slot 8, … (189 in all)
 * vtable slots:
 *   slot 8 of 0x141b85b40 vtable_141b85b40 [code]
 *   slot 8 of 0x141b85bb8 vtable_141b85bb8 [code]
 *   slot 8 of 0x141b85c78 vtable_141b85c78 [code]
 *   slot 8 of 0x141b85cf8 vtable_141b85cf8 [code]
 *   slot 8 of 0x141b85d78 vtable_141b85d78 [code]
 *   slot 8 of 0x141b85df8 vtable_141b85df8 [code]
 *   slot 8 of 0x141b85e78 vtable_141b85e78 [code]
 *   slot 8 of 0x141b85ef8 vtable_141b85ef8 [code]
 *   slot 8 of 0x141b85f78 vtable_141b85f78 [code]
 *   slot 8 of 0x141b85fe8 vtable_141b85fe8 [code]
 *   slot 8 of 0x141b86058 vtable_141b86058 [code]
 *   slot 8 of 0x141b87160 vtable_141b87160 [code]
 *   slot 8 of 0x141b8bc80 vtable_141b8bc80 [code]
 *   slot 8 of 0x141b90c80 vtable_141b90c80 [code]
 *   slot 8 of 0x141b90d30 vtable_141b90d30 [code]
 *   slot 8 of 0x141b90e50 vtable_141b90e50 [code]
 * interface:
 *   signature: i64@rax sub_140419fe0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140419fe0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140419fe0_1) == 16, "");

// 0x140419fe0 sub_140419fe0 (91 bytes)
// likely: the result (heuristic)
struct s_140419fe0_1 *sub_140419fe0(uint64_t a1, struct s_140419fe0_1 *a2)
{
    uint64_t v1;
    int32_t v2;

    a2->f0x0_64 = 0;
    a2->f0x8_32 = 8;
    a2->f0xc_32 = 8;
    v1 = sub_140324c10(0, 16, 8) /* likely */;
    a2->f0x0_64 = v1;
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        memcpy(v1, u"FShader", (int64_t)v2 << 1) /* likely */;
    }
    return a2;
}

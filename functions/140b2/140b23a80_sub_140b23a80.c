/* sub_140b23a80 @ 0x140b23a80
 * 91 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b23aad sub_140324c10
 *   0x140b23acd memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d46ee0 u"FParticleSubUVVertexFactory"
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d46e60 slot 8, class_141d46f18 slot 8
 * vtable slots:
 *   slot 8 of 0x141d46e60 vtable_141d46e60 [code]
 *   slot 8 of 0x141d46f18 vtable_141d46f18 [code]
 * interface:
 *   signature: i64@rax sub_140b23a80(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b23a80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b23a80_1) == 16, "");

// 0x140b23a80 sub_140b23a80 (91 bytes)
// likely: the result (heuristic)
struct s_140b23a80_1 *sub_140b23a80(uint64_t a1, struct s_140b23a80_1 *a2)
{
    uint64_t v1;
    int32_t v2;

    a2->f0x0_64 = 0;
    a2->f0x8_32 = 28;
    a2->f0xc_32 = 28;
    v1 = sub_140324c10(0, 56, 8) /* likely */;
    a2->f0x0_64 = v1;
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        memcpy(v1, u"FParticleSubUVVertexFactory", (int64_t)v2 << 1) /* likely */;
    }
    return a2;
}

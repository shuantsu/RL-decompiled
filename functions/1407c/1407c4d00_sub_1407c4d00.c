/* sub_1407c4d00 @ 0x1407c4d00
 * 171 bytes, 7 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407c4d29 sub_1402d7bd0
 *   0x1407c4d45 sub_140324c10
 *   0x1407c4d58 class_141ca1128::class_141ca1128
 *   0x1407c4d74 memset (import)
 *   0x1407c4d92 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ca12a8 g_141ca12a8 stored
 * interface:
 *   signature: void sub_1407c4d00(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407c4d00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c4d00_0) == 16, "");

// 0x1407c4d00 sub_1407c4d00 (171 bytes)
// likely: that there is no result (heuristic)
void sub_1407c4d00(struct s_1407c4d00_0 *a1)
{
    uint32_t v1;
    int32_t v2, v3, v4;
    uint64_t v5, v7;
    void *v6;
    uint64_t local_158;
    uint64_t local_140;
    uint64_t local_138;

    v1 = a1->f0x8_32;
    v2 = v1 + 328;
    a1->f0x8_32 = v2;
    v3 = a1->f0xc_32;
    if (v2 > v3) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 1);
        a1->f0xc_32 = v4;
        v5 = a1->f0x0_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0x0_64 = sub_140324c10(v5, (uint32_t)v4, 8) /* likely */;
        }
    }
    v6 = (void *)(a1->f0x0_64 + v1);
    class_141ca1128__ctor((struct class_141ca1128 *)&local_158);
    local_158 = (uint64_t)&g_141ca12a8;
    memset(v6, 0, 328) /* likely */;
    *(uint64_u *)v6 = local_158;
    local_138 = 0;
    v7 = local_140;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return;
}

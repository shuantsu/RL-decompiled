/* sub_1407c4b50 @ 0x1407c4b50
 * 131 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407c4b7b sub_1402d7bd0
 *   0x1407c4b97 sub_140324c10
 *   0x1407c4bb1 memset (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c998a8 g_141c998a8 stored
 * interface:
 *   signature: i32@rax sub_1407c4b50(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407c4b50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c4b50_0) == 16, "");

// 0x1407c4b50 sub_1407c4b50 (131 bytes)
// likely: the result (heuristic)
int32_t sub_1407c4b50(struct s_1407c4b50_0 *a1)
{
    uint32_t v1;
    int32_t v2, v3, v4;
    uint64_t v5;
    void *v6;

    v1 = a1->f0x8_32;
    v2 = v1 + 232;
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
    v6 = (void *)a1->f0x0_64;
    memset(v6 + ((uint64_t)v1 + 8), 0, 224) /* likely */;
    *(ptr_u *)(v6 + v1) = (void *)&g_141c998a8;
    return v1;
}

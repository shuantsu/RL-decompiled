/* sub_1402d5010 @ 0x1402d5010
 * 150 bytes, 8 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d5055 sub_1402d7bd0
 *   0x1402d5072 sub_140324c10
 *   0x1402d508e memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402d5010(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1402d5010_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d5010_0) == 16, "");

struct s_1402d5010_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d5010_1) == 12, "");

// 0x1402d5010 sub_1402d5010 (150 bytes)
// likely: the result (heuristic)
struct s_1402d5010_0 *sub_1402d5010(struct s_1402d5010_0 *a1, struct s_1402d5010_1 *a2)
{
    uint32_t v1;
    int32_t v2, v3, v5;
    bool v4;
    uint64_t v6, v7;

    v1 = a2->f0x8_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = a1->f0x8_32;
    v3 = a1->f0xc_32;
    v4 = v2 == 0;
    v5 = (v4 ? v1 : v1 - 1) + v2;
    a1->f0x8_32 = v5;
    if (v5 > v3) {
        v6 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v3, 2);
        a1->f0xc_32 = v6;
        v7 = a1->f0x0_64;
        if (v7 != 0 || (int32_t)v6 >= 1) {
            a1->f0x0_64 = sub_140324c10(v7, (uint32_t)(v6 << 1), 8) /* likely */;
        }
    }
    memcpy(a1->f0x0_64 + ((int64_t)(v4 ? v2 : v2 - 1) << 1), a2->f0x0_64, (int64_t)(int32_t)a2->f0x8_32 << 1) /* likely */;
    return a1;
}

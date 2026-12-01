/* sub_1403902f0 @ 0x1403902f0
 * 136 bytes, 13 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039033e _wcsicmp (import)
 *   0x140390359 sub_1402d5820
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_1403902f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1403902f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403902f0_1) == 12, "");

struct s_1403902f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403902f0_0) == 12, "");

// 0x1403902f0 sub_1403902f0 (136 bytes)
// likely: the result (heuristic)
int32_t sub_1403902f0(struct s_1403902f0_0 *a1, struct s_1403902f0_1 *a2)
{
    uint64_t v1, v2, v5, v6, v7;
    uint32_t v3;
    void *v4;
    int32_t v8;

    if ((int32_t)a1->f0x8_32 < 1) {
        v1 = sub_1402d5820(a1, a2);
        return v1;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)a1->f0x0_64;
        if (a2->f0x8_32 == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = a2->f0x0_64;
        }
        v6 = v2 + (uint64_t)v4;
        if (*(uint32_u *)(v6 + 8) == 0) {
            v7 = (uint64_t)&g_141a682c0;
        } else {
            v7 = *(uint64_u *)v6;
        }
        if ((uint32_t)_wcsicmp(v7, v5) /* likely */ == 0) {
            return (uint64_t)v3;
        }
        v8 = v3 + 1;
        v2 = v2 + 16;
        v3 = v8;
    } while ((int32_t)v3 < (int32_t)a1->f0x8_32);
    v1 = sub_1402d5820(a1, a2);
    return v1;
}

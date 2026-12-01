/* sub_140d2ca30 @ 0x140d2ca30
 * 209 bytes, 13 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2ca8f _wcsicmp (import)
 *   0x140d2cab3 sub_1407025f0
 *   0x140d2cad4 sub_1402d3fe0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140d2ca30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d2ca30_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140d2ca30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2ca30_1) == 12, "");

struct s_140d2ca30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2288];
    uint64_t f0x8f0_64; /* pointer */
    uint32_t f0x8f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2ca30_0) == 2300, "");

// 0x140d2ca30 sub_140d2ca30 (209 bytes)
// likely: the result (heuristic)
void *sub_140d2ca30(struct s_140d2ca30_0 *a1, struct s_140d2ca30_1 *a2)
{
    uint64_t v1, v3, v4, v5, v7;
    int32_t v2, v6;

    if ((int32_t)a1->f0x8f8_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = a1->f0x8f0_64 + v1;
            if (a2->f0x8_32 == 0) {
                v4 = (uint64_t)&g_141a682c0;
            } else {
                v4 = a2->f0x0_64;
            }
            if (*(uint32_u *)(v3 + 8) == 0) {
                v5 = (uint64_t)&g_141a682c0;
            } else {
                v5 = *(uint64_u *)v3;
            }
            if ((uint32_t)_wcsicmp(v5, v4) /* likely */ == 0) {
                return (void *)v3;
            }
            v6 = v2 + 1;
            v1 = v1 + 40;
            v2 = v6;
        } while (v2 < (int32_t)a1->f0x8f8_32);
    }
    v7 = (int64_t)(int32_t)sub_1407025f0((void *)a1 + 2288, 1) * 40;
    sub_1402d3fe0(a1->f0x8f0_64 + v7, a2);
    return (void *)(a1->f0x8f0_64 + v7);
}

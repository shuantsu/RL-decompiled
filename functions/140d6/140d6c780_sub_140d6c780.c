/* sub_140d6c780 @ 0x140d6c780
 * 214 bytes, 14 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6c7af sub_1402d9420
 *   0x140d6c813 _wcsicmp (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140d6c780(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d5fae0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140d6c780_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6c780_1) == 12, "");

struct s_140d6c780_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6c780_0) == 76, "");

// 0x140d6c780 sub_140d6c780 (214 bytes)
// likely: the result (heuristic)
void *sub_140d6c780(struct s_140d6c780_0 *a1, struct s_140d6c780_1 *a2)
{
    void *v1, *v5, *v8, *v11;
    uint64_t v2, v6, v7, v9, v10;
    uint32_t v3, v12;
    int32_t v4;

    if (a1->f0x48_32 == 0) {
        v1 = NULL;
        return (void *)(v1 == NULL ? 0 : (uint64_t)v1 + 16);
    }
    v2 = sub_1402d9420(a2);
    v3 = *(uint32_u *)(((a1->f0x40_64 == 0 ? (uint64_t)a1 + 56 : 0) | a1->f0x40_64) + (((int32_t)v2 & ((int64_t)(int32_t)a1->f0x48_32 - 1)) << 2));
    if (v3 == -1) {
        v1 = NULL;
        return (void *)(v1 == NULL ? 0 : (uint64_t)v1 + 16);
    }
    v4 = v3;
    do {
        v5 = (void *)a1->f0x0_64;
        if (a2->f0x8_32 == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = a2->f0x0_64;
        }
        v7 = (int64_t)v4 * 144;
        v8 = v5 + v7;
        if (*(uint32_u *)(v8 + 8) == 0) {
            v9 = (uint64_t)&g_141a682c0;
        } else {
            v9 = *(uint64_u *)v8;
        }
        v10 = _wcsicmp(v9, v6) /* likely */;
        v11 = (void *)a1->f0x0_64;
        if ((uint32_t)v10 == 0) {
            v1 = v11 + v7;
            return (void *)(v1 == NULL ? 0 : (uint64_t)v1 + 16);
        }
        v12 = *(uint32_u *)(v11 + v7 + 136);
        v4 = v12;
    } while (v4 != -1);
    v1 = NULL;
    return (void *)(v1 == NULL ? 0 : (uint64_t)v1 + 16);
}

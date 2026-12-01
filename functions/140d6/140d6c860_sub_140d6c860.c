/* sub_140d6c860 @ 0x140d6c860
 * 190 bytes, 13 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6c883 sub_1402d9420
 *   0x140d6c8e0 _wcsicmp (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140d6c860(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e2410_0 (likely: the first parameter of 30 functions, structs.tsv)
 */
struct s_140d6c860_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6c860_0) == 76, "");

struct s_140d6c860_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d6c860_1) == 12, "");

// 0x140d6c860 sub_140d6c860 (190 bytes)
// likely: the result (heuristic)
void *sub_140d6c860(struct s_140d6c860_0 *a1, struct s_140d6c860_1 *a2)
{
    uint64_t v1, v5, v6, v7, v8, v9;
    uint32_t v2, v11;
    int32_t v3;
    void *v4, *v10;

    if (a1->f0x48_32 == 0) {
        return NULL;
    }
    v1 = sub_1402d9420(a2);
    v2 = *(uint32_u *)(((a1->f0x40_64 == 0 ? (uint64_t)a1 + 56 : 0) | a1->f0x40_64) + (((int32_t)v1 & ((int64_t)(int32_t)a1->f0x48_32 - 1)) << 2));
    if (v2 == -1) {
        return NULL;
    }
    v3 = v2;
    do {
        v4 = (void *)a1->f0x0_64;
        v5 = (int64_t)v3 * 104;
        if (a2->f0x8_32 == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = a2->f0x0_64;
        }
        v7 = v5 + (uint64_t)v4;
        if (*(uint32_u *)(v7 + 8) == 0) {
            v8 = (uint64_t)&g_141a682c0;
        } else {
            v8 = *(uint64_u *)v7;
        }
        v9 = _wcsicmp(v8, v6) /* likely */;
        v10 = (void *)a1->f0x0_64;
        if ((uint32_t)v9 == 0) {
            return v10 + v5;
        }
        v11 = *(uint32_u *)(v10 + v5 + 96);
        v3 = v11;
    } while (v3 != -1);
    return NULL;
}

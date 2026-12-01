/* sub_140335020 @ 0x140335020
 * 217 bytes, 14 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140335056 sub_1402d9420
 *   0x1403350b9 _wcsicmp (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140335020(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e55d0_0 (likely: the first parameter of 38 functions, structs.tsv)
 */
struct s_140335020_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140335020_0) == 76, "");

struct s_140335020_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140335020_2) == 12, "");

// 0x140335020 sub_140335020 (217 bytes)
// likely: the result (heuristic)
void *sub_140335020(struct s_140335020_0 *a1, void *a2, struct s_140335020_2 *a3)
{
    int32_t v1, v4;
    uint64_t v2, v6, v7, v8, v9;
    uint32_t v3, v10;
    void *v5;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        *(uint32_u *)a2 = 0xffffffff;
        return a2;
    }
    v2 = sub_1402d9420(a3);
    v3 = *(uint32_u *)(((a1->f0x40_64 == 0 ? (uint64_t)a1 + 56 : 0) | a1->f0x40_64) + (((int32_t)v2 & ((int64_t)v1 - 1)) << 2));
    if (v3 == -1) {
        *(uint32_u *)a2 = 0xffffffff;
        return a2;
    }
    v4 = v3;
    do {
        v5 = (void *)a1->f0x0_64;
        v6 = (int64_t)v4 * 40;
        if (a3->f0x8_32 == 0) {
            v7 = (uint64_t)&g_141a682c0;
        } else {
            v7 = a3->f0x0_64;
        }
        v8 = v6 + (uint64_t)v5;
        if (*(uint32_u *)(v8 + 8) == 0) {
            v9 = (uint64_t)&g_141a682c0;
        } else {
            v9 = *(uint64_u *)v8;
        }
        if ((uint32_t)_wcsicmp(v9, v7) /* likely */ == 0) {
            *(uint32_u *)a2 = v4;
            return a2;
        }
        v10 = *(uint32_u *)(v6 + a1->f0x0_64 + 32);
        v4 = v10;
    } while (v4 != -1);
    *(uint32_u *)a2 = 0xffffffff;
    return a2;
}

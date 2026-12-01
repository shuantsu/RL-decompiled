/* sub_1402da940 @ 0x1402da940
 * 164 bytes, 11 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402da990 sub_1402d31a0
 *   0x1402da9ca sub_1403963c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_1402da940(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1402da940_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402da940_1) == 16, "");

struct s_1402da940_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402da940_0) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1402da940 sub_1402da940 (164 bytes)
// likely: the result (heuristic)
struct s_1402da940_1 *sub_1402da940(struct s_1402da940_0 *a1, struct s_1402da940_1 *a2, int32_t a3, int32_t a4)
{
    uint32_t v1;
    bool v2;
    int32_t v3, v4, v5;
    uint64_t v6, v7;
    uint64_t local_28;
    uint32_t local_20;

    v1 = a1->f0x8_32;
    v2 = v1 == 0;
    v3 = v2 ? 0 : v1 - 1;
    if (a3 >= 0 && a3 <= v3) {
        if (a4 >= 1) {
            v4 = v3 - a3;
            v5 = a4 > v4 ? v4 : a4;
            if (v2) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = a1->f0x0_64;
            }
            sub_1402d31a0(a2, (uint32_t)v5, v6 + ((int64_t)a3 << 1)) /* likely */;
            return a2;
        }
    }
    if (v2) {
        v7 = (uint64_t)&g_141a682c0;
    } else {
        v7 = a1->f0x0_64;
    }
    local_20 = v3;
    local_28 = v7;
    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )") /* likely */;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}

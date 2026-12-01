/* sub_140d9cab0 @ 0x140d9cab0
 * 130 bytes, 13 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d9cafe _wcsicmp (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140d9cab0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d97a50_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140d9cab0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9cab0_1) == 12, "");

struct s_140d9cab0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9cab0_0) == 12, "");

// 0x140d9cab0 sub_140d9cab0 (130 bytes)
// likely: the result (heuristic)
int32_t sub_140d9cab0(struct s_140d9cab0_0 *a1, struct s_140d9cab0_1 *a2)
{
    uint64_t v1, v4, v5, v6;
    uint32_t v2;
    void *v3;
    int32_t v7;

    if ((int32_t)a1->f0x8_32 < 1) {
        return 0xffffffff;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)a1->f0x0_64;
        if (a2->f0x8_32 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = a2->f0x0_64;
        }
        v5 = v1 + (uint64_t)v3;
        if (*(uint32_u *)(v5 + 8) == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = *(uint64_u *)v5;
        }
        if ((uint32_t)_wcsicmp(v6, v4) /* likely */ == 0) {
            return v2;
        }
        v7 = v2 + 1;
        v1 = v1 + 32;
        v2 = v7;
    } while ((int32_t)v2 < (int32_t)a1->f0x8_32);
    return 0xffffffff;
}

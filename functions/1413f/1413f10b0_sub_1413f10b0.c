/* sub_1413f10b0 @ 0x1413f10b0
 * 132 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f1100 sub_14170a484
 *   0x1413f1115 sub_1413741b0
 *   0x1413f1121 atexit
 *   0x1413f112d sub_14170a418
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425305a8 g_1425305a8 addr|arg
 *   0x1425305b0 g_1425305b0 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i64@rax sub_1413f10b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b1650_0 (likely: the first parameter of 26 functions, structs.tsv)
 */
struct s_1413f10b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f10b0_32) == 96, "");

struct s_1413f10b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[66];
    uint8_t f0x42_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f10b0_0) == 67, "");

struct s_1413f10b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f10b0_33) == 100, "");

// 0x1413f10b0 sub_1413f10b0 (132 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1413f10b0(struct s_1413f10b0_0 *a1)
{
    struct s_1413f10b0_32 *gs_base; // = gs_base at entry
    void *v1;

    if (*(int32_u *)&g_1425305b0 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_1425305b0);
        if (*(uint32_u *)&g_1425305b0 == -1) {
            sub_1413741b0(&g_1425305a8);
            atexit(sub_141a4a590);
            sub_14170a418(&g_1425305b0);
        }
    }
    if (((a1->f0x42_8 >> 2) & 1) != 0) {
        v1 = (void *)a1 + 8;
    } else {
        v1 = (void *)&g_1425305a8;
    }
    return v1;
}

/* sub_1403a20e0 @ 0x1403a20e0
 * 161 bytes, 14 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a20f3 sub_14039f4e0
 *   0x1403a213a _wcsicmp (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_1403a20e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1403a20e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a20e0_0) == 12, "");

struct s_1403a20e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a20e0_32) == 12, "");

// 0x1403a20e0 sub_1403a20e0 (161 bytes)
// likely: the result (heuristic)
int32_t sub_1403a20e0(struct s_1403a20e0_0 *a1)
{
    struct s_1403a20e0_32 *v1;
    uint64_t v2, v4, v5, v6;
    uint32_t v3, v7;
    int32_t v8;

    v1 = (struct s_1403a20e0_32 *)sub_14039f4e0();
    if ((int32_t)v1->f0x8_32 < 1) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = v1->f0x0_64 + v2;
        if (*(uint32_u *)(v4 + 8) == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = *(uint64_u *)v4;
        }
        if (a1->f0x8_32 == 0) {
            v6 = (uint64_t)&g_141a682c0;
        } else {
            v6 = a1->f0x0_64;
        }
        if ((uint32_t)_wcsicmp(v6, v5) /* likely */ == 0) {
            v7 = 1;
            break;
        }
        v8 = v3 + 1;
        if (v8 >= (int32_t)v1->f0x8_32) {
            v7 = 0;
            break;
        }
        v2 = v2 + 16;
        v3 = v8;
    }
    return v7;
}

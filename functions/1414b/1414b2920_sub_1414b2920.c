/* sub_1414b2920 @ 0x1414b2920
 * 181 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b297d sub_141533300
 *   0x1414b298c sub_1414e77a0
 *   0x1414b29b1 sub_1414dd280
 *   0x1414b29c0 sub_141508b10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142016f50 g_142016f50 arg
 * interface:
 *   signature: void sub_1414b2920(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b2920_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b2920_33 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414b2920_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2920_0) == 64, "");

struct s_1414b2920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2920_32) == 52, "");

struct s_141533300_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b2920_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b2920_33) == 1, "");

// 0x1414b2920 sub_1414b2920 (181 bytes)
// likely: that there is no result (heuristic)
void sub_1414b2920(struct s_1414b2920_0 *a1)
{
    struct s_1414b2920_32 *v1, *v6;
    uint32_t v2;
    struct s_141533300_0 *v3;
    void *v4;
    struct s_1414b2920_33 *v5;

    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v1 = (struct s_1414b2920_32 *)a1->f0x30_64;
    v2 = a1->f0x3c_32;
    if (v2 > (v1->f0x30_32 << 5) - 32 + (uint32_t)((v1->f0x8_64 - v1->f0x10_64) >> 5)) {
        v3 = NULL;
    } else {
        v3 = (struct s_141533300_0 *)(((uint64_t)(v2 & 0x1f) << 5) + *(uint64_u *)(v1->f0x28_64 + ((uint64_t)v2 >> 5 << 3)));
    }
    v4 = (void *)sub_141533300(v3, v1);
    v5 = (struct s_1414b2920_33 *)a1->f0x8_64;
    sub_1414e77a0(v5);
    v5->f0x0_8 = 0;
    v6 = (struct s_1414b2920_32 *)a1->f0x30_64;
    if (v4 != NULL) {
        sub_1414dd280(v4, (void *)v6 + 232, &g_142016f50, 1);
    }
    sub_141508b10((void *)v6 + 232, v4);
    return;
}

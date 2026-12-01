/* sub_141921250 @ 0x141921250
 * 312 bytes, 11 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419212fc sub_141922020
 *   0x14192133b sub_14191fee0
 *   0x14192135f sub_1419208c0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141921250(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141921250_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141921250_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141921250_0) == 24, "");

struct s_1419208c0_3; /* likely: accessed elsewhere (types.h) */

struct s_14191fee0_1; /* likely: accessed elsewhere (types.h) */

struct s_14191fee0_0; /* likely: accessed elsewhere (types.h) */

// 0x141921250 sub_141921250 (312 bytes)
// likely: that there is no result (heuristic)
void sub_141921250(struct s_141921250_0 *a1, void *a2, uint32_t a3, struct s_1419208c0_3 *a4)
{
    uint64_t v1, v5;
    uint32_t v2, v3;
    int64_t v4;
    void *v6;
    struct s_14191fee0_1 *v7;
    struct s_14191fee0_0 *v8;

    if (a3 == 0) {
        return;
    }
    v1 = a1->f0x0_64;
    if (v1 != 0) {
        v2 = (int64_t)(a1->f0x10_64 - v1) / 160;
    } else {
        v2 = 0;
    }
    v3 = (uint32_t)((int64_t)(a1->f0x8_64 - v1) / 160) + a3;
    if (v2 < v3) {
        v4 = (int64_t)((uint64_t)a2 - v1) / 160;
        sub_141922020(a1, v3 << 1);
        a2 = (void *)(v4 * 160 + a1->f0x0_64);
    }
    v5 = (uint64_t)a3 * 160;
    v6 = a2 - 160;
    v7 = (struct s_14191fee0_1 *)(a1->f0x8_64 - 160);
    v8 = (void *)v7 + v5;
    while (v7 != v6) {
        sub_14191fee0(v8, v7);
        v7 = (void *)v7 - 160;
        v8 = (void *)v8 - 160;
    }
    sub_1419208c0(__noarg, a2, a3, a4);
    a1->f0x8_64 = a1->f0x8_64 + v5;
    return;
}

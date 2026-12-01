/* sub_1417316b0 @ 0x1417316b0
 * 192 bytes, 13 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173175b sub_141737190
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1417316b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417316b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417316b0_1 * */
    uint64_t f0x8_64; /* struct s_1417316b0_1 * */
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417316b0_0) == 28, "");

struct s_1417316b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1417316b0_1 * */
    uint64_t f0x20_64; /* struct s_1417316b0_1 * */
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417316b0_1) == 80, "");

// 0x1417316b0 sub_1417316b0 (192 bytes)
// likely: the result (heuristic)
int8_t sub_1417316b0(struct s_1417316b0_0 *a1, struct s_1417316b0_1 *a2, void *a3)
{
    uint64_t v1, v3, v5, v6;
    struct s_1417316b0_1 *v2, *v4, *v7;

    v1 = a2->f0x48_64;
    if (v1 >= 0x400001) {
        return 0;
    }
    v2 = (struct s_1417316b0_1 *)a1->f0x0_64;
    a1->f0x0_64 = 0;
    a2->f0x20_64 = 0;
    a2->f0x18_64 = (uint64_t)v2;
    if (v2 == NULL) {
        a1->f0x10_64 = 0;
        a1->f0x18_32 = 0;
        a1->f0x8_64 = (uint64_t)a2;
    } else {
        v2->f0x20_64 = (uint64_t)a2;
    }
    a1->f0x10_64 = a1->f0x10_64 + v1;
    a1->f0x18_32 = a1->f0x18_32 + 1;
    if (a1->f0x10_64 <= 0x400000 && (int32_t)a1->f0x18_32 < 32) {
        a1->f0x0_64 = (uint64_t)a2;
        return 1;
    }
    for (;;) {
        v3 = a1->f0x10_64;
        if (v3 <= 0x400000 && (int32_t)a1->f0x18_32 < 9) break;
        v4 = (struct s_1417316b0_1 *)a1->f0x8_64;
        v5 = v3 - v4->f0x48_64;
        a1->f0x18_32 = a1->f0x18_32 - 1;
        a1->f0x10_64 = v5;
        a1->f0x8_64 = v4->f0x20_64;
    }
    v6 = a1->f0x8_64 + 24;
    v7 = *(ptr_u *)v6;
    *(uint64_u *)v6 = 0;
    sub_141737190(a3, v7);
    a1->f0x0_64 = (uint64_t)a2;
    return 1;
}

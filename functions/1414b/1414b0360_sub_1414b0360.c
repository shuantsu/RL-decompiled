/* sub_1414b0360 @ 0x1414b0360
 * 216 bytes, 8 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b03c1 sub_141533860
 *   0x1414b040e sub_1414e0de0
 *   0x1414b041a sub_1414e77a0
 *   0x1414b042d sub_1413c5580
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420212a0 g_1420212a0 stored
 * interface:
 *   signature: void sub_1414b0360(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b0360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b0360_33 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b0360_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b0360_0) == 64, "");

struct s_1414b0360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b0360_32) == 52, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b0360_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b0360_33) == 1, "");

struct s_1414b0360_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b0360_34) == 28, "");

// 0x1414b0360 sub_1414b0360 (216 bytes)
// likely: that there is no result (heuristic)
void sub_1414b0360(struct s_1414b0360_0 *a1)
{
    struct s_1414b0360_32 *v1, *v5;
    uint32_t v2, v9;
    struct s_141533860_0 *v3;
    void *v4;
    uint64_t v6;
    struct s_1414b0360_33 *v7;
    struct s_1414b0360_34 *v8;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v1 = (struct s_1414b0360_32 *)a1->f0x30_64;
    v2 = a1->f0x3c_32;
    if (v2 > (v1->f0x30_32 << 5) - 32 + (uint32_t)((v1->f0x8_64 - v1->f0x10_64) >> 5)) {
        v3 = NULL;
    } else {
        v3 = (struct s_141533860_0 *)(((uint64_t)(v2 & 0x1f) << 5) + *(uint64_u *)(v1->f0x28_64 + ((uint64_t)v2 >> 5 << 3)));
    }
    sub_141533860(v3, &shadow_0, v1, 0xffffffff, 0);
    v4 = (void *)a1->f0x10_64;
    v5 = (struct s_1414b0360_32 *)a1->f0x30_64;
    if (v4 != NULL) {
        v6 = v5->f0x8_64 - v5->f0x10_64;
        local_18 = (uint64_t)&g_1420212a0;
        local_10 = a1->f0x38_32 - 1;
        local_c = (v5->f0x30_32 << 5) - 36 + (uint32_t)(v6 >> 5);
        sub_1414e0de0(v5, v4, &shadow_0, &local_18);
    }
    v7 = (struct s_1414b0360_33 *)a1->f0x8_64;
    sub_1414e77a0(v7);
    v7->f0x0_8 = 0;
    v8 = (struct s_1414b0360_34 *)shadow_0;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v8);
    }
    return;
}

/* sub_1414b07b0 @ 0x1414b07b0
 * 331 bytes, 13 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b07c4 sub_1414e77a0
 *   0x1414b082b sub_141533860
 *   0x1414b0835 sub_1413741b0
 *   0x1414b084a sub_1413c9dd0
 *   0x1414b0886 sub_1413c4fb0
 *   0x1414b089d sub_1414e77a0
 *   0x1414b08b6 sub_1413c5580
 *   0x1414b08dd (indirect)
 *   0x1414b08eb sub_1413c5580
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414b07b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b07b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b07b0_32 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414b07b0_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b07b0_0) == 64, "");

struct s_1414b07b0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414b07b0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b07b0_32) == 16, "");

struct s_1414b07b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414b07b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b07b0_33) == 240, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b07b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b07b0_34) == 36, "");

struct s_1414b07b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414b07b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b07b0_35) == 48, "");

struct s_1414b07b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414b07b0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b07b0_36) == 32, "");

struct s_1414b07b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b07b0_37) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b07b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b07b0_38) == 28, "");

struct s_1414b07b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b07b0_39) == 28, "");

// 0x1414b07b0 sub_1414b07b0 (331 bytes)
// likely: that there is no result (heuristic)
void sub_1414b07b0(struct s_1414b07b0_0 *a1)
{
    struct s_1414b07b0_32 *v1, *v8;
    struct s_1414b07b0_33 *v2;
    uint32_t v3, v9, v12, v15;
    struct s_141533860_0 *v4;
    struct s_1414b07b0_34 *v5;
    uint64_t v6;
    struct s_1414b07b0_38 *v7;
    void *v10, *v11, *v13;
    struct s_1414b07b0_39 *v14;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_1414b07b0_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 0;
    if (a1->f0x38_32 != 1) {
        return;
    }
    v2 = (struct s_1414b07b0_33 *)a1->f0x30_64;
    v3 = a1->f0x3c_32;
    if (v3 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
        v4 = NULL;
    } else {
        v4 = (struct s_141533860_0 *)(((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v3 >> 5 << 3)));
    }
    sub_141533860(v4, &shadow_1, v2, 0xffffffff, 0);
    sub_1413741b0(&shadow_0);
    v5 = (struct s_1414b07b0_34 *)shadow_1;
    sub_1413c9dd0(v5->f0x0_64, v5->f0x20_32, &shadow_0);
    v6 = shadow_0 & 0xfffffffffffffffc;
    v7 = (struct s_1414b07b0_38 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 40) + 24) + 1560), v6 + 12, *(uint64_u *)v6 & 0x7fffffffffffffff);
    v7->f0x18_32 = v7->f0x18_32 + 1;
    v8 = (struct s_1414b07b0_32 *)a1->f0x8_64;
    if (v8->f0x0_8 >= 5) {
        sub_1414e77a0(v8);
    }
    v8->f0x0_8 = 5;
    v8->f0x8_64 = (uint64_t)v7;
    v9 = v7->f0x18_32;
    v7->f0x18_32 = v9;
    if (v9 == 0) {
        sub_1413c5580(v7);
    }
    v10 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v11 = v10 + 8;
    v12 = *(uint32_u *)v11;
    *(uint32_u *)v11 = v12 - 1;
    if (v12 == 1) {
        v13 = *(ptr_u *)&g_14251f348;
        VCALL(v13, 12)(v13, v10) /* likely */;
    }
    v14 = (struct s_1414b07b0_39 *)shadow_1;
    v15 = v14->f0x18_32;
    v14->f0x18_32 = v15 - 1;
    if (v15 == 1) {
        sub_1413c5580(v14);
    }
    return;
}

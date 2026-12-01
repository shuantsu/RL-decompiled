/* sub_1414b41f0 @ 0x1414b41f0
 * 357 bytes, 17 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b422d (indirect)
 *   0x1414b429d sub_141533860
 *   0x1414b42f6 sub_141533860
 *   0x1414b430f (indirect)
 *   0x1414b4320 sub_1413c5580
 *   0x1414b4333 sub_1413c5580
 *   0x1414b433b sub_14135f700
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414b41f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b41f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1414b41f0_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b41f0_0) == 64, "");

struct s_1414b41f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414b41f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b41f0_32) == 232, "");

struct s_1414b41f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414b41f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b41f0_33) == 40, "");

struct s_1414b41f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414b41f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b41f0_34) == 24, "");

struct s_1414b41f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b41f0_35) == 24, "");

struct s_1414b41f0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b41f0_36) == 8, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b41f0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b41f0_37) == 28, "");

struct s_1414b41f0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b41f0_38) == 28, "");

// 0x1414b41f0 sub_1414b41f0 (357 bytes)
// likely: that there is no result (heuristic)
void sub_1414b41f0(struct s_1414b41f0_0 *a1)
{
    struct s_1414b41f0_35 *v1;
    struct s_1414b41f0_36 *v2;
    struct s_1414b41f0_32 *v3, *v6;
    uint32_t v4, v8, v12, v13;
    struct s_141533860_0 *v5;
    struct s_1414b41f0_37 *v7;
    uint64_t v9;
    struct s_141533860_0 *v10;
    struct s_1414b41f0_38 *v11;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if ((int32_t)a1->f0x38_32 < 2) {
        return;
    }
    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 224) + 32) + 16);
    v2 = (struct s_1414b41f0_36 *)VCALL(&v1->f0x10_64, 3)((void *)v1 + 16, 24) /* likely */;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1414b41f0_32 *)a1->f0x30_64;
    v4 = a1->f0x3c_32 - 1;
    if (v4 > (v3->f0x30_32 << 5) - 32 + (uint32_t)((v3->f0x8_64 - v3->f0x10_64) >> 5)) {
        v5 = NULL;
    } else {
        v5 = (struct s_141533860_0 *)(((uint64_t)(v4 & 0x1f) << 5) + *(uint64_u *)(v3->f0x28_64 + ((uint64_t)v4 >> 5 << 3)));
    }
    sub_141533860(v5, &shadow_0, v3, 0xffffffff, 0);
    v6 = (struct s_1414b41f0_32 *)a1->f0x30_64;
    v7 = (struct s_1414b41f0_37 *)shadow_0;
    v8 = a1->f0x3c_32;
    v9 = v7->f0x0_64;
    if (v8 > (v6->f0x30_32 << 5) - 32 + (uint32_t)((v6->f0x8_64 - v6->f0x10_64) >> 5)) {
        v10 = NULL;
    } else {
        v10 = (struct s_141533860_0 *)(((uint64_t)(v8 & 0x1f) << 5) + *(uint64_u *)(v6->f0x28_64 + ((uint64_t)v8 >> 5 << 3)));
    }
    sub_141533860(v10, &shadow_0, v6, 0xffffffff, 0);
    v11 = (struct s_1414b41f0_38 *)shadow_0;
    VCALL(v2, 2)(v2, v1, v11->f0x0_64, v9) /* likely */;
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_1413c5580(v11);
    }
    v13 = v7->f0x18_32;
    v7->f0x18_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v7);
    }
    sub_14135f700(v2);
    return;
}

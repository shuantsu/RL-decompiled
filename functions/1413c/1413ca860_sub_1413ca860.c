/* sub_1413ca860 @ 0x1413ca860
 * 296 bytes, 13 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ca88e sub_1413c5580
 *   0x1413ca8b3 sub_1413741b0
 *   0x1413ca8d0 (indirect)
 *   0x1413ca8e6 sub_141374c20
 *   0x1413ca8fa sub_141374c20
 *   0x1413ca923 sub_1413c4fb0
 *   0x1413ca939 sub_1413c5580
 *   0x1413ca94b sub_1413c5580
 *   0x1413ca96f (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142010d38 g_142010d38 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413ca860(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ca860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413ca860_32 * */
    uint64_t f0x18_64; /* struct s_1413ca860_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ca860_0) == 32, "");

struct s_1413ca860_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413ca860_33 * */
    uint8_t _pad_0x28[69];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ca860_2) == 110, "");

struct s_1413ca860_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1413c4fb0_0 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ca860_32) == 28, "");

struct s_1413ca860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ca860_33) == 33, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413ca860_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ca860_34) == 28, "");

// 0x1413ca860 sub_1413ca860 (296 bytes)
// likely: that there is no result (heuristic)
void sub_1413ca860(struct s_1413ca860_0 *a1, void *a2, struct s_1413ca860_2 *a3)
{
    struct s_1413ca860_32 *v1, *v2;
    uint32_t v3, v9, v10, v13;
    uint8_t v4;
    void *v5, *v11, *v12, *v14;
    uint64_t v6;
    struct s_1413ca860_34 *v7, *v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)a2;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (struct s_1413ca860_32 *)a1->f0x10_64;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    a1->f0x10_64 = (uint64_t)v1;
    if (a3 == NULL) {
        return;
    }
    if (*(uint8_t *)(a3->f0x20_64 + 32) != 1) {
        return;
    }
    sub_1413741b0(&shadow_0);
    v4 = a3->f0x6d_8;
    if (v4 != 0) {
        v5 = (void *)a3 + ((uint64_t)v4 << 2);
        VCALL(v5, 6)(v5, &shadow_0) /* likely */;
    }
    sub_141374c20(&shadow_0, &g_142010d38, 0xffffffffffffffff);
    sub_141374c20(&shadow_0, *(uint64_u *)a1->f0x10_64, 0xffffffffffffffff);
    v6 = shadow_0 & 0xfffffffffffffffc;
    v7 = (struct s_1413ca860_34 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)a2 + 8), v6 + 12, *(uint64_u *)v6 & 0x7fffffffffffffff);
    v7->f0x18_32 = v7->f0x18_32 + 2;
    v8 = (struct s_1413ca860_34 *)a1->f0x18_64;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v8);
    }
    a1->f0x18_64 = (uint64_t)v7;
    v10 = v7->f0x18_32;
    v7->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v7);
    }
    v11 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v12 = v11 + 8;
    v13 = *(uint32_u *)v12;
    *(uint32_u *)v12 = v13 - 1;
    if (v13 == 1) {
        v14 = *(ptr_u *)&g_14251f348;
        VCALL(v14, 12)(v14, v11) /* likely */;
    }
    return;
}

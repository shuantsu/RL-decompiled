/* sub_14073d160 @ 0x14073d160
 * 440 bytes, 16 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073d1ee sub_140737860
 *   0x14073d236 sub_1409b36d0
 *   0x14073d24b (indirect)
 *   0x14073d292 sub_1403933c0
 *   0x14073d2e3 sub_1403933c0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 * interface:
 *   signature: i8@rax sub_14073d160(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14072ca60_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_140737860_2; /* likely: accessed elsewhere (types.h) */

struct s_14073d160_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint8_t _pad_0x40[32];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073d160_1) == 104, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_140737860_3; /* likely: accessed elsewhere (types.h) */

struct s_14073d160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073d160_32) == 104, "");

struct s_14073d160_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073d160_33) == 68, "");

struct s_14073d160_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073d160_34) == 48, "");

struct s_14073d160_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073d160_35) == 56, "");

struct s_14073d160_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073d160_36) == 48, "");

struct s_14073d160_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073d160_37) == 56, "");

// 0x14073d160 sub_14073d160 (440 bytes)
// likely: the result (heuristic)
int8_t sub_14073d160(struct s_140737860_0 *a1, struct s_14073d160_1 *a2, void *a3, struct s_140737860_2 *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    struct s_14073d160_32 *v1;
    bool v2;
    void *v3;
    struct s_14073d160_33 *v4;
    uint64_t v5, v7;
    struct s_14073d160_34 *v6;
    struct s_14073d160_36 *v8;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    local_38 = (uint64_t)&g_1423b0d20;
    local_30 = *(uint64_u *)&g_1423b0d30;
    local_28 = *(uint64_u *)&g_1423b0d48;
    local_20 = 0;
    local_18 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = &local_38;
    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
    v1 = (struct s_14073d160_32 *)sub_140737860(a1, &g_1423b0d20, a4, a5, a7, a6 | 0x400, a3, a8);
    v2 = v1 == NULL;
    if (v2) {
        a2->f0x28_32 = 0x3f800000;
        a2->f0x8_64 = 0;
    } else {
        *(uint128_u *)a2 = *(uint128_u *)v1;
        *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)((void *)v1 + 16);
        *(uint128_u *)((void *)a2 + 32) = *(uint128_u *)((void *)v1 + 32);
        *(uint128_u *)&a2->f0x30_64 = *(uint128_u *)((void *)v1 + 48);
        *(uint128_u *)((void *)a2 + 64) = *(uint128_u *)((void *)v1 + 64);
        *(uint128_u *)((void *)a2 + 80) = *(uint128_u *)((void *)v1 + 80);
        a2->f0x60_64 = v1->f0x60_64;
        a2->f0x38_64 = sub_1409b36d0(a2);
        v3 = (void *)a2->f0x30_64;
        if (v3 == NULL) {
            a2->f0x30_64 = 0;
        } else {
            a2->f0x30_64 = VCALL(v3, 95)(v3) /* likely */;
        }
    }
    v4 = (struct s_14073d160_33 *)local_38;
    if (v4 != NULL && local_20 == 0) {
        local_20 = 1;
        v4->f0x40_32 = v4->f0x40_32 - 1;
        v5 = local_28;
        v6 = (struct s_14073d160_34 *)local_38;
        if (v5 != v6->f0x28_64) {
            sub_1403933c0(v6, v5);
            v6 = (struct s_14073d160_34 *)local_38;
        }
        v6->f0x10_64 = local_30;
        *(uint64_u *)(local_38 + 48) = local_18;
        local_30 = 0;
        v4 = (struct s_14073d160_33 *)local_38;
    }
    if (v4 != NULL && local_20 == 0) {
        local_20 = 1;
        v4->f0x40_32 = v4->f0x40_32 - 1;
        v7 = local_28;
        v8 = (struct s_14073d160_36 *)local_38;
        if (v7 != v8->f0x28_64) {
            sub_1403933c0(v8, v7);
            v8 = (struct s_14073d160_36 *)local_38;
        }
        v8->f0x10_64 = local_30;
        *(uint64_u *)(local_38 + 48) = local_18;
    }
    return v2;
}

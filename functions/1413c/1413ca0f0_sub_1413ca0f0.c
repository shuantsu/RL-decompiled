/* sub_1413ca0f0 @ 0x1413ca0f0
 * 331 bytes, 14 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413ca15e sub_1413741b0
 *   0x1413ca184 (indirect)
 *   0x1413ca196 sub_141374c20
 *   0x1413ca1aa sub_141374c20
 *   0x1413ca1d3 sub_1413c4fb0
 *   0x1413ca1e9 sub_1413c5580
 *   0x1413ca1fb sub_1413c5580
 *   0x1413ca224 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142010d38 g_142010d38 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413ca0f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413ca0f0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413ca0f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ca0f0_3) == 40, "");

struct s_1413ca0f0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1413ca0f0_3 * */
    uint64_t f0x10_64; /* struct s_1413ca0f0_32 * */
    uint64_t f0x18_64; /* struct s_1413ca0f0_34 * */
    uint64_t f0x20_64; /* struct s_1413ca0f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ca0f0_0) == 40, "");

struct s_1413ca0f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ca0f0_2) == 110, "");

struct s_1413ca0f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1413ca0f0_33 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ca0f0_32) == 28, "");

struct s_1413ca0f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ca0f0_33) == 92, "");

struct s_1413ca0f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ca0f0_34) == 28, "");

struct s_1413ca0f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ca0f0_35) == 33, "");

// 0x1413ca0f0 sub_1413ca0f0 (331 bytes)
// likely: the result (heuristic)
struct s_1413ca0f0_0 *sub_1413ca0f0(struct s_1413ca0f0_0 *a1, void *a2, struct s_1413ca0f0_2 *a3, struct s_1413ca0f0_3 *a4)
{
    struct s_1413ca0f0_32 *v1, *v4;
    struct s_1413ca0f0_33 *v2;
    struct s_1413ca0f0_34 *v3, *v8, *v9;
    uint8_t v5;
    void *v6, *v12, *v13, *v15;
    uint64_t v7;
    uint32_t v10, v11, v14;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)a2;
    a1->f0x10_64 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = *(ptr_u *)(*(uint64_u *)a2 + 8);
    v3 = (void *)v2 + 64;
    a1->f0x18_64 = (uint64_t)v3;
    v2->f0x58_32 = v2->f0x58_32 + 1;
    v4 = *(ptr_u *)a2;
    a1->f0x20_64 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    a1->f0x0_32 = 1;
    a1->f0x8_64 = (uint64_t)a4;
    if (a4 == NULL || *(uint8_t *)(a4->f0x20_64 + 32) != 1) {
        return a1;
    }
    sub_1413741b0(&shadow_0);
    if (a3 != NULL) {
        v5 = a3->f0x6d_8;
        if (v5 != 0) {
            v6 = (void *)a3 + ((uint64_t)v5 << 2);
            VCALL(v6, 6)(v6, &shadow_0, a3, v3) /* likely */;
        }
        sub_141374c20(&shadow_0, &g_142010d38, 0xffffffffffffffff);
    }
    sub_141374c20(&shadow_0, *(uint64_u *)a1->f0x10_64, 0xffffffffffffffff);
    v7 = shadow_0 & 0xfffffffffffffffc;
    v8 = (struct s_1413ca0f0_34 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)a2 + 8), v7 + 12, *(uint64_u *)v7 & 0x7fffffffffffffff);
    v8->f0x18_32 = v8->f0x18_32 + 2;
    v9 = (struct s_1413ca0f0_34 *)a1->f0x18_64;
    v10 = v9->f0x18_32;
    v9->f0x18_32 = v10 - 1;
    if (v10 == 1) {
        sub_1413c5580(v9);
    }
    a1->f0x18_64 = (uint64_t)v8;
    v11 = v8->f0x18_32;
    v8->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v8);
    }
    v12 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v13 = v12 + 8;
    v14 = *(uint32_u *)v13;
    *(uint32_u *)v13 = v14 - 1;
    if (v14 == 1) {
        v15 = *(ptr_u *)&g_14251f348;
        VCALL(v15, 12)(v15, v12) /* likely */;
    }
    return a1;
}

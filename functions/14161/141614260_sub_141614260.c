/* sub_141614260 @ 0x141614260
 * 460 bytes, 29 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416142aa sub_1413c4ca0
 *   0x1416142ed sub_141640f40
 *   0x141614307 sub_141574e10
 *   0x14161433d sub_141543270
 *   0x141614351 sub_1413c5580
 *   0x141614376 sub_1413c4ca0
 *   0x14161438f sub_141622670
 *   0x14161439d sub_1413c5580
 *   0x1416143dc sub_1413c56d0
 *   0x1416143f5 sub_141622670
 *   0x141614403 sub_1413c5580
 *   0x141614413 sub_1413c5580
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141614260(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141614260_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141614260_32 * */
    uint8_t _pad_0x18[408];
    uint64_t f0x1b0_64; /* struct s_141614260_35 * */
    uint8_t _pad_0x1b8[48];
    uint64_t f0x1e8_64; /* struct s_141614260_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614260_1) == 496, "");

struct s_141614260_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141614260_35 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_141614260_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614260_0) == 40, "");

struct s_141614260_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614260_2) == 24, "");

struct s_141614260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614260_32) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141614260_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614260_33) == 28, "");

struct s_141614260_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614260_34) == 36, "");

struct s_141614260_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614260_35) == 36, "");

struct s_141614260_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_141574e10_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614260_36) == 208, "");

struct s_141574e10_0; /* likely: accessed elsewhere (types.h) */

struct s_141614260_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614260_37) == 28, "");

struct s_141614260_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614260_38) == 28, "");

struct s_141614260_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614260_39) == 28, "");

struct s_141614260_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614260_40) == 36, "");

struct s_141614260_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614260_41) == 28, "");

// 0x141614260 sub_141614260 (460 bytes)
// likely: the result (heuristic)
struct s_141614260_0 *sub_141614260(struct s_141614260_0 *a1, struct s_141614260_1 *a2, struct s_141614260_2 *a3)
{
    struct s_141614260_32 *v1;
    void *v2, *v12;
    uint64_t v3, v6, v13;
    struct s_141614260_33 *v4;
    struct s_141574e10_0 *v5;
    struct s_141614260_35 *v7, *v8;
    uint32_t v9, v11, v15, v19, v20;
    struct s_141614260_37 *v10;
    struct s_141614260_38 *v14;
    struct s_141614260_39 *v16;
    struct s_141614260_40 *v17;
    struct s_141614260_41 *v18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v1 = (struct s_141614260_32 *)a2->f0x10_64;
    v2 = (void *)a3->f0x10_64;
    v3 = 0xffffffffffffffff;
    do {
        v3 = v3 + 1;
    } while (*(uint8_t *)(v2 + v3) != 0);
    v4 = (struct s_141614260_33 *)sub_1413c4ca0(v1->f0x1f8_64, v2, v3, 0);
    shadow_1 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    if (*(uint32_u *)(shadow_1 + 32) != 0) {
        v5 = *(ptr_u *)(a2->f0x1e8_64 + 200);
        v6 = sub_141640f40();
        sub_141574e10(v5, &shadow_0, 0, &shadow_1, v6);
        v7 = (struct s_141614260_35 *)shadow_0;
    } else {
        v7 = (struct s_141614260_35 *)a2->f0x1b0_64;
        shadow_0 = (uint64_t)v7;
        if (v7 != NULL) {
            v7->f0x20_32 = v7->f0x20_32 + 1;
            v7->f0x20_32 = v7->f0x20_32 & 0x8fbfffff;
            v7 = (struct s_141614260_35 *)shadow_0;
        }
    }
    v8 = (struct s_141614260_35 *)a1->f0x8_64;
    if (v7 != v8) {
        if (v8 != NULL) {
            if (((uint8_t)(uint64_t)v8 & 1) == 0) {
                v9 = v8->f0x20_32;
                if ((v9 & 0x3fffff) != 0) {
                    v8->f0x20_32 = v9 - 1;
                    sub_141543270(v8);
                }
            } else {
                a1->f0x8_64 = (uint64_t)v8 - 1;
            }
        }
        a1->f0x8_64 = (uint64_t)v7;
    }
    v10 = (struct s_141614260_37 *)shadow_1;
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v10);
    }
    v12 = (void *)a3->f0x8_64;
    v13 = 0xffffffffffffffff;
    do {
        v13 = v13 + 1;
    } while (*(uint8_t *)(v12 + v13) != 0);
    v14 = (struct s_141614260_38 *)sub_1413c4ca0(v1->f0x1f8_64, v12, v13, 0);
    shadow_0 = (uint64_t)v14;
    v14->f0x18_32 = v14->f0x18_32 + 1;
    sub_141622670((void *)a1 + 16, &shadow_0);
    v15 = v14->f0x18_32;
    v14->f0x18_32 = v15 - 1;
    if (v15 == 1) {
        sub_1413c5580(v14);
    }
    if ((uint8_t)(a1->f0x10_32 & 0x1f) != 10) {
        return a1;
    }
    v16 = (struct s_141614260_39 *)a1->f0x20_64;
    shadow_0 = (uint64_t)v16;
    v16->f0x18_32 = v16->f0x18_32 + 1;
    v17 = (struct s_141614260_40 *)shadow_0;
    if (v17->f0x20_32 != 0 && *(uint8_t *)v17->f0x0_64 == 64) {
        a1->f0x0_32 = a1->f0x0_32 | 8;
        v18 = (struct s_141614260_41 *)sub_1413c56d0(&shadow_0, 1, v17->f0x20_32);
        shadow_1 = (uint64_t)v18;
        v18->f0x18_32 = v18->f0x18_32 + 1;
        sub_141622670((void *)a1 + 16, &shadow_1);
        v19 = v18->f0x18_32;
        v18->f0x18_32 = v19 - 1;
        if (v19 == 1) {
            sub_1413c5580(v18);
        }
        v17 = (struct s_141614260_40 *)shadow_0;
    }
    v20 = v17->f0x18_32;
    v17->f0x18_32 = v20 - 1;
    if (v20 == 1) {
        sub_1413c5580(v17);
    }
    return a1;
}

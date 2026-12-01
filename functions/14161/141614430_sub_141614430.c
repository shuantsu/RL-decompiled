/* sub_141614430 @ 0x141614430
 * 548 bytes, 31 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141614468 sub_141375830
 *   0x141614481 sub_141375830
 *   0x1416144c8 sub_1413c4fb0
 *   0x14161450b sub_141640f40
 *   0x141614525 sub_141574e10
 *   0x14161455b sub_141543270
 *   0x14161456f sub_1413c5580
 *   0x141614581 sub_14157ac90
 *   0x141614597 sub_1413c4fb0
 *   0x1416145b0 sub_141622670
 *   0x1416145be sub_1413c5580
 *   0x1416145fd sub_1413c56d0
 *   0x141614616 sub_141622670
 *   0x141614624 sub_1413c5580
 *   0x141614634 sub_1413c5580
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141614430(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14154f150_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141614430_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614430_2) == 16, "");

struct s_141614430_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141614430_35 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_141614430_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614430_0) == 40, "");

struct s_141614430_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141614430_32 * */
    uint8_t _pad_0x18[408];
    uint64_t f0x1b0_64; /* struct s_141614430_35 * */
    uint8_t _pad_0x1b8[48];
    uint64_t f0x1e8_64; /* struct s_141614430_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614430_1) == 496, "");

struct s_141614430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614430_32) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141614430_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614430_33) == 28, "");

struct s_141614430_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614430_34) == 36, "");

struct s_141614430_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614430_35) == 36, "");

struct s_141614430_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_141574e10_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614430_36) == 208, "");

struct s_141574e10_0; /* likely: accessed elsewhere (types.h) */

struct s_141614430_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614430_37) == 28, "");

struct s_141614430_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614430_38) == 28, "");

struct s_141614430_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614430_39) == 28, "");

struct s_141614430_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614430_40) == 36, "");

struct s_141614430_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614430_41) == 28, "");

// 0x141614430 sub_141614430 (548 bytes)
// likely: the result (heuristic)
struct s_141614430_0 *sub_141614430(struct s_141614430_0 *a1, struct s_141614430_1 *a2, struct s_141614430_2 *a3)
{
    int64_t v1, v7;
    uint8_t v2;
    uint64_t v3, v4, v5, v6, v10;
    struct s_141614430_33 *v8;
    struct s_141574e10_0 *v9;
    struct s_141614430_35 *v11, *v12;
    uint32_t v13, v15, v17, v21, v22;
    struct s_141614430_37 *v14;
    struct s_141614430_38 *v16;
    struct s_141614430_39 *v18;
    struct s_141614430_40 *v19;
    struct s_141614430_41 *v20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    v1 = sub_141375830(a3, 58, 0xffffffffffffffff);
    if (v1 > -1) {
        v2 = 1;
    } else {
        v1 = sub_141375830(a3, 46, 0xffffffffffffffff);
        v2 = 0;
    }
    v3 = a3->f0x8_64;
    v4 = v1 + 1;
    v5 = a3->f0x0_64;
    v6 = v3 < v4 ? v3 : v4;
    if (v1 < 1) {
        sub_14157ac90((void *)a1 + 8, a2->f0x1b0_64);
    } else {
        if (v2 != 0) {
            v7 = v1 - 1;
            v1 = v7 < 0 ? 0 : v7;
        }
        v8 = (struct s_141614430_33 *)sub_1413c4fb0(*(uint64_u *)(a2->f0x10_64 + 504), v5, v1);
        shadow_1 = (uint64_t)v8;
        v8->f0x18_32 = v8->f0x18_32 + 1;
        if (*(uint32_u *)(shadow_1 + 32) != 0) {
            v9 = *(ptr_u *)(a2->f0x1e8_64 + 200);
            v10 = sub_141640f40();
            sub_141574e10(v9, &shadow_0, 0, &shadow_1, v10);
            v11 = (struct s_141614430_35 *)shadow_0;
        } else {
            v11 = (struct s_141614430_35 *)a2->f0x1b0_64;
            shadow_0 = (uint64_t)v11;
            if (v11 != NULL) {
                v11->f0x20_32 = v11->f0x20_32 + 1;
                v11->f0x20_32 = v11->f0x20_32 & 0x8fbfffff;
                v11 = (struct s_141614430_35 *)shadow_0;
            }
        }
        v12 = (struct s_141614430_35 *)a1->f0x8_64;
        if (v11 != v12) {
            if (v12 != NULL) {
                if (((uint8_t)(uint64_t)v12 & 1) == 0) {
                    v13 = v12->f0x20_32;
                    if ((v13 & 0x3fffff) != 0) {
                        v12->f0x20_32 = v13 - 1;
                        sub_141543270(v12);
                    }
                } else {
                    a1->f0x8_64 = (uint64_t)v12 - 1;
                }
            }
            a1->f0x8_64 = (uint64_t)v11;
        }
        v14 = (struct s_141614430_37 *)shadow_1;
        v15 = v14->f0x18_32;
        v14->f0x18_32 = v15 - 1;
        if (v15 == 1) {
            sub_1413c5580(v14);
        }
    }
    v16 = (struct s_141614430_38 *)sub_1413c4fb0(*(uint64_u *)(a2->f0x10_64 + 504), v5 + v6, v3 - v6);
    shadow_0 = (uint64_t)v16;
    v16->f0x18_32 = v16->f0x18_32 + 1;
    sub_141622670((void *)a1 + 16, &shadow_0);
    v17 = v16->f0x18_32;
    v16->f0x18_32 = v17 - 1;
    if (v17 == 1) {
        sub_1413c5580(v16);
    }
    if ((uint8_t)(a1->f0x10_32 & 0x1f) != 10) {
        return a1;
    }
    v18 = (struct s_141614430_39 *)a1->f0x20_64;
    shadow_0 = (uint64_t)v18;
    v18->f0x18_32 = v18->f0x18_32 + 1;
    v19 = (struct s_141614430_40 *)shadow_0;
    if (v19->f0x20_32 != 0 && *(uint8_t *)v19->f0x0_64 == 64) {
        a1->f0x0_32 = a1->f0x0_32 | 8;
        v20 = (struct s_141614430_41 *)sub_1413c56d0(&shadow_0, 1, v19->f0x20_32);
        shadow_1 = (uint64_t)v20;
        v20->f0x18_32 = v20->f0x18_32 + 1;
        sub_141622670((void *)a1 + 16, &shadow_1);
        v21 = v20->f0x18_32;
        v20->f0x18_32 = v21 - 1;
        if (v21 == 1) {
            sub_1413c5580(v20);
        }
        v19 = (struct s_141614430_40 *)shadow_0;
    }
    v22 = v19->f0x18_32;
    v19->f0x18_32 = v22 - 1;
    if (v22 == 1) {
        sub_1413c5580(v19);
    }
    return a1;
}

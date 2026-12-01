/* sub_141620650 @ 0x141620650
 * 609 bytes, 30 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416206dd sub_141646bc0
 *   0x14162077d sub_141640f40
 *   0x14162079d sub_141574e10
 *   0x1416207b8 sub_1413c5580
 *   0x1416207d8 sub_1413c4ca0
 *   0x141620832 sub_14161dc10
 *   0x141620853 sub_141543270
 *   0x141620898 sub_1413c5580
 * structure: 15 ifs, 0 switches, 2 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a5ef8 g_1423a5ef8 read 8
 * interface:
 *   signature: void sub_141620650(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14154b240_1 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141620650_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620650_1) == 20, "");

struct class_142051bb8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x38_64, f0x80_64 */

struct s_141620650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141620650_33 * */
    uint8_t _pad_0x18[408];
    uint64_t f0x1b0_64; /* struct s_141620650_34 * */
    uint64_t f0x1b8_64; /* struct s_141620650_34 * */
    uint8_t _pad_0x1c0[40];
    uint64_t f0x1e8_64; /* struct s_141620650_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620650_32) == 496, "");

struct s_141620650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141620650_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620650_33) == 512, "");

struct s_141620650_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620650_34) == 36, "");

struct s_141620650_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620650_35) == 92, "");

struct s_141620650_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620650_36) == 36, "");

struct s_141620650_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_141574e10_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620650_37) == 208, "");

struct s_141574e10_0; /* likely: accessed elsewhere (types.h) */

struct s_141620650_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141620650_38) == 28, "");

// 0x141620650 sub_141620650 (609 bytes)
// likely: that there is no result (heuristic)
void sub_141620650(struct class_142051bb8 *a1, struct s_141620650_1 *a2)
{
    uint32_t v1, v12, v15, v19, v22;
    struct s_141620650_32 *v2;
    void *v3, *v5, *v6, *v16;
    struct s_141620650_33 *v4;
    uint8_t v7, v8;
    struct s_141620650_34 *v9;
    struct s_141620650_35 *v10;
    struct s_141620650_36 *v11;
    struct s_141574e10_0 *v13;
    uint64_t v14, v17, v21;
    struct s_141620650_38 *v18;
    int32_t v20;
    uint32_t local_58;
    uint64_t local_50;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a2->f0x10_32;
    v2 = (struct s_141620650_32 *)a1->f0x80_64;
    v3 = (void *)a2->f0x8_64;
    v4 = (struct s_141620650_33 *)v2->f0x10_64;
    if (v3 != NULL) {
        if (*(uint8_t *)v3 != 0) {
            v5 = *(ptr_u *)&g_1423a5ef8;
            if (v3 != v5) {
                v6 = v3;
                do {
                    v7 = *(uint8_t *)v6;
                    v8 = *(uint8_t *)(v6 + ((uint64_t)v5 - (uint64_t)v3));
                    if (v7 != v8) break;
                    v6 = v6 + 1;
                } while (v8 != 0);
                if (v7 != v8) {
                    v9 = *(ptr_u *)sub_141646bc0(v2, &shadow_0, (uint32_t)((int32_t)(v1 << 12) >> 28), v3);
                    goto L_b21;
                }
            }
            v9 = (struct s_141620650_34 *)v2->f0x1b8_64;
            goto L_b11;
        }
    }
    if ((v1 & 0xf0000) != 0) {
        v10 = (struct s_141620650_35 *)v4->f0x1f8_64;
        shadow_0 = (uint64_t)v10 + 64;
        v10->f0x58_32 = v10->f0x58_32 + 1;
        v11 = (struct s_141620650_36 *)shadow_0;
        v12 = (int32_t)(a2->f0x10_32 << 12) >> 28;
        if (v11->f0x20_32 != 0 || v12 != 0) {
            v13 = *(ptr_u *)(v2->f0x1e8_64 + 200);
            v14 = sub_141640f40();
            sub_141574e10(v13, shadow_1, v12, &shadow_0, v14);
            v11 = (struct s_141620650_36 *)shadow_0;
            v9 = *(ptr_u *)shadow_1;
        } else {
            v9 = (struct s_141620650_34 *)v2->f0x1b0_64;
            *(ptr_u *)shadow_1 = v9;
            if (v9 != NULL) {
                v9->f0x20_32 = v9->f0x20_32 + 1;
                v9->f0x20_32 = v9->f0x20_32 & 0x8fbfffff;
                v11 = (struct s_141620650_36 *)shadow_0;
                v9 = *(ptr_u *)shadow_1;
            }
        }
        v15 = v11->f0x18_32;
        v11->f0x18_32 = v15 - 1;
        if (v15 != 1) goto L_b21;
        sub_1413c5580(v11);
        goto L_b21;
    }
    v9 = (struct s_141620650_34 *)v2->f0x1b0_64;
L_b11:
    if (v9 != NULL) {
        v9->f0x20_32 = (v9->f0x20_32 + 1) & 0x8fbfffff;
    }
L_b21:
    v16 = (void *)a2->f0x0_64;
    v17 = 0xffffffffffffffff;
    do {
        v17 = v17 + 1;
    } while (*(uint8_t *)(v16 + v17) != 0);
    v18 = (struct s_141620650_38 *)sub_1413c4ca0(v4->f0x1f8_64, v16, v17, 0);
    shadow_0 = (uint64_t)v18;
    local_50 = (uint64_t)v9;
    local_38 = 0;
    v18->f0x18_32 = v18->f0x18_32 + 1;
    local_58 = (local_58 & 0xfffffc00) | 0x7fffc00 | (((v1 & 0x2000000) | 0x24000000) >> 25);
    local_48 = 0;
    sub_14161dc10((void *)a1 + 40, shadow_1, &shadow_0, &local_58);
    if (v9 != NULL && ((uint8_t)(uint64_t)v9 & 1) == 0) {
        v19 = v9->f0x20_32;
        if ((v19 & 0x3fffff) != 0) {
            v9->f0x20_32 = v19 - 1;
            sub_141543270(v9);
        }
    }
    v20 = a2->f0x10_32;
    v21 = (*(uint32_u *)shadow_1 - a1->f0x28_64) * 56 + a1->f0x38_64 + 16;
    *(uint32_u *)v21 = *(uint32_u *)v21 & 0xf800001f;
    *(uint32_u *)v21 = *(uint32_u *)v21 | (((uint32_t)(v20 >> 15) & 0x3e0) | ((uint32_t)(uint16_t)v20 << 10));
    v22 = v18->f0x18_32;
    v18->f0x18_32 = v22 - 1;
    if (v22 == 1) {
        sub_1413c5580(v18);
    }
    return;
}

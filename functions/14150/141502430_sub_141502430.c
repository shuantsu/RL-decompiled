/* sub_141502430 @ 0x141502430
 * 780 bytes, 29 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141502465 (indirect)
 *   0x1415024ab (indirect)
 *   0x1415024bc class_14201ff60::class_14201ff60 (3)
 *   0x1415024d0 sub_141522040
 *   0x141502528 sub_141533150
 *   0x141502549 sub_1414fd840
 *   0x141502560 (indirect)
 *   0x14150263c sub_141532de0
 *   0x1415026b2 sub_1413c4ca0
 *   0x1415026de (indirect)
 *   0x1415026fb sub_1413c5580
 *   0x14150270a sub_1414e77a0
 *   0x141502721 sub_14151f780
 *   0x14150272d __security_check_cookie
 * structure: 14 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142021f20 "matrix"
 * interface:
 *   signature: void sub_141502430(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141502430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_141502430_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141502430_0) == 64, "");

struct class_14201ff60; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x68_64 */

struct s_141502430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_141502430_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141502430_32) == 240, "");

struct s_141502430_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141502430_35 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141502430_33) == 56, "");

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_141502430_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141502430_34) == 124, "");

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_141502430_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141502430_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141502430_35) == 32, "");

struct s_141502430_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141502430_36) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141502430_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141502430_37) == 28, "");

struct s_141502430_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141502430_38) == 28, "");

// 0x141502430 sub_141502430 (780 bytes)
// likely: that there is no result (heuristic)
void sub_141502430(struct s_141502430_0 *a1)
{
    void *v1, *v2, *v4, *v11, *v19;
    struct class_14201ff60 *v3;
    struct class_14201ff60 *v5;
    struct s_141502430_32 *v6, *v17;
    uint32_t v7, v21, v22;
    struct s_141533150_0 *v8;
    struct s_141502430_34 *v9;
    uint64_t v10, v12, v13;
    int32_t v14, v16;
    uint128_t v15;
    struct s_141502430_37 *v18;
    struct s_141502430_38 *v20;
    uint8_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 42) {
            v2 = (void *)a1->f0x10_64;
            v3 = (struct class_14201ff60 *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
            if (v3 == NULL) goto L_b7;
            v3->f0x18_32 = (v3->f0x18_32 + 1) & 0x8fffffff;
            goto L_b7;
        }
    }
    v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v5 = (struct class_14201ff60 *)VCALL(v4, 10)(v4, 112, 0) /* likely */;
    if (v5 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_14201ff60 *)class_14201ff60__ctor_3(v5, a1->f0x30_64);
    }
L_b7:
    sub_141522040(a1->f0x8_64, v3);
    if ((int32_t)a1->f0x38_32 >= 1) {
        v6 = (struct s_141502430_32 *)a1->f0x30_64;
        v7 = a1->f0x3c_32;
        if (v7 > (v6->f0x30_32 << 5) - 32 + (uint32_t)((v6->f0x8_64 - v6->f0x10_64) >> 5)) {
            v8 = NULL;
        } else {
            v8 = (struct s_141533150_0 *)(((uint64_t)(v7 & 0x1f) << 5) + *(uint64_u *)(v6->f0x28_64 + ((uint64_t)v7 >> 5 << 3)));
        }
        v9 = (struct s_141502430_34 *)sub_141533150(v8, v6);
        if (v9 != NULL) {
            v10 = sub_1414fd840(*(uint64_u *)(a1->f0x30_64 + 232), 2);
            if ((uint8_t)VCALL(&v9->f0x20_64, 18)((void *)v9 + 32, a1->f0x30_64, v10, 1) /* likely */ != 0) {
                v11 = (void *)v3->f0x68_64;
                local_88 = 0;
                local_84 = 1;
                local_80 = 2;
                local_7c = 3;
                local_78 = 16;
                local_74 = 4;
                local_70 = 5;
                local_6c = 6;
                local_68 = 7;
                local_64 = 17;
                local_60 = 8;
                local_5c = 9;
                local_58 = 10;
                local_54 = 11;
                local_50 = 18;
                local_4c = 12;
                local_48 = 13;
                local_44 = 14;
                local_40 = 15;
                local_3c = 19;
                if (v11 != NULL && *(uint32_u *)(v11 + 16) == 8) {
                    if ((int32_t)v9->f0x78_32 >= 1) {
                        v12 = 0;
                        v13 = (uint64_t)&local_88;
                        v14 = 0;
                        do {
                            sub_141532de0(*(uint64_u *)(v12 + v9->f0x70_64), a1->f0x30_64, /*out xmm0*/ &v15);
                            v16 = v14 + 1;
                            *(float_u *)(v11 + ((uint64_t)*(uint32_u *)v13 << 2) + 24) = (float)as_f64((uint64_t)v15);
                            v12 = v12 + 8;
                            v13 = v13 + 4;
                            v14 = v16;
                        } while (v14 < (int32_t)v9->f0x78_32);
                    }
                }
            }
        }
    }
    v17 = (struct s_141502430_32 *)a1->f0x30_64;
    local_a8 = 10;
    local_b8 = 0;
    v18 = (struct s_141502430_37 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v17->f0xe8_64 + 40) + 24) + 1560), "matrix", 6, 0);
    local_b0 = (uint64_t)v18;
    v18->f0x18_32 = v18->f0x18_32 + 1;
    v19 = (void *)v3 + 32;
    VCALL(v19, 10)(v19, (void *)v17 + 232, &local_b0, &local_a8, &local_b8) /* likely */;
    v20 = (struct s_141502430_38 *)local_b0;
    v21 = v20->f0x18_32;
    v20->f0x18_32 = v21 - 1;
    if (v21 == 1) {
        sub_1413c5580(v20);
    }
    if (local_a8 >= 5) {
        sub_1414e77a0(&local_a8);
    }
    v22 = v3->f0x18_32;
    if ((v22 & 0x3ffffff) != 0) {
        v3->f0x18_32 = v22 - 1;
        sub_14151f780(v3);
    }
    return;
}

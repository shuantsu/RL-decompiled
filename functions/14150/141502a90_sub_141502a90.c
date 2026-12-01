/* sub_141502a90 @ 0x141502a90
 * 1445 bytes, 54 blocks, 386 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141502ac4 (indirect)
 *   0x141502b0b (indirect)
 *   0x141502b1c class_14201edd8::class_14201edd8
 *   0x141502b2e _ftime64 (import)
 *   0x141502b38 GetTimeZoneInformation (import)
 *   0x141502b7c sub_141522bd0
 *   0x141502bc9 sub_141532de0
 *   0x141502bd6 sub_141522bd0
 *   0x141502c4a sub_141532de0
 *   0x141502cfe sub_141532de0
 *   0x141502d10 sub_14150bc50
 *   0x141502d7e sub_141532de0
 *   0x141502dd8 sub_141532de0
 *   0x141502e32 sub_141532de0
 *   0x141502e8e sub_141532de0
 *   0x141502ee6 sub_141532de0
 *   0x141502f71 sub_141534380
 *   0x141502f7d sub_141522bd0
 *   0x141502fa9 sub_141522040
 *   0x141502fc4 sub_141533860
 *   0x141502fdd sub_1414e77a0
 *   0x141503000 sub_1413c5580
 *   0x141503017 sub_14151f780
 *   0x141503027 __security_check_cookie
 * structure: 26 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142018560 g_142018560 read|addr|indexed 4
 * interface:
 *   signature: void sub_141502a90(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141502a90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141502a90_35 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_141502a90_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141502a90_0) == 64, "");

struct s_141502a90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[76];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141502a90_32) == 152, "");

struct s_141502a90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_141502a90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141502a90_33) == 240, "");

struct s_141502a90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141502a90_34) == 56, "");

struct class_14201edd8; /* likely: a class, its layout is in types.h */

struct s_141532de0_0; /* likely: accessed elsewhere (types.h) */

struct s_141502a90_35 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_141502a90_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141502a90_35) == 16, "");

struct s_141502a90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141502a90_36) == 28, "");

// 0x141502a90 sub_141502a90 (1445 bytes)
// likely: that there is no result (heuristic)
void sub_141502a90(struct s_141502a90_0 *a1)
{
    void *v1, *v2, *v4;
    struct s_141502a90_32 *v3;
    struct class_14201edd8 *v5;
    uint64_t v6, v15;
    uint32_t v7, v8, v11, v14, v16, v17, v22, v23, v29, v34, v38, v42, v46, v50, v55, v56;
    int32_t v9, v18, v19, v21, v26, v27, v32;
    struct s_141502a90_33 *v10, *v20, *v28, *v33, *v37, *v41, *v45, *v49;
    struct s_141532de0_0 *v12;
    uint128_t v13, v25, v31, v36, v40, v44, v48, v52;
    struct s_141532de0_0 *v24;
    struct s_141532de0_0 *v30;
    struct s_141532de0_0 *v35;
    struct s_141532de0_0 *v39;
    struct s_141532de0_0 *v43;
    struct s_141532de0_0 *v47;
    struct s_141532de0_0 *v51;
    struct s_141502a90_35 *v53;
    struct s_141502a90_36 *v54;
    uint64_t local_108;
    uint64_t local_100;
    uint16_t local_f8;
    uint32_t local_e8;
    uint32_t local_94;
    uint32_t local_40;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 35) {
            v2 = (void *)a1->f0x10_64;
            v3 = (struct s_141502a90_32 *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
            if (v3 == NULL) goto L_b7;
            v3->f0x18_32 = (v3->f0x18_32 + 1) & 0x8fffffff;
            goto L_b7;
        }
    }
    v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
    v5 = (struct class_14201edd8 *)VCALL(v4, 10)(v4, 152, 0) /* likely */;
    if (v5 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_141502a90_32 *)class_14201edd8__ctor(v5, a1->f0x30_64);
    }
L_b7:
    _ftime64(&local_100) /* likely */;
    v6 = GetTimeZoneInformation(&local_e8) /* likely */;
    v7 = local_e8;
    if ((uint32_t)v6 != 1) {
        if ((uint32_t)v6 != 2) {
            v8 = v7;
        } else {
            v8 = v7 + local_40;
        }
    } else {
        v8 = v7 + local_94;
    }
    v3->f0x94_32 = v8 * 0xffff15a0;
    sub_141522bd0(v3, local_100 * 1000 + local_f8);
    v9 = a1->f0x38_32;
    if (v9 != 1) {
        if (v9 >= 2) {
            v10 = (struct s_141502a90_33 *)a1->f0x30_64;
            v11 = a1->f0x3c_32;
            if (v11 > (v10->f0x30_32 << 5) - 32 + (uint32_t)((v10->f0x8_64 - v10->f0x10_64) >> 5)) {
                v12 = NULL;
            } else {
                v12 = (struct s_141532de0_0 *)(((uint64_t)(v11 & 0x1f) << 5) + *(uint64_u *)(v10->f0x28_64 + ((uint64_t)v11 >> 5 << 3)));
            }
            sub_141532de0(v12, v10, /*out xmm0*/ &v13);
            v14 = f64_to_i32_trunc(as_f64((uint64_t)v13));
            if (v14 > 99) {
                v15 = v14;
            } else {
                v15 = v14 + 1900;
            }
            v16 = v15 - 1970;
            v17 = a1->f0x3c_32 - 1;
            v18 = (int32_t)(v16 + 369) / 400;
            v19 = (int32_t)(v16 + 69) / 100;
            v20 = (struct s_141502a90_33 *)a1->f0x30_64;
            v21 = (int32_t)(v16 + 1) / 4;
            v22 = v16 * 365;
            v23 = v18 - v19 + v21 + v22;
            if (v17 > (v20->f0x30_32 << 5) - 32 + (uint32_t)((v20->f0x8_64 - v20->f0x10_64) >> 5)) {
                v24 = NULL;
            } else {
                v24 = (struct s_141532de0_0 *)(((uint64_t)(v17 & 0x1f) << 5) + *(uint64_u *)(v20->f0x28_64 + ((uint64_t)v17 >> 5 << 3)));
            }
            sub_141532de0(v24, v20, /*out xmm0*/ &v25);
            v26 = f64_to_i32_trunc(as_f64((uint64_t)v25));
            if (v26 == 0) {
                v27 = v23;
            } else {
                v27 = v23 + *(uint32_u *)(g_142018560 + ((v26 - 1 + (uint64_t)(uint8_t)sub_14150bc50((uint32_t)v15) * 12) << 2));
            }
            if ((int32_t)a1->f0x38_32 >= 3) {
                v28 = (struct s_141502a90_33 *)a1->f0x30_64;
                v29 = a1->f0x3c_32 - 2;
                if (v29 > (v28->f0x30_32 << 5) - 32 + (uint32_t)((v28->f0x8_64 - v28->f0x10_64) >> 5)) {
                    v30 = NULL;
                } else {
                    v30 = (struct s_141532de0_0 *)(((uint64_t)(v29 & 0x1f) << 5) + *(uint64_u *)(v28->f0x28_64 + ((uint64_t)v29 >> 5 << 3)));
                }
                sub_141532de0(v30, v28, /*out xmm0*/ &v31);
                v27 = v27 - 1 + f64_to_i32_trunc(as_f64((uint64_t)v31));
            }
            if ((int32_t)a1->f0x38_32 < 4) {
                v32 = 0;
            } else {
                v33 = (struct s_141502a90_33 *)a1->f0x30_64;
                v34 = a1->f0x3c_32 - 3;
                if (v34 > (v33->f0x30_32 << 5) - 32 + (uint32_t)((v33->f0x8_64 - v33->f0x10_64) >> 5)) {
                    v35 = NULL;
                } else {
                    v35 = (struct s_141532de0_0 *)(((uint64_t)(v34 & 0x1f) << 5) + *(uint64_u *)(v33->f0x28_64 + ((uint64_t)v34 >> 5 << 3)));
                }
                sub_141532de0(v35, v33, /*out xmm0*/ &v36);
                v32 = f64_to_i32_trunc(as_f64((uint64_t)v36)) * 0x36ee80;
            }
            if ((int32_t)a1->f0x38_32 >= 5) {
                v37 = (struct s_141502a90_33 *)a1->f0x30_64;
                v38 = a1->f0x3c_32 - 4;
                if (v38 > (v37->f0x30_32 << 5) - 32 + (uint32_t)((v37->f0x8_64 - v37->f0x10_64) >> 5)) {
                    v39 = NULL;
                } else {
                    v39 = (struct s_141532de0_0 *)(((uint64_t)(v38 & 0x1f) << 5) + *(uint64_u *)(v37->f0x28_64 + ((uint64_t)v38 >> 5 << 3)));
                }
                sub_141532de0(v39, v37, /*out xmm0*/ &v40);
                v32 = v32 + f64_to_i32_trunc(as_f64((uint64_t)v40)) * 0xea60;
            }
            if ((int32_t)a1->f0x38_32 >= 6) {
                v41 = (struct s_141502a90_33 *)a1->f0x30_64;
                v42 = a1->f0x3c_32 - 5;
                if (v42 > (v41->f0x30_32 << 5) - 32 + (uint32_t)((v41->f0x8_64 - v41->f0x10_64) >> 5)) {
                    v43 = NULL;
                } else {
                    v43 = (struct s_141532de0_0 *)(((uint64_t)(v42 & 0x1f) << 5) + *(uint64_u *)(v41->f0x28_64 + ((uint64_t)v42 >> 5 << 3)));
                }
                sub_141532de0(v43, v41, /*out xmm0*/ &v44);
                v32 = v32 + f64_to_i32_trunc(as_f64((uint64_t)v44)) * 1000;
            }
            if ((int32_t)a1->f0x38_32 >= 7) {
                v45 = (struct s_141502a90_33 *)a1->f0x30_64;
                v46 = a1->f0x3c_32 - 6;
                if (v46 > (v45->f0x30_32 << 5) - 32 + (uint32_t)((v45->f0x8_64 - v45->f0x10_64) >> 5)) {
                    v47 = NULL;
                } else {
                    v47 = (struct s_141532de0_0 *)(((uint64_t)(v46 & 0x1f) << 5) + *(uint64_u *)(v45->f0x28_64 + ((uint64_t)v46 >> 5 << 3)));
                }
                sub_141532de0(v47, v45, /*out xmm0*/ &v48);
                v32 = v32 + f64_to_i32_trunc(as_f64((uint64_t)v48));
            }
            v3->f0x8c_32 = v15;
            v3->f0x88_32 = v32;
            v3->f0x90_32 = v19 - v18 - v21 - v22 + v27;
            v3->f0x80_64 = (int64_t)v27 * 86400000 + v32;
            sub_141534380(v3);
            sub_141522bd0(v3, v3->f0x68_64);
        }
    } else {
        v49 = (struct s_141502a90_33 *)a1->f0x30_64;
        v50 = a1->f0x3c_32;
        if (v50 > (v49->f0x30_32 << 5) - 32 + (uint32_t)((v49->f0x8_64 - v49->f0x10_64) >> 5)) {
            v51 = NULL;
        } else {
            v51 = (struct s_141532de0_0 *)(((uint64_t)(v50 & 0x1f) << 5) + *(uint64_u *)(v49->f0x28_64 + ((uint64_t)v50 >> 5 << 3)));
        }
        sub_141532de0(v51, v49, /*out xmm0*/ &v52);
        sub_141522bd0(v3, f64_to_i64_trunc(as_f64((uint64_t)v52)));
    }
    sub_141522040(a1->f0x8_64, v3);
    sub_141533860(a1->f0x8_64, &local_108, a1->f0x30_64, 0xffffffff, 0);
    v53 = (struct s_141502a90_35 *)a1->f0x8_64;
    if (v53->f0x0_8 >= 5) {
        sub_1414e77a0(v53);
    }
    v54 = (struct s_141502a90_36 *)local_108;
    v53->f0x0_8 = 5;
    v53->f0x8_64 = (uint64_t)v54;
    v55 = v54->f0x18_32;
    v54->f0x18_32 = v55;
    if (v55 == 0) {
        sub_1413c5580(v54);
    }
    v56 = v3->f0x18_32;
    if ((v56 & 0x3ffffff) != 0) {
        v3->f0x18_32 = v56 - 1;
        sub_14151f780(v3);
    }
    return;
}

/* sub_141540320 @ 0x141540320
 * registered (likely) as "load" in the table at 0x142024490 (9 entries)
 * 1211 bytes, 49 blocks, 302 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141540337 sub_1414e28c0
 *   0x141540350 sub_1415329c0
 *   0x14154039f sub_1414e77a0
 *   0x1415403c1 sub_1414e0020
 *   0x1415403d9 sub_141533860
 *   0x1415403ed sub_1414fee50
 *   0x141540407 sub_1413c4ca0
 *   0x141540427 (indirect)
 *   0x141540434 sub_1413c5580
 *   0x14154044d sub_141532ca0
 *   0x141540459 (indirect)
 *   0x14154046b (indirect)
 *   0x141540497 sub_1414fcce0
 *   0x1415404c3 (indirect)
 *   0x1415404d2 class_142070c80::class_142070c80
 *   0x141540513 (indirect)
 *   0x141540521 sub_14135f700
 *   0x141540539 sub_1414fee50
 *   0x141540553 sub_1413c4ca0
 *   0x141540573 (indirect)
 *   0x141540580 sub_1413c5580
 *   0x14154058d sub_141532a70
 *   0x1415405a7 (indirect)
 *   0x1415405bd class_142024840::class_142024840
 *   0x1415405d5 sub_1414f4070
 *   0x1415405eb sub_1414dfa40
 *   0x1415405f7 sub_1414e77a0
 *   0x14154060b sub_14135f700
 *   0x141540614 sub_1414d8660
 *   0x14154062d sub_14135f720
 *   0x141540648 (indirect)
 *   0x141540686 sub_1414f4070
 *   0x14154069c sub_1414dfa40
 *   0x1415406a8 sub_1414e77a0
 *   0x1415406bc sub_14135f700
 *   0x1415406d8 sub_1414fee50
 *   0x1415406f2 sub_1413c4ca0
 *   0x141540722 (indirect)
 *   0x14154073f sub_1413c5580
 *   0x141540748 sub_1414d8660
 *   0x14154076f sub_14151f780
 *   0x141540798 sub_14151f780
 *   0x1415407a5 sub_1414d8660
 *   0x1415407b4 sub_1413c5580
 * structure: 24 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200cb5c "XML"
 *   0x142019ef4 "onData"
 *   0x1420224b4 "loaded"
 *   0x1420243f0 "ignoreWhite"
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142024858 g_142024858 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141540320(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414a1820_0 (likely: the first parameter of 81 functions, structs.tsv)
 */
struct s_141540320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141540320_32 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_141540320_33 * */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141540320_0) == 60, "");

struct s_141540320_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141540320_32) == 9, "");

struct s_141540320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141540320_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141540320_33) == 240, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_141540320_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141540320_34) == 56, "");

struct s_141540320_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141540320_35) == 1256, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141540320_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141540320_36) == 28, "");

struct s_141540320_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141540320_37) == 28, "");

struct s_141540320_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141540320_38) == 112, "");

struct s_141540320_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[576];
    uint64_t f0x258_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141540320_39) == 608, "");

struct class_142070c80; /* likely: a class, its layout is in types.h */

struct s_141540320_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141540320_40) == 12, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_141540320_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141540320_41) == 1256, "");

struct s_141540320_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141540320_42) == 28, "");

struct s_141540320_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141540320_43) == 28, "");

struct class_142024840; /* likely: a class, its layout is in types.h */

struct s_1414dfa40_0; /* likely: accessed elsewhere (types.h) */

struct class_142024858; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32 */

struct s_141540320_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1248];
    uint64_t f0x4e0_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141540320_44) == 1256, "");

struct s_141540320_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141540320_45) == 28, "");

struct s_141540320_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141540320_46) == 28, "");

struct s_141540320_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141540320_47) == 28, "");

struct s_141540320_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141540320_48) == 28, "");

struct s_141540320_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141540320_49) == 28, "");

// 0x141540320 sub_141540320 (1211 bytes)
// likely: that there is no result (heuristic)
void sub_141540320(struct s_141540320_0 *a1)
{
    void *v1, *v2, *v6, *v9, *v10, *v12, *v14, *v22, *v25, *v27, *v29;
    struct s_141540320_33 *v3, *v4, *v17, *v31;
    struct s_141540320_36 *v5;
    struct s_141540320_37 *v7;
    uint32_t v8, v20, v34, v38, v40, v42;
    struct s_141540320_39 *v11;
    struct s_141540320_40 *v13;
    struct class_142070c80 *v15;
    struct s_14135f680_0 *v16;
    struct s_141540320_42 *v18;
    struct s_141540320_43 *v19;
    uint64_t v21;
    struct class_142024840 *v23;
    struct class_142024840 *v24;
    struct s_141540320_32 *v26, *v30, *v43;
    struct class_142024858 *v28;
    struct s_141540320_45 *v32;
    struct s_141540320_46 *v33;
    uint8_t v35, v36;
    struct s_141540320_47 *v37;
    struct s_141540320_48 *v39;
    struct s_141540320_49 *v41;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0;
    uint8_t local_80;
    uint8_t local_78;
    uint8_t local_60;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if ((uint8_t)sub_1414e28c0(a1, 28) == 0) {
        sub_1415329c0(a1, "XML") /* likely */;
        return;
    }
    v1 = (void *)a1->f0x10_64;
    v2 = (void *)(v1 == NULL ? 0 : (uint64_t)v1 - 32);
    if (v2 == NULL) {
        return;
    }
    if (a1->f0x38_32 != 0) {
        v3 = (struct s_141540320_33 *)a1->f0x30_64;
        sub_141533860(sub_1414e0020(a1, 0), &shadow_2, v3, 0xffffffff, 0);
        v4 = (struct s_141540320_33 *)a1->f0x30_64;
        local_60 = 0;
        v5 = (struct s_141540320_36 *)sub_1413c4ca0(*(uint64_u *)(sub_1414fee50(v4->f0xe8_64) + 1248), "onData", 6, 0);
        shadow_3 = (uint64_t)v5;
        v6 = v2 + 32;
        v5->f0x18_32 = v5->f0x18_32 + 1;
        VCALL(v6, 4)(v6, a1->f0x30_64, &shadow_3, &local_60) /* likely */;
        v7 = (struct s_141540320_37 *)shadow_3;
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_1413c5580(v7);
        }
        sub_141532ca0(&local_60, &local_c8, a1->f0x30_64);
        v9 = (void *)local_c8;
        if ((uint8_t)VCALL(v9, 13)(v9) /* likely */ != 0) {
            v10 = (void *)local_c8;
            if ((uint8_t)VCALL(v10, 13)(v10) /* likely */ != 0 && *(uint64_u *)(local_c8 + 104) == (uint64_t)sub_141541a40) {
                v11 = (struct s_141540320_39 *)sub_1414fcce0(a1->f0x30_64);
                v12 = (void *)v11->f0x258_64;
                if (v12 != NULL) {
                    v13 = (struct s_141540320_40 *)(v12 == NULL ? 0 : (uint64_t)v12 - 16);
                    if (v13 != NULL) {
                        v13->f0x8_32 = v13->f0x8_32 + 1;
                    }
                } else {
                    v14 = *(ptr_u *)(*(uint64_u *)(a1->f0x30_64 + 232) + 48);
                    v15 = (struct class_142070c80 *)VCALL(v14, 10)(v14, (uint32_t)((uint64_t)v12 + 120), 0) /* likely */;
                    if (v15 == NULL) {
                        v13 = NULL;
                    } else {
                        v13 = (struct s_141540320_40 *)class_142070c80__ctor(v15, v11);
                    }
                    v11->f0x258_64 = v13 == NULL ? 0 : (uint64_t)v13 + 16;
                }
                v16 = (struct s_14135f680_0 *)VCALL(&v11->f0x10_64, 3)((void *)v11 + 16, 25) /* likely */;
                if (v16 != NULL) {
                    sub_14135f700(v16);
                }
                *(uint64_u *)(v2 + 120) = 0;
                v17 = (struct s_141540320_33 *)a1->f0x30_64;
                local_a0 = 0;
                v18 = (struct s_141540320_42 *)sub_1413c4ca0(*(uint64_u *)(sub_1414fee50(v17->f0xe8_64) + 1248), "ignoreWhite", 11, 0);
                local_b0 = (uint64_t)v18;
                v18->f0x18_32 = v18->f0x18_32 + 1;
                VCALL(v6, 4)(v6, a1->f0x30_64, &local_b0, &local_a0) /* likely */;
                v19 = (struct s_141540320_43 *)local_b0;
                v20 = v19->f0x18_32;
                v19->f0x18_32 = v20 - 1;
                if (v20 == 1) {
                    sub_1413c5580(v19);
                }
                v21 = sub_141532a70(&local_a0, a1->f0x30_64);
                v22 = *(ptr_u *)&g_14251f348;
                v23 = (struct class_142024840 *)VCALL(v22, 10)(v22, 48, 0) /* likely */;
                if (v23 == NULL) {
                    v24 = NULL;
                } else {
                    v24 = (struct class_142024840 *)class_142024840__ctor(v23, v16, v13, (uint8_t)v21);
                }
                v25 = *(ptr_u *)shadow_2;
                sub_1414dfa40(sub_1414f4070(a1->f0x30_64), v2, v24, v25, 0);
                v26 = (struct s_141540320_32 *)a1->f0x8_64;
                sub_1414e77a0(v26);
                v26->f0x0_8 = 2;
                v26->f0x8_8 = 1;
                if (v24 != NULL) {
                    sub_14135f700(v24);
                }
                sub_1414d8660(&local_a0);
                if (v13 == NULL) goto L_b33;
                sub_14135f720(v13);
                goto L_b33;
            }
        }
        v27 = *(ptr_u *)&g_14251f348;
        v28 = (struct class_142024858 *)VCALL(v27, 10)(v27, 32, 0) /* likely */;
        if (v28 != NULL) {
            v28->f0x10_64 = 0;
            v28->vt = (void *)&g_141dfa7f0;
            v28->vt = (void *)&g_142024858;
            v28->f0x8_32 = 1;
            v28->f0x18_32 = 0;
        }
        v29 = *(ptr_u *)shadow_2;
        sub_1414dfa40(sub_1414f4070(a1->f0x30_64), v2, v28, v29, 0);
        v30 = (struct s_141540320_32 *)a1->f0x8_64;
        sub_1414e77a0(v30);
        v30->f0x0_8 = 2;
        v30->f0x8_8 = 1;
        if (v28 != NULL) {
            sub_14135f700(v28);
        }
    L_b33:
        v31 = (struct s_141540320_33 *)a1->f0x30_64;
        shadow_1 = 2;
        local_80 = 2;
        local_78 = 0;
        v32 = (struct s_141540320_45 *)sub_1413c4ca0(*(uint64_u *)(sub_1414fee50(v31->f0xe8_64) + 1248), "loaded", 6, 0);
        local_a8 = (uint64_t)v32;
        v32->f0x18_32 = v32->f0x18_32 + 1;
        VCALL(v6, 10)(v6, a1->f0x30_64 + 232, &local_a8, &local_80, &shadow_1) /* likely */;
        v33 = (struct s_141540320_46 *)local_a8;
        v34 = v33->f0x18_32;
        v33->f0x18_32 = v34 - 1;
        if (v34 == 1) {
            sub_1413c5580(v33);
        }
        sub_1414d8660(&local_80);
        v35 = local_b8;
        if ((v35 & 2) != 0) {
            v36 = v35;
        } else {
            v37 = (struct s_141540320_47 *)local_c8;
            if (v37 == NULL) {
                v36 = v35;
            } else {
                v38 = v37->f0x18_32;
                if ((v38 & 0x3ffffff) == 0) {
                    v36 = v35;
                } else {
                    v37->f0x18_32 = v38 - 1;
                    sub_14151f780(v37);
                    v36 = local_b8;
                }
            }
        }
        local_c8 = 0;
        if ((v36 & 1) == 0) {
            v39 = (struct s_141540320_48 *)local_c0;
            if (v39 != NULL) {
                v40 = v39->f0x18_32;
                if ((v40 & 0x3ffffff) != 0) {
                    v39->f0x18_32 = v40 - 1;
                    sub_14151f780(v39);
                }
            }
        }
        local_c0 = 0;
        sub_1414d8660(&local_60);
        v41 = (struct s_141540320_49 *)shadow_2;
        v42 = v41->f0x18_32;
        v41->f0x18_32 = v42 - 1;
        if (v42 == 1) {
            sub_1413c5580(v41);
        }
    } else {
        v43 = (struct s_141540320_32 *)a1->f0x8_64;
        sub_1414e77a0(v43);
        v43->f0x0_8 = 2;
        v43->f0x8_8 = 0;
    }
    return;
}

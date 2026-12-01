/* sub_1407fd170 @ 0x1407fd170
 * 1432 bytes, 75 blocks, 352 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407fd1ad sub_14094ce20
 *   0x1407fd1be sub_14078a830
 *   0x1407fd1ef atexit
 *   0x1407fd222 sub_140324c10
 *   0x1407fd24a sub_1403ae8f0
 *   0x1407fd267 sub_14078a830
 *   0x1407fd2b3 sub_1402d86e0
 *   0x1407fd300 sub_1407b2670
 *   0x1407fd311 sub_1402d86e0
 *   0x1407fd337 sub_140516b00
 *   0x1407fd33d sub_140791dc0
 *   0x1407fd36a sub_1403ae8f0
 *   0x1407fd386 sub_1407cb570
 *   0x1407fd3e6 sub_1407d2e60
 *   0x1407fd429 sub_140521460
 *   0x1407fd46a atexit
 *   0x1407fd49d sub_140324c10
 *   0x1407fd4c1 sub_14078dd00
 *   0x1407fd4e4 (indirect)
 *   0x1407fd4ff (indirect)
 *   0x1407fd50c sub_1407d2e60
 *   0x1407fd528 sub_1407d4020
 *   0x1407fd577 sub_1406566b0
 *   0x1407fd583 sub_14065a750
 *   0x1407fd5c6 sub_140657a20
 *   0x1407fd5cb sub_14080a340
 *   0x1407fd5d8 sub_14080a340
 *   0x1407fd64e sub_1407d3460
 *   0x1407fd65e sub_1407a3160
 *   0x1407fd6a4 (indirect)
 *   0x1407fd6d8 sub_140791dc0
 * structure: 42 ifs, 0 switches, 8 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e3c g_1423b8e3c read 4
 *   0x1424fb648 g_1424fb648 read|write 8
 *   0x1424fe820 g_1424fe820 read|write|arg 8
 *   0x1424fe828 g_1424fe828 write 4,8
 *   0x1424fe82c g_1424fe82c read|write 4
 *   0x1424fe830 g_1424fe830 read|write 4
 *   0x1424fe870 g_1424fe870 read|write|arg 8
 *   0x1424fe878 g_1424fe878 read|write 4,8
 *   0x1424fe87c g_1424fe87c read|write 4
 *   0x1424fe880 g_1424fe880 read|write 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1407fd170(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407fd170_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fd170_0) == 12, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_1407fd170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407fd170_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fd170_32) == 928, "");

struct s_1407fd170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[404];
    uint32_t f0x194_32;
    uint8_t _pad_0x198[64];
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fd170_33) == 476, "");

struct s_1407fd170_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fd170_34) == 28, "");

struct s_1407fd170_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fd170_35) == 10, "");

struct s_1407fd170_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fd170_36) == 56, "");

struct s_1407fd170_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_1407cb570_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fd170_37) == 928, "");

struct s_1407cb570_0; /* likely: accessed elsewhere (types.h) */

struct s_1407fd170_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1407d3460_0 * */
    uint64_t f0x20_64; /* struct s_1407fd170_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fd170_38) == 40, "");

struct s_1407fd170_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140521460_0 * */
    uint16_t f0x8_16;
    uint8_t _pad_0xa[22];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fd170_39) == 44, "");

struct s_140521460_0; /* likely: accessed elsewhere (types.h) */

struct s_1407d3460_0; /* likely: accessed elsewhere (types.h) */

struct s_1407fd170_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fd170_40) == 156, "");

struct s_1407fd170_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1407fd170_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fd170_41) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1407fd170_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1407fd170_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fd170_42) == 136, "");

struct s_1407fd170_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fd170_43) == 652, "");

struct s_1407fd170_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1372];
    union { uint32_t f0x55c_32; float f0x55c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407fd170_44) == 1376, "");

struct s_1407a3160_0; /* likely: accessed elsewhere (types.h) */

// 0x1407fd170 sub_1407fd170 (1432 bytes)
// likely: that there is no result (heuristic)
void sub_1407fd170(struct s_1407fd170_0 *a1)
{
    uint32_t v1, v27;
    int32_t v2, v4, v5, v7, v11, v14, v15, v17, v20, v23, v26, v28, v32, v37, v48, v50, v52, v53;
    uint64_t v3, v6, v12, v16, v21, v24, v29, v36, v49;
    struct s_1407fd170_32 *v8;
    struct s_1407fd170_33 *v9;
    void *v10, *v30, *v38, *v40, *v51;
    struct s_1407fd170_36 *v13;
    struct s_1407fd170_37 *v18;
    struct s_1407cb570_0 *v19;
    struct s_1407fd170_38 *v22;
    struct s_1407fd170_39 *v25, *v33;
    uint16_t v31;
    struct s_1407d3460_0 *v34;
    struct s_1407fd170_40 *v35;
    struct s_1407fd170_41 *v39;
    struct s_1407fd170_42 *v41;
    uint128_t v42;
    float v43, v44, v45, v46;
    struct s_1407a3160_0 *v47;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_c0;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (*(uint32_u *)&g_1423b8e3c == 0) {
        if (as_f32((uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98)) > 0.0f) {
            return;
        }
    }
    sub_14078a830();
    v1 = *(uint32_u *)&g_1424fe880;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424fe880 = v1 | 1;
        *(uint64_u *)&g_1424fe870 = 0;
        *(uint64_u *)&g_1424fe878 = 0;
        atexit(sub_141a10860);
    }
    v2 = *(uint32_u *)&g_1424fe87c;
    *(uint32_u *)&g_1424fe878 = 0;
    if (v2 <= -1 && v2 != 0) {
        *(uint32_u *)&g_1424fe87c = 0;
        v3 = *(uint64_u *)&g_1424fe870;
        if (v3 != 0) {
            *(uint64_u *)&g_1424fe870 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    v4 = a1->f0x8_32;
    if (v4 < 1) {
        v5 = v4;
    } else {
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v6 + a1->f0x0_64);
            if ((uint32_t)sub_1403ae8f0(v8) == 0) goto continue_b25;
            v9 = (struct s_1407fd170_33 *)v8->f0x398_64;
            if (v9 == NULL) goto continue_b25;
            sub_14078a830();
            if (v9->f0x194_32 != 0) {
                v10 = (void *)v9 + 432;
                local_b8 = (uint64_t)v10;
                local_b0 = 0;
                local_ac = 1;
                local_a8 = (uint64_t)v9 + 448;
                local_a0 = 0xffffffff;
                local_9c = 0;
                local_98 = 0;
                if (v9->f0x1d8_32 == 0) {
                    v11 = 0;
                } else {
                    sub_1402d86e0(&local_b0);
                    v11 = local_9c;
                }
                local_90 = (uint64_t)v10;
                local_88 = (uint64_t)v10;
                *(uint64_u *)local_80 = 0;
                for (;;) {
                    if (v11 < 0 || v11 >= *(int32_u *)(local_a8 + 24)) break;
                    v12 = (int64_t)v11 * 96 + *(uint64_u *)local_b8;
                    if (*(uint32_u *)(v12 + 8) != 0) {
                        sub_1407b2670(v9, *(uint16_u *)(*(uint64_u *)(v12 + 40) + 8), &g_1424fe870);
                    }
                    local_a0 = local_a0 & ~local_ac;
                    sub_1402d86e0(&local_b0);
                    v11 = local_9c;
                }
                if (*(uint32_u *)local_80 != 0 && *(uint32_u *)&local_80[4] != 0) {
                    v13 = (struct s_1407fd170_36 *)local_88;
                    sub_140516b00(v13, v13->f0x8_32 - v13->f0x34_32, 1);
                }
            }
            sub_140791dc0();
        continue_b25:
            v14 = v7 + 1;
            v15 = a1->f0x8_32;
            v6 = v6 + 8;
            v7 = v14;
        } while (v7 < v15);
        v5 = v15;
    }
    if (v5 >= 1) {
        v16 = 0;
        v17 = 0;
        do {
            v18 = *(ptr_u *)(v16 + a1->f0x0_64);
            if ((uint32_t)sub_1403ae8f0(v18) == 0) goto continue_b31;
            v19 = (struct s_1407cb570_0 *)v18->f0x398_64;
            if (v19 != NULL) {
                sub_1407cb570(v19, &g_1424fe870);
            }
        continue_b31:
            v20 = v17 + 1;
            v16 = v16 + 8;
            v17 = v20;
        } while (v17 < (int32_t)a1->f0x8_32);
    }
    shadow_1 = 0;
    if (*(int32_u *)&g_1424fe878 < 1) {
        sub_140791dc0();
        return;
    }
    shadow_2 = 0;
    v21 = 0;
    do {
        v22 = *(ptr_u *)(v21 + *(uint64_u *)&g_1424fe870);
        if (v22 == NULL) goto continue_b72;
        if (v22->f0x18_64 == 0) goto continue_b72;
        if ((int32_t)sub_1407d2e60(v22->f0x20_64) >= 1) {
            v23 = 0;
            v24 = 0;
            for (;;) {
                v25 = (struct s_1407fd170_39 *)v22->f0x20_64;
                v26 = v25->f0x28_32;
                if (v23 >= v26) {
                    v27 = *(uint32_u *)&g_1424fe830;
                    if (((uint8_t)v27 & 1) == 0) {
                        *(uint32_u *)&g_1424fe830 = v27 | 1;
                        *(uint64_u *)&g_1424fe820 = 0;
                        *(uint64_u *)&g_1424fe828 = 0;
                        atexit(sub_141a103e0);
                    }
                    v28 = *(uint32_u *)&g_1424fe82c;
                    *(uint32_u *)&g_1424fe828 = 0;
                    if (v28 <= -1 && v28 != 0) {
                        *(uint32_u *)&g_1424fe82c = 0;
                        v29 = *(uint64_u *)&g_1424fe820;
                        if (v29 != 0) {
                            *(uint64_u *)&g_1424fe820 = sub_140324c10(v29, 0, 8) /* likely */;
                        }
                    }
                    sub_14078dd00(v25->f0x0_64 + 288, v25->f0x8_16, &g_1424fe820, 0);
                    v30 = *(ptr_u *)(*(uint64_u *)&g_1424fe820 + ((int64_t)(v23 - v26) << 3));
                } else {
                    v31 = *(uint16_u *)(v24 + v25->f0x20_64);
                    if (v31 == 0xffff || v31 == 0xfffe) {
                        v30 = NULL;
                    } else {
                        v30 = (void *)sub_140521460(v25->f0x0_64, v31);
                    }
                }
                if ((uint32_t)VCALL(v30, 26)(v30, 1) /* likely */ != 0) {
                    VCALL(v30, 2)(v30, v22->f0x20_64, v22->f0x18_64, 0) /* likely */;
                }
                v32 = v23 + 1;
                if (v32 < (int32_t)sub_1407d2e60(v22->f0x20_64)) {
                    v23 = v32;
                    v24 = v24 + 2;
                } else {
                    break;
                }
            }
        }
        v33 = (struct s_1407fd170_39 *)v22->f0x20_64;
        v34 = (struct s_1407d3460_0 *)v22->f0x18_64;
        v35 = (struct s_1407fd170_40 *)sub_1407d4020(v33->f0x0_64, v33->f0x8_16);
        if ((int32_t)v35->f0x98_32 >= 1) {
            v36 = 0;
            v37 = 0;
            do {
                v38 = (void *)(v35->f0x90_64 + v36);
                v39 = *(ptr_u *)v38;
                if (v39 == NULL) goto continue_b65;
                if (*(uint64_u *)&g_1424fb648 == 0) {
                    *(uint64_u *)&g_1424fb648 = sub_1406566b0(u"Engine");
                    sub_14065a750();
                }
                v40 = *(ptr_u *)&g_1424fb648;
                if (v40 != NULL) {
                    v41 = (struct s_1407fd170_42 *)v39->f0x50_64;
                    if (v41 == NULL) goto continue_b65;
                    while (v41 != v40) {
                        v41 = (struct s_1407fd170_42 *)v41->f0x80_64;
                        if (v41 == NULL) goto continue_b65;
                    }
                }
                sub_140657a20(v39, &local_e8, *(uint32_u *)(v38 + 24));
                v42 = *(uint32_u *)(sub_14080a340() + 648);
                v43 = *(float_u *)(sub_14080a340() + 1372);
                v44 = as_f32(local_e8);
                local_d8 = as_u32(v44 - 10.0f);
                v45 = as_f32(local_e4);
                local_d4 = as_u32(v45 - 10.0f);
                v46 = as_f32(local_e0);
                local_d0 = as_u32(v46 - v43);
                local_cc = as_u32(v44 + 10.0f);
                local_c8 = as_u32(v45 + 10.0f);
                local_c4 = as_u32(v46 + v43);
                local_c0 = 1;
                v47 = (struct s_1407a3160_0 *)sub_1407d3460(v34, &local_d8, v42, 1);
                if (v47 != NULL) {
                    sub_1407a3160(v47, v38);
                }
            continue_b65:
                v48 = v37 + 1;
                v36 = v36 + 32;
                v37 = v48;
            } while (v37 < (int32_t)v35->f0x98_32);
        }
        if ((int32_t)v22->f0x10_32 >= 1) {
            v49 = 0;
            v50 = 0;
            do {
                v51 = *(ptr_u *)(v49 + v22->f0x8_64);
                if (v51 != NULL) {
                    VCALL(v51, 7)(v51, v22->f0x18_64) /* likely */;
                }
                v52 = v50 + 1;
                v49 = v49 + 8;
                v50 = v52;
            } while (v50 < (int32_t)v22->f0x10_32);
        }
    continue_b72:
        v53 = shadow_1 + 1;
        shadow_1 = v53;
        v21 = shadow_2 + 8;
        shadow_2 = v21;
    } while (v53 < *(int32_u *)&g_1424fe878);
    sub_140791dc0();
    return;
}

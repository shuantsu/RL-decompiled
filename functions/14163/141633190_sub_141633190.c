/* sub_141633190 @ 0x141633190
 * 2643 bytes, 131 blocks, 680 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163320d (indirect)
 *   0x14163322b (indirect)
 *   0x14163325a (indirect)
 *   0x1416332e8 sub_141613380
 *   0x14163330f (indirect)
 *   0x141633374 (indirect)
 *   0x1416333ed sub_141613380
 *   0x1416333ff sub_14165ad40
 *   0x14163340f sub_1413c5580
 *   0x14163342e (indirect)
 *   0x141633496 (indirect)
 *   0x1416334a3 sub_141650390
 *   0x1416334b1 sub_1416410f0
 *   0x1416334e1 (indirect)
 *   0x14163351b sub_141613380
 *   0x14163352d sub_14165ad40
 *   0x141633541 sub_1413c5580
 *   0x141633639 sub_1416518a0
 *   0x141633646 sub_141651790
 *   0x141633666 sub_14157ac90
 *   0x141633699 sub_141543270
 *   0x1416336d6 sub_141657ce0
 *   0x141633705 sub_14157e3b0
 *   0x141633725 sub_141613160
 *   0x141633732 sub_141618590
 *   0x141633747 sub_14162f390
 *   0x1416337a7 (indirect)
 *   0x1416337dd sub_1416410f0
 *   0x141633838 (indirect)
 *   0x14163386e sub_141613380
 *   0x141633880 sub_14165ad40
 *   0x141633894 sub_1413c5580
 *   0x141633989 sub_1416518a0
 *   0x141633996 sub_141651790
 *   0x1416339b2 sub_14157ac90
 *   0x1416339e5 sub_141543270
 *   0x141633a24 sub_141657ce0
 *   0x141633a53 sub_14157e3b0
 *   0x141633a73 sub_141613160
 *   0x141633a80 sub_141618590
 *   0x141633a95 sub_14162f390
 *   0x141633ae1 sub_141613380
 *   0x141633af3 sub_14165ad40
 *   0x141633b03 sub_1413c5580
 *   0x141633b25 (indirect)
 *   0x141633b89 (indirect)
 *   0x141633b9b sub_141613380
 *   0x141633bad sub_14165ad40
 *   0x141633bbd sub_1413c5580
 * structure: 66 ifs, 1 switches, 0 loops, 9 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025520 g_142025520 arg
 *   0x142025580 g_142025580 addr
 *   0x142025ab0 g_142025ab0 addr|arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141633190(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i8 a6@stack+0x38)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 17 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141633190_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633190_3) == 16, "");

struct s_141657ce0_2; /* likely: accessed elsewhere (types.h) */

struct s_141633190_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64; /* pointer */
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64; /* struct s_141633190_32 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64; /* struct s_141633190_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633190_1) == 32, "");

struct s_141633190_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[72];
            uint64_t f0x48_64; /* struct s_141633190_33 * */
            uint8_t _pad_0x50[96];
            uint8_t f0xb0_8;
            uint8_t _pad_0xb1[71];
            uint32_t f0xf8_32;
            uint8_t _pad_0xfc[4];
            uint64_t f0x100_64;
            uint8_t _pad_0x108[8];
            uint64_t f0x110_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[248];
            uint64_t f0xf8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633190_0) == 280, "");

struct s_141633190_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_141633190_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633190_32) == 48, "");

struct s_141633190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633190_33) == 48, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141633190_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633190_34) == 28, "");

struct s_141633190_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633190_35) == 16, "");

struct s_141633190_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141633190_40 * */
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* struct s_141633190_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633190_36) == 152, "");

struct s_141633190_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[112];
    uint64_t f0x158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633190_37) == 352, "");

struct s_141633190_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633190_38) == 12, "");

struct s_141633190_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633190_39) == 28, "");

struct s_141633190_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[64];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633190_40) == 160, "");

struct s_141633190_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633190_41) == 34, "");

struct s_141651790_0; /* likely: accessed elsewhere (types.h) */

struct s_141633190_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141633190_43 * */
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* struct s_141633190_45 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633190_42) == 152, "");

struct s_141633190_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_141633190_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633190_43) == 656, "");

struct s_141633190_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633190_44) == 36, "");

struct s_141633190_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[112];
    uint64_t f0x158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633190_45) == 352, "");

struct s_141633190_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633190_46) == 28, "");

struct s_141657ce0_1; /* likely: accessed elsewhere (types.h) */

struct s_141633190_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633190_47) == 36, "");

struct s_141633190_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_141633190_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633190_48) == 152, "");

struct s_141633190_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633190_49) == 16, "");

struct s_141633190_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141633190_54 * */
    uint8_t _pad_0x30[96];
    uint64_t f0x90_64; /* struct s_141633190_51 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633190_50) == 152, "");

struct s_141633190_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[112];
    uint64_t f0x158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633190_51) == 352, "");

struct s_141633190_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633190_52) == 12, "");

struct s_141633190_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633190_53) == 28, "");

struct s_141633190_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[64];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[488];
    uint64_t f0x288_64; /* struct s_141633190_56 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633190_54) == 656, "");

struct s_141633190_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633190_55) == 34, "");

struct s_141633190_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633190_56) == 36, "");

struct s_141633190_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633190_57) == 28, "");

struct s_141633190_58 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633190_58) == 36, "");

struct s_141633190_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633190_59) == 28, "");

struct s_14165ad40_2; /* likely: accessed elsewhere (types.h) */

struct s_141633190_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141633190_60) == 28, "");

// 0x141633190 sub_141633190 (2643 bytes)
// likely: that there is no result (heuristic)
void sub_141633190(struct s_141633190_0 *a1, struct s_141633190_1 *a2, struct s_141657ce0_2 *a3, struct s_141633190_3 *a4, uint32_t a5, uint64_t a6, uint8_t a7)
{
    uint32_t v1, v2, v4, v5, v6, v11, v12, v13, v22, v23, v33, v38, v44, v45, v46, v49, v50, v52, v59,
        v60, v61, v64, v72, v73, v82, v87, v88, v90, v95;
    struct s_141633190_32 *v3, *v25, *v39, *v40, *v41, *v42, *v43, *v57, *v75;
    struct s_141633190_33 *v7, *v47, *v62, *v96;
    struct s_141633190_35 *v8;
    uint64_t v9, v15, v17, v24, v27, v30, v35, v56, v66, v74, v77, v79, v84;
    struct s_141633190_47 *v10;
    void *v14, *v21, *v36, *v51, *v53, *v65, *v71, *v85, *v89, *v91;
    struct s_141633190_36 *v16;
    int32_t v18, v68;
    struct s_141633190_40 *v19, *v26;
    uint128_t v20, v70;
    struct s_141633190_41 *v28;
    struct s_141633190_42 *v29;
    struct s_141633190_44 *v31, *v32;
    struct s_141633190_45 *v34;
    struct s_141633190_39 *v37;
    struct s_141633190_34 *v48;
    struct s_141633190_48 *v54;
    struct s_141633190_49 *v55;
    struct s_141633190_58 *v58;
    struct s_141633190_59 *v63;
    struct s_141633190_50 *v67;
    struct s_141633190_54 *v69, *v76;
    struct s_141633190_55 *v78;
    struct s_141633190_56 *v80, *v81;
    struct s_141633190_51 *v83;
    struct s_141633190_53 *v86;
    struct s_141613380_0 *v92;
    struct s_14165ad40_2 *v93;
    struct s_141633190_60 *v94;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint32_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_b8[2];
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint128_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2->f0x0_32;
    v2 = (v1 & 0x1f) - 5;
    if (v2 <= 12) {
        switch ((int64_t)(int32_t)v2) {
        case 0:
            v3 = (struct s_141633190_32 *)a2->f0x10_64;
            v4 = v3->f0x20_32;
            v5 = a5;
            v6 = (v4 >> 10) & 0xfff;
            if (v6 != 4095 && (v5 > v6 || v5 < ((v4 >> 7) & 7))) goto L_b14;
            ((fn_t)v3->f0x0_64)(v3, a1, a3, a4, v5, a6) /* likely */;
            if (a7 == 0 || a1->f0xb0_8 != 0) {
                return;
            }
            v7 = (struct s_141633190_33 *)a1->f0x48_64;
            a1->f0x48_64 = (uint64_t)&v7->f0x20_32;
            if ((uint64_t)v7 == 0xffffffffffffffe0) {
                return;
            }
            v7->f0x20_32 = a4->f0x0_32;
            v7->f0x28_64 = a4->f0x8_64;
            *(uint128_u *)((void *)v7 + 48) = *(uint128_u *)((void *)a4 + 16);
            a4->f0x0_32 = 0;
            return;
        case 1: case 3: case 4: case 5: case 6:
            goto L_141633b91;
        case 2:
            v8 = (struct s_141633190_35 *)sub_1416410f0(a2->f0x18_64);
            v9 = ((uint64_t)a2->f0x10_32 << 5) + v8->f0x8_64;
            if ((uint8_t)(*(uint32_u *)v9 & 0x1f) != 6) {
                v10 = *(ptr_u *)(v9 + 16);
                v11 = v10->f0x20_32;
                v12 = a5;
                v13 = (v11 >> 10) & 0xfff;
                if (v13 != 4095 && (v12 > v13 || v12 < ((v11 >> 7) & 7))) goto L_b14;
                ((fn_t)v10->f0x0_64)(v10, a1, a3, a4, v12, a6) /* likely */;
                if (a7 == 0 || a1->f0xb0_8 != 0) {
                    return;
                }
                goto L_b9;
            }
            v14 = *(ptr_u *)(v9 + 24);
            v15 = *(int32_u *)(v9 + 16);
            v16 = (struct s_141633190_36 *)VCALL(v14, 7)(v14) /* likely */;
            v17 = a1->f0xf8_64;
            shadow_1 = (uint64_t)v16;
            v18 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v16->f0x90_64 + 224) + (v15 << 3)) + 8);
            if (v17 != 128) {
                v19 = (struct s_141633190_40 *)v16->f0x28_64;
                v20 = *(uint128_u *)&a2->f0x10_32;
                v21 = (void *)a2->f0x8_64;
                *(uint16_u *)local_b8 = 0;
                local_b0 = v19->f0x98_64;
                local_a0 = (uint64_t)v19 + 104;
                local_98 = v19->f0x38_64;
                local_80 = (uint64_t)v14 + 168;
                v22 = a2->f0x0_32;
                local_70 = (uint64_t)v19 + 144;
                v23 = v22 & 0x1f;
                local_a8 = 0;
                local_90 = (uint64_t)v16;
                local_88 = v18;
                local_78 = (uint64_t)v14;
                local_60 = 0;
                local_50 = v22;
                local_48 = (uint64_t)v21;
                local_40 = v20;
                if (v23 >= 10) {
                    if (((uint8_t)(v22 >> 9) & 1) == 0) {
                        if (v23 == 10) {
                            v24 = a2->f0x10_64 + 24;
                            *(uint32_u *)v24 = *(uint32_u *)v24 + 1;
                        } else if (v23 >= 11) {
                            if (v23 < 16) {
                                v25 = (struct s_141633190_32 *)a2->f0x10_64;
                            } else {
                                if (v23 > 17) goto L_141633600;
                                v25 = (struct s_141633190_32 *)a2->f0x18_64;
                            }
                            if (v25 != NULL) {
                                v25->f0x20_32 = (v25->f0x20_32 + 1) & 0x8fbfffff;
                            }
                        }
                    } else {
                        *(uint32_u *)v21 = *(uint32_u *)v21 + 1;
                    }
                }
            L_141633600:
                v26 = (struct s_141633190_40 *)v16->f0x28_64;
                v27 = (int64_t)v18 << 3;
                local_68 = v26->f0x48_64;
                local_58 = v26->f0x50_64;
                v28 = *(ptr_u *)(*(uint64_u *)(v16->f0x90_64 + 344) + v27);
                sub_1416518a0((void *)v26 + 72, (uint16_t)(v28->f0x1c_16 + 1));
                sub_141651790(local_a0, v28->f0x20_16);
                v29 = (struct s_141633190_42 *)shadow_1;
                v30 = v29->f0x28_64 + 648;
                v31 = *(ptr_u *)v30;
                if (v31 != NULL) {
                    sub_14157ac90(&local_60, v31);
                    if ((uint64_t)&shadow_1 != v30) {
                        v32 = *(ptr_u *)v30;
                        if (v32 != NULL) {
                            if (((uint8_t)(uint64_t)v32 & 1) == 0) {
                                v33 = v32->f0x20_32;
                                if ((v33 & 0x3fffff) != 0) {
                                    v32->f0x20_32 = v33 - 1;
                                    sub_141543270(v32);
                                }
                            } else {
                                *(ptr_u *)v30 = (void *)v32 - 1;
                            }
                        }
                        *(uint64_u *)v30 = 0;
                    }
                }
                v34 = (struct s_141633190_45 *)v29->f0x90_64;
                sub_141657ce0(local_b8, *(uint64_u *)(v34->f0xe0_64 + ((int64_t)*(int32_u *)(*(uint64_u *)(v34->f0x158_64 + v27) + 24) << 3)), a3, a5, a6);
                if (a1->f0xb0_8 == 0) {
                    v35 = a1->f0xf8_64 >> 6;
                    if (v35 >= a1->f0x100_64) {
                        sub_14157e3b0((void *)a1 + 240, v35);
                    }
                    v36 = (void *)((uint64_t)(a1->f0xf8_32 & 0x3f) * 136 + *(uint64_u *)(a1->f0x110_64 + (v35 << 3)));
                    if (v36 != NULL) {
                        sub_141613160(v36, local_b8);
                    }
                    a1->f0xf8_64 = a1->f0xf8_64 + 1;
                } else {
                    *(uint8_t *)&local_b8[1] = 1;
                }
                sub_141618590(local_b8);
            } else {
                sub_14165ad40(a1, sub_141613380(local_e8, 1023, a1), &g_142025520);
                v37 = (struct s_141633190_39 *)local_e0;
                v38 = v37->f0x18_32;
                v37->f0x18_32 = v38 - 1;
                if (v38 == 1) {
                    sub_1413c5580(v37);
                }
            }
            if (a7 != 0) {
                return;
            }
            sub_14162f390(a1, a4) /* likely */;
            return;
        case 7: case 8:
            v39 = (struct s_141633190_32 *)a2->f0x10_64;
            if (v39 == NULL) goto L_141633b91;
            VCALL(v39, 9)(v39, a3, a4, a5, a6) /* likely */;
            break;
        case 9:
            v40 = (struct s_141633190_32 *)a2->f0x10_64;
            if (a7 == 0) {
                VCALL(v40, 20)(v40, a3, a4, a5, a6) /* likely */;
                return;
            }
            VCALL(v40, 21)(v40, a3, a5, a6, 0) /* likely */;
            return;
        case 10:
            v41 = (struct s_141633190_32 *)a2->f0x10_64;
            VCALL(v41, 20)(v41, a3, a4, a5, a6) /* likely */;
            break;
        case 11:
            v42 = (struct s_141633190_32 *)a2->f0x10_64;
            v43 = (struct s_141633190_32 *)a2->f0x18_64;
            local_d8 = 12;
            local_d0 = 0;
            local_c8 = (uint64_t)v43;
            if (v43 != NULL) {
                v43->f0x20_32 = (v43->f0x20_32 + 1) & 0x8fbfffff;
            }
            v44 = v42->f0x20_32;
            v45 = a5;
            v46 = (v44 >> 10) & 0xfff;
            if (v46 == 4095 || (v45 <= v46 && v45 >= ((v44 >> 7) & 7))) {
                ((fn_t)v42->f0x0_64)(v42, a1, &local_d8, a4, v45, a6) /* likely */;
                if (a7 != 0 && a1->f0xb0_8 == 0) {
                    v47 = (struct s_141633190_33 *)a1->f0x48_64;
                    a1->f0x48_64 = (uint64_t)&v47->f0x20_32;
                    if ((uint64_t)v47 != 0xffffffffffffffe0) {
                        v47->f0x20_32 = a4->f0x0_32;
                        v47->f0x28_64 = a4->f0x8_64;
                        *(uint128_u *)((void *)v47 + 48) = *(uint128_u *)((void *)a4 + 16);
                        a4->f0x0_32 = 0;
                    }
                }
            } else {
                sub_14165ad40(a1, sub_141613380(local_e8, 1063, a1), &g_142025ab0);
                v48 = (struct s_141633190_34 *)local_e0;
                v49 = v48->f0x18_32;
                v48->f0x18_32 = v49 - 1;
                if (v49 == 1) {
                    sub_1413c5580(v48);
                }
            }
            v50 = local_d8;
            if ((uint8_t)(v50 & 0x1f) < 10) {
                return;
            }
            if (((uint8_t)(v50 >> 9) & 1) == 0) {
                sub_141650390(&local_d8);
                return;
            }
            v51 = (void *)local_d0;
            v52 = *(uint32_u *)v51;
            *(uint32_u *)v51 = v52 - 1;
            if (v52 != 1) {
                return;
            }
            v53 = *(ptr_u *)&g_14251f348;
            VCALL(v53, 12)(v53, v51) /* likely */;
            return;
        case 12:
            v54 = *(ptr_u *)(a2->f0x18_64 + 40);
            if (((uint8_t)(v1 >> 11) & 1) != 0) {
                v54 = (struct s_141633190_48 *)v54->f0x90_64;
            }
            v55 = (struct s_141633190_49 *)sub_1416410f0(v54);
            v56 = ((uint64_t)a2->f0x10_32 << 5) + v55->f0x8_64;
            v57 = (struct s_141633190_32 *)a2->f0x18_64;
            local_d8 = 12;
            local_d0 = 0;
            local_c8 = (uint64_t)v57;
            if (v57 != NULL) {
                v57->f0x20_32 = (v57->f0x20_32 + 1) & 0x8fbfffff;
            }
            if ((uint8_t)(*(uint32_u *)v56 & 0x1f) != 6) {
                v58 = *(ptr_u *)(v56 + 16);
                v59 = v58->f0x20_32;
                v60 = a5;
                v61 = (v59 >> 10) & 0xfff;
                if (v61 == 4095 || (v60 <= v61 && v60 >= ((v59 >> 7) & 7))) {
                    ((fn_t)v58->f0x0_64)(v58, a1, &local_d8, a4, v60, a6) /* likely */;
                    if (a7 != 0 && a1->f0xb0_8 == 0) {
                        v62 = (struct s_141633190_33 *)a1->f0x48_64;
                        a1->f0x48_64 = (uint64_t)&v62->f0x20_32;
                        if ((uint64_t)v62 != 0xffffffffffffffe0) {
                            v62->f0x20_32 = a4->f0x0_32;
                            v62->f0x28_64 = a4->f0x8_64;
                            *(uint128_u *)((void *)v62 + 48) = *(uint128_u *)((void *)a4 + 16);
                            a4->f0x0_32 = 0;
                        }
                    }
                } else {
                    sub_14165ad40(a1, sub_141613380(local_e8, 1063, a1), &g_142025ab0);
                    v63 = (struct s_141633190_59 *)local_e0;
                    v64 = v63->f0x18_32;
                    v63->f0x18_32 = v64 - 1;
                    if (v64 == 1) {
                        sub_1413c5580(v63);
                    }
                }
            } else {
                v65 = *(ptr_u *)(v56 + 24);
                v66 = *(int32_u *)(v56 + 16);
                v67 = (struct s_141633190_50 *)VCALL(v65, 7)(v65, v57) /* likely */;
                v68 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v67->f0x90_64 + 224) + (v66 << 3)) + 8);
                if (a1->f0xf8_64 != 128) {
                    v69 = (struct s_141633190_54 *)v67->f0x28_64;
                    v70 = *(uint128_u *)&a2->f0x10_32;
                    v71 = (void *)a2->f0x8_64;
                    *(uint16_u *)local_b8 = 0;
                    local_b0 = v69->f0x98_64;
                    local_a0 = (uint64_t)v69 + 104;
                    local_98 = v69->f0x38_64;
                    local_80 = (uint64_t)v65 + 168;
                    v72 = a2->f0x0_32;
                    local_70 = (uint64_t)v69 + 144;
                    v73 = v72 & 0x1f;
                    local_a8 = 0;
                    local_90 = (uint64_t)v67;
                    local_88 = v68;
                    local_78 = (uint64_t)v65;
                    local_60 = 0;
                    local_50 = v72;
                    local_48 = (uint64_t)v71;
                    local_40 = v70;
                    if (v73 >= 10) {
                        if (((uint8_t)(v72 >> 9) & 1) == 0) {
                            if (v73 == 10) {
                                v74 = a2->f0x10_64 + 24;
                                *(uint32_u *)v74 = *(uint32_u *)v74 + 1;
                            } else if (v73 >= 11) {
                                if (v73 < 16) {
                                    v75 = (struct s_141633190_32 *)a2->f0x10_64;
                                } else {
                                    if (v73 > 17) goto L_141633950;
                                    v75 = (struct s_141633190_32 *)a2->f0x18_64;
                                }
                                if (v75 != NULL) {
                                    v75->f0x20_32 = (v75->f0x20_32 + 1) & 0x8fbfffff;
                                }
                            }
                        } else {
                            *(uint32_u *)v71 = *(uint32_u *)v71 + 1;
                        }
                    }
                L_141633950:
                    v76 = (struct s_141633190_54 *)v67->f0x28_64;
                    v77 = (int64_t)v68 << 3;
                    local_68 = v76->f0x48_64;
                    local_58 = v76->f0x50_64;
                    v78 = *(ptr_u *)(v77 + *(uint64_u *)(v67->f0x90_64 + 344));
                    sub_1416518a0((void *)v76 + 72, (uint16_t)(v78->f0x1c_16 + 1));
                    sub_141651790(local_a0, v78->f0x20_16);
                    v79 = v67->f0x28_64 + 648;
                    v80 = *(ptr_u *)v79;
                    if (v80 != NULL) {
                        sub_14157ac90(&local_60, v80);
                        if ((uint64_t)&shadow_1 != v79) {
                            v81 = *(ptr_u *)v79;
                            if (v81 != NULL) {
                                if (((uint8_t)(uint64_t)v81 & 1) == 0) {
                                    v82 = v81->f0x20_32;
                                    if ((v82 & 0x3fffff) != 0) {
                                        v81->f0x20_32 = v82 - 1;
                                        sub_141543270(v81);
                                    }
                                } else {
                                    *(ptr_u *)v79 = (void *)v81 - 1;
                                }
                            }
                            *(uint64_u *)v79 = 0;
                        }
                    }
                    v83 = (struct s_141633190_51 *)v67->f0x90_64;
                    sub_141657ce0(local_b8, *(uint64_u *)(v83->f0xe0_64 + ((int64_t)*(int32_u *)(*(uint64_u *)(v83->f0x158_64 + v77) + 24) << 3)), &local_d8, a5, a6);
                    if (a1->f0xb0_8 == 0) {
                        v84 = a1->f0xf8_64 >> 6;
                        if (v84 >= a1->f0x100_64) {
                            sub_14157e3b0((void *)a1 + 240, v84);
                        }
                        v85 = (void *)((uint64_t)(a1->f0xf8_32 & 0x3f) * 136 + *(uint64_u *)(a1->f0x110_64 + (v84 << 3)));
                        if (v85 != NULL) {
                            sub_141613160(v85, local_b8);
                        }
                        a1->f0xf8_64 = a1->f0xf8_64 + 1;
                    } else {
                        *(uint8_t *)&local_b8[1] = 1;
                    }
                    sub_141618590(local_b8);
                } else {
                    sub_14165ad40(a1, sub_141613380(local_e8, 1023, a1), &g_142025520);
                    v86 = (struct s_141633190_53 *)local_e0;
                    v87 = v86->f0x18_32;
                    v86->f0x18_32 = v87 - 1;
                    if (v87 == 1) {
                        sub_1413c5580(v86);
                    }
                }
                if (a7 == 0) {
                    sub_14162f390(a1, a4) /* likely */;
                }
            }
            v88 = local_d8;
            if ((uint8_t)(v88 & 0x1f) < 10) {
                return;
            }
            if (((uint8_t)(v88 >> 9) & 1) == 0) {
                sub_141650390(&local_d8);
                return;
            }
            v89 = (void *)local_d0;
            v90 = *(uint32_u *)v89;
            *(uint32_u *)v89 = v90 - 1;
            if (v90 != 1) {
                return;
            }
            v91 = *(ptr_u *)&g_14251f348;
            VCALL(v91, 12)(v91, v89) /* likely */;
            return;
        default:
            __unreachable();
        }
        if (a1->f0xb0_8 == 0 && a7 != 0) goto L_b9;
        return;
    L_b14:
        v92 = (struct s_141613380_0 *)sub_141613380(local_e8, 1063, a1);
        v93 = (struct s_14165ad40_2 *)&g_142025ab0;
        goto L_b128;
    }
L_141633b91:
    v92 = (struct s_141613380_0 *)sub_141613380(local_e8, 1006, a1);
    v93 = (struct s_14165ad40_2 *)&g_142025580;
L_b128:
    sub_14165ad40(a1, v92, v93);
    v94 = (struct s_141633190_60 *)local_e0;
    v95 = v94->f0x18_32;
    v94->f0x18_32 = v95 - 1;
    if (v95 != 1) {
        return;
    }
    sub_1413c5580(v94);
    return;
L_b9:
    v96 = (struct s_141633190_33 *)a1->f0x48_64;
    a1->f0x48_64 = (uint64_t)&v96->f0x20_32;
    if ((uint64_t)v96 == 0xffffffffffffffe0) {
        return;
    }
    v96->f0x20_32 = a4->f0x0_32;
    v96->f0x28_64 = a4->f0x8_64;
    *(uint128_u *)((void *)v96 + 48) = *(uint128_u *)((void *)a4 + 16);
    a4->f0x0_32 = 0;
    return;
}

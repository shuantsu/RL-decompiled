/* sub_1414f69a0 @ 0x1414f69a0
 * 1738 bytes, 86 blocks, 481 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f69ed sub_1413c5280
 *   0x1414f69ff sub_1413c51e0
 *   0x1414f6a10 sub_1413c5790
 *   0x1414f6a35 sub_1413c5580
 *   0x1414f6a40 sub_1414fecc0
 *   0x1414f6a55 (indirect)
 *   0x1414f6a90 sub_1413c5580
 *   0x1414f6ae2 sub_141522040
 *   0x1414f6af4 (indirect)
 *   0x1414f6b10 (indirect)
 *   0x1414f6b21 (indirect)
 *   0x1414f6b31 class_14201d858::class_14201d858 (2)
 *   0x1414f6b43 sub_141522040
 *   0x1414f6b5f sub_14151f780
 *   0x1414f6b73 (indirect)
 *   0x1414f6b87 (indirect)
 *   0x1414f6bb1 sub_1413c4ca0
 *   0x1414f6bc5 sub_1414e77a0
 *   0x1414f6bdf sub_1413c5580
 *   0x1414f6bf2 (indirect)
 *   0x1414f6bfe sub_14152b730
 *   0x1414f6c11 (indirect)
 *   0x1414f6c1d sub_14152b730
 *   0x1414f6c30 (indirect)
 *   0x1414f6c3c sub_14152b730
 *   0x1414f6c4f (indirect)
 *   0x1414f6c5b sub_14152b730
 *   0x1414f6c6e (indirect)
 *   0x1414f6cfd sub_141533f10
 *   0x1414f6d18 (indirect)
 *   0x1414f6d2b (indirect)
 *   0x1414f6d37 class_14201e418::class_14201e418 (2)
 *   0x1414f6d4c sub_1415206f0
 *   0x1414f6d79 sub_141523bd0
 *   0x1414f6d88 sub_1414e77a0
 *   0x1414f6d9e sub_141522040
 *   0x1414f6dc2 sub_14151f780
 *   0x1414f6dd5 (indirect)
 *   0x1414f6de1 sub_14152b730
 *   0x1414f6e30 sub_14151f780
 *   0x1414f6e5c (indirect)
 *   0x1414f6e88 (indirect)
 *   0x1414f6eed sub_14151f780
 *   0x1414f6f12 sub_14151f780
 *   0x1414f6f3d sub_14151f780
 *   0x1414f6f60 sub_14151f780
 *   0x1414f6f84 sub_14145e8f0
 *   0x1414f6fa0 sub_141521f30
 *   0x1414f6fcb (indirect)
 *   0x1414f6fec (indirect)
 *   0x1414f6ffa sub_1413c5280
 *   0x1414f7033 sub_1414e2740
 *   0x1414f7051 __security_check_cookie
 * structure: 47 ifs, 1 switches, 1 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x142021490 "WIN 8,0,0,0"
 * interface:
 *   signature: i8@rax sub_1414f69a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414f69a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1414f69a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_1414f69a0_42 * */
    uint64_t f0x20_64; /* struct s_1414f69a0_45 * */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[240];
    uint8_t f0x128_8;
    uint8_t _pad_0x129[175];
    uint64_t f0x1d8_64; /* struct s_1414f69a0_53 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f69a0_0) == 480, "");

struct s_1414f69a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414f69a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f69a0_1) == 240, "");

struct s_1414f69a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f69a0_32) == 32, "");

struct s_1414f69a0_33 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414f69a0_51 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f69a0_33) == 16, "");

struct s_1414f69a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f69a0_34) == 32, "");

struct s_1414f69a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1414f69a0_54 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f69a0_35) == 56, "");

struct s_1414f69a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414f69a0_37 * */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f69a0_36) == 56, "");

struct s_1414f69a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414f69a0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f69a0_37) == 32, "");

struct s_1414f69a0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint64_t f0x3a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f69a0_38) == 944, "");

struct s_1414f69a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414f69a0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f69a0_39) == 48, "");

struct s_1414f69a0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414f69a0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f69a0_40) == 32, "");

struct s_1414f69a0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint64_t f0x3a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f69a0_41) == 944, "");

struct s_1414f69a0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f69a0_42) == 40, "");

struct s_1414f69a0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414f69a0_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f69a0_43) == 240, "");

struct s_1414f69a0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f69a0_44) == 56, "");

struct class_14201d858; /* likely: a class, its layout is in types.h */

struct s_1414d6060_1; /* likely: accessed elsewhere (types.h) */

struct s_1414f69a0_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f69a0_45) == 8, "");

struct s_1414f69a0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f69a0_46) == 28, "");

struct s_1414f69a0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414f69a0_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f69a0_47) == 240, "");

struct s_1414f69a0_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414f69a0_49 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f69a0_48) == 48, "");

struct s_1414f69a0_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414f69a0_50 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f69a0_49) == 32, "");

struct s_1414f69a0_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f69a0_50) == 1568, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f69a0_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f69a0_51) == 28, "");

struct class_14201e418; /* likely: a class, its layout is in types.h */

struct s_1414ce2f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414f69a0_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f69a0_52) == 28, "");

struct s_1414f69a0_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_1414f69a0_54 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f69a0_53) == 56, "");

struct s_1414f69a0_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f69a0_54) == 28, "");

struct s_1414f69a0_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint8_t f0x6a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f69a0_55) == 107, "");

// 0x1414f69a0 sub_1414f69a0 (1738 bytes)
// likely: the result (heuristic)
int8_t sub_1414f69a0(struct s_1414f69a0_0 *a1, struct s_1414f69a0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1414f69a0_32 *v1, *v59;
    struct s_1414f69a0_33 *v2;
    struct s_1414f69a0_34 *v3;
    uint32_t v4, v6, v8, v13, v32, v35, v39, v45, v53, v54, v55, v56;
    uint8_t v5, v60;
    struct s_1414f69a0_35 *v7;
    void *v9, *v28, *v46, *v48;
    struct class_14201d858 *v10;
    struct s_1414f69a0_46 *v11;
    struct s_1414d6060_1 *v12;
    struct s_1414f69a0_45 *v14, *v16, *v18, *v20, *v22, *v36;
    uint128_t v15, v17, v19, v21, v24, v25, v26, v27, v33, v37;
    uint64_t v23, v31, v47;
    struct class_14201e418 *v29;
    struct s_1414f69a0_52 *v30;
    int32_t v34;
    struct s_1414f69a0_51 *v38;
    bool v40, v44;
    struct s_1414f69a0_53 *v41, *v49;
    struct s_1414f69a0_54 *v42, *v43, *v50, *v51, *v52;
    struct s_1414f69a0_55 *v57;
    struct s_1414f69a0_42 *v58;
    uint8_t local_e8;
    uint8_t local_e4[4];
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint128_t local_c0;
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;

    v1 = *(ptr_u *)a4;
    v2 = (struct s_1414f69a0_33 *)a5;
    local_e0 = (uint64_t)a3;
    if (((uint8_t)(v1->f0x1c_32 >> 29) & 1) == 0) {
        if ((uint32_t)sub_1413c5280(a4) == 0) goto L_b11;
        if ((uint32_t)sub_1413c51e0(a4, 0) != 95) goto L_b11;
        v3 = (struct s_1414f69a0_34 *)sub_1413c5790(a4);
        v4 = v3->f0x18_32;
        v5 = (uint8_t)(v3->f0x1c_32 >> 28) & 1;
        v3->f0x18_32 = v4 + 1;
        v3->f0x18_32 = v4;
        if (v5 == 0) {
            if (v4 != 0) goto L_b11;
            sub_1413c5580(v3);
            goto L_b11;
        }
        if (v4 == 0) {
            sub_1413c5580(v3);
        }
    }
    v6 = (uint32_t)sub_1414fecc0(a1, a4);
    v7 = (struct s_1414f69a0_35 *)VCALL(a1, 35)(a1, v6, v2, 0) /* likely */;
    if ((uint8_t)(uint64_t)v7 != 0) {
        return 1;
    }
    v8 = v6 - 36;
    if (v8 <= 80) {
        switch ((int64_t)(int32_t)v8) {
        case 0:
            v9 = *(ptr_u *)(*(uint64_u *)(VCALL(a1, 30)(a1, 0x140000000) /* likely */ + 232) + 48);
            v10 = (struct class_14201d858 *)VCALL(v9, 10)(v9, 144, 0) /* likely */;
            if (v10 == NULL) {
                v11 = NULL;
            } else {
                v12 = (struct s_1414d6060_1 *)VCALL(a1, 30)(a1) /* likely */;
                v11 = (struct s_1414f69a0_46 *)class_14201d858__ctor_2(v10, v12, a1->f0x20_64);
            }
            sub_141522040(v2, v11, /*out rax*/ &v7);
            if (v11 == NULL) {
                return 1;
            }
            v13 = v11->f0x18_32;
            if ((v13 & 0x3ffffff) == 0) {
                v7 = (struct s_1414f69a0_35 *)(uint64_t)v13;
                return 1;
            }
            v11->f0x18_32 = v13 - 1;
            sub_14151f780(v11, /*out rax*/ &v7);
            return 1;
        case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73:
            break;
        case 74:
            v14 = (struct s_1414f69a0_45 *)a1->f0x20_64;
            v15 = VCALL(v14, 26)(v14, 0x140000000) /* likely */;
            sub_14152b730(v2, v15);
            return 1;
        case 75:
            v16 = (struct s_1414f69a0_45 *)a1->f0x20_64;
            v17 = VCALL(v16, 32)(v16, 0x140000000) /* likely */;
            sub_14152b730(v2, v17);
            return 1;
        case 76:
            v18 = (struct s_1414f69a0_45 *)a1->f0x20_64;
            v19 = VCALL(v18, 36)(v18, 0x140000000) /* likely */;
            sub_14152b730(v2, v19);
            return 1;
        case 77:
            v20 = (struct s_1414f69a0_45 *)a1->f0x20_64;
            v21 = VCALL(v20, 38)(v20, 0x140000000) /* likely */;
            sub_14152b730(v2, v21);
            return 1;
        case 78:
            v22 = (struct s_1414f69a0_45 *)a1->f0x20_64;
            v23 = VCALL(v22, 4)(v22, 0x140000000) /* likely */;
            v24 = *(uint128_u *)(v23 + 16);
            v25 = *(uint128_u *)(v23 + 32);
            v26 = *(uint128_u *)v23;
            local_88 = v24;
            local_78 = v25;
            local_94 = v_shuffle32x4(v26, v26, 1, 1, 5, 5);
            local_90 = v_shuffle32x4(v26, v26, 2, 2, 6, 6);
            local_84 = v_shuffle32x4(v24, v24, 1, 1, 5, 5);
            local_80 = v_shuffle32x4(v24, v24, 2, 2, 6, 6);
            local_98 = v26;
            local_74 = v_shuffle32x4(v25, v25, 1, 1, 5, 5);
            v27 = v_shuffle32x4(v24, v24, 3, 3, 7, 7);
            local_6c = v_shuffle32x4(v25, v25, 3, 3, 7, 7);
            local_8c = v_shuffle32x4(v26, v26, 3, 3, 7, 7);
            local_7c = v27;
            local_70 = v_shuffle32x4(v25, v25, 2, 2, 6, 6);
            local_68 = u128(0x3f80000000000000, 0x0);
            sub_141533f10(&local_98);
            v28 = *(ptr_u *)(a2->f0xe8_64 + 48);
            v29 = (struct class_14201e418 *)VCALL(v28, 10)(v28, 152, 0, v27) /* likely */;
            if (v29 == NULL) {
                v30 = NULL;
            } else {
                v30 = (struct s_1414f69a0_52 *)class_14201e418__ctor_2(v29, VCALL(a1, 30)(a1) /* likely */);
            }
            sub_1415206f0(v30, 16);
            v31 = (uint64_t)&local_98;
            v32 = 0;
            do {
                v33 = v_fconvert32to64x2((uint64_t)*(uint32_u *)v31);
                *(uint8_t *)local_d0 = 3;
                local_c8 = v33;
                sub_141523bd0(v30, v32, local_d0);
                if (*(uint8_t *)local_d0 >= 5) {
                    sub_1414e77a0(local_d0);
                }
                v34 = v32 + 1;
                v31 = v31 + 4;
                v32 = v34;
            } while ((int32_t)v32 < 16);
            sub_141522040(v2, v30, /*out rax*/ &v7);
            if (v30 == NULL) {
                return 1;
            }
            v35 = v30->f0x18_32;
            if ((v35 & 0x3ffffff) == 0) {
                v7 = (struct s_1414f69a0_35 *)(uint64_t)v35;
                return 1;
            }
            v30->f0x18_32 = v35 - 1;
            sub_14151f780(v30);
            return 1;
        case 79:
            v36 = (struct s_1414f69a0_45 *)a1->f0x20_64;
            v37 = VCALL(v36, 40)(v36, 0x140000000) /* likely */;
            sub_14152b730(v2, v37);
            return 1;
        case 80:
            if ((uint8_t)VCALL(&a1->f0x30_64, 30)((void *)a1 + 48, 0x140000000) /* likely */ != 0) {
                v38 = (struct s_1414f69a0_51 *)sub_1413c4ca0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(VCALL(a1, 30)(a1) /* likely */ + 232) + 40) + 24) + 1560), "WIN 8,0,0,0", 11, 0);
                v38->f0x18_32 = v38->f0x18_32 + 1;
                if (v2->f0x0_8 >= 5) {
                    sub_1414e77a0(v2);
                }
                v2->f0x0_8 = 5;
                v2->f0x8_64 = (uint64_t)v38;
                v39 = v38->f0x18_32;
                v38->f0x18_32 = v39;
                if (v39 != 0) {
                    v7 = (struct s_1414f69a0_35 *)(uint64_t)v39;
                    return 1;
                }
                sub_1413c5580(v38);
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
L_b11:
    v40 = a2 == NULL;
    if ((!v40 && *(uint64_u *)a4 == *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 936)) || (a3 != NULL && *(uint64_u *)a4 == *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a3 + 40) + 24) + 936))) {
        sub_141522040(v2, a1->f0x18_64);
        return 1;
    }
    v41 = (struct s_1414f69a0_53 *)a1->f0x1d8_64;
    if (v41 != NULL) {
        v42 = (struct s_1414f69a0_54 *)v41->f0x30_64;
        if (v42 != NULL) {
            v42->f0x18_32 = (v42->f0x18_32 + 1) & 0x8fffffff;
        }
        v43 = (struct s_1414f69a0_54 *)v41->f0x30_64;
        v44 = v43 == NULL;
        if (!v44) {
            v45 = v43->f0x18_32;
            if ((v45 & 0x3ffffff) != 0) {
                v43->f0x18_32 = v45 - 1;
                sub_14151f780(v43);
            }
        }
        v41->f0x30_64 = 0;
        *(uint32_u *)local_e4 = ((uint64_t)v41 & 0xffffffffffffff00) | 0;
        if (!v40) {
            v46 = (void *)(a1->f0x1d8_64 + 32);
            if ((uint8_t)VCALL(v46, 4)(v46, a2, a4, v2) /* likely */ != 0) {
                *(uint8_t *)local_e4 = 1;
                goto L_b54;
            }
        }
        v47 = local_e0;
        if (v47 != 0) {
            v48 = (void *)(a1->f0x1d8_64 + 32);
            *(uint32_u *)local_e4 = (uint8_t)VCALL(v48, 11)(v48, v47, a4, v2) /* likely */ != 0;
        }
    L_b54:
        v49 = (struct s_1414f69a0_53 *)a1->f0x1d8_64;
        local_d8 = (uint64_t)v49;
        v50 = (struct s_1414f69a0_54 *)v49->f0x30_64;
        if (v50 != NULL) {
            v50->f0x18_32 = (v50->f0x18_32 + 1) & 0x8fffffff;
        }
        v51 = (struct s_1414f69a0_54 *)v49->f0x30_64;
        if (!v44) {
            v43->f0x18_32 = (v43->f0x18_32 + 1) & 0x8fffffff;
        }
        v52 = (struct s_1414f69a0_54 *)v49->f0x30_64;
        if (v52 != NULL) {
            v53 = v52->f0x18_32;
            if ((v53 & 0x3ffffff) != 0) {
                v52->f0x18_32 = v53 - 1;
                sub_14151f780(v52);
            }
        }
        v7 = (struct s_1414f69a0_35 *)local_d8;
        v7->f0x30_64 = (uint64_t)v43;
        if (v51 != NULL) {
            v54 = v51->f0x18_32;
            if ((v54 & 0x3ffffff) == 0) {
                v7 = (struct s_1414f69a0_35 *)(uint64_t)v54;
            } else {
                v51->f0x18_32 = v54 - 1;
                sub_14151f780(v51, /*out rax*/ &v7);
            }
        }
        if (*(uint8_t *)local_e4 != 0) {
            if (v44) {
                return 1;
            }
            v55 = v43->f0x18_32;
            if ((v55 & 0x3ffffff) == 0) {
                v7 = (struct s_1414f69a0_35 *)(uint64_t)v55;
                return 1;
            }
            v43->f0x18_32 = v55 - 1;
            sub_14151f780(v43);
            return 1;
        }
        if (!v44) {
            v56 = v43->f0x18_32;
            if ((v56 & 0x3ffffff) != 0) {
                v43->f0x18_32 = v56 - 1;
                sub_14151f780(v43);
            }
        }
        a3 = (void *)local_e0;
    }
    v57 = (struct s_1414f69a0_55 *)sub_14145e8f0(a1->f0x20_64 + 216, a4, a1->f0x128_8 > 6);
    if (v57 != NULL && v57->f0x6a_8 >> 7 != 0) {
        sub_141521f30(v2, v57);
        return 1;
    }
    v58 = (struct s_1414f69a0_42 *)a1->f0x18_64;
    if (v58 != NULL) {
        if (!v40) {
            v7 = (struct s_1414f69a0_35 *)VCALL(&v58->f0x20_64, 4)((void *)v58 + 32, a2, a4, v2) /* likely */;
            if ((uint8_t)(uint64_t)v7 != 0) {
                return 1;
            }
        }
        if (a3 != NULL) {
            v7 = (struct s_1414f69a0_35 *)VCALL(&v58->f0x20_64, 11)((void *)v58 + 32, a3, a4, v2) /* likely */;
            if ((uint8_t)(uint64_t)v7 != 0) {
                return 1;
            }
        }
    }
    v59 = (struct s_1414f69a0_32 *)sub_1413c5280(a4);
    if ((uint32_t)(uint64_t)v59 != 0) {
        v59 = *(ptr_u *)a4;
        if (*(uint8_t *)v59->f0x0_64 == 95) {
            *(ptr_u *)local_d0 = a4;
            local_c8 = (uint64_t)v2;
            local_b0 = 0;
            local_a8 = 0;
            local_c0 = 0;
            sub_1414e2740((void *)a1 + 56, &local_e8, local_d0);
            v60 = local_e8;
            if (v60 != 0) {
                return v60 == 1;
            }
            v59 = (struct s_1414f69a0_32 *)(uint64_t)v60;
        }
    }
    return 0;
}

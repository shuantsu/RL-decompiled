/* class_14201c340::vf3_off8 @ 0x141525170
 * name: class_14201c340::vf3_off8 (vtable); C name class_14201c340__vf3_off8
 * 1506 bytes, 64 blocks, 382 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415251bd sub_1413c5280
 *   0x1415251cf sub_1413c51e0
 *   0x1415251e0 sub_1413c5790
 *   0x141525205 sub_1413c5580
 *   0x141525211 sub_1414fecc0
 *   0x141525228 (indirect)
 *   0x141525245 sub_1413c5580
 *   0x141525280 (indirect)
 *   0x14152529f (indirect)
 *   0x1415252ab sub_141532a70
 *   0x1415252de sub_141384c90
 *   0x1415252e8 sub_14138d850
 *   0x1415252fa (indirect)
 *   0x141525319 (indirect)
 *   0x141525325 sub_141532a70
 *   0x14152535a sub_14150e040
 *   0x141525384 (indirect)
 *   0x141525397 (indirect)
 *   0x1415253bd (indirect)
 *   0x1415253c9 sub_141532de0
 *   0x1415253d4 (indirect)
 *   0x1415253e7 (indirect)
 *   0x14152540d (indirect)
 *   0x141525419 sub_141532de0
 *   0x141525424 (indirect)
 *   0x141525437 (indirect)
 *   0x14152545d (indirect)
 *   0x141525469 sub_141532de0
 *   0x141525474 (indirect)
 *   0x141525487 (indirect)
 *   0x1415254a4 sub_141533150
 *   0x1415254b4 sub_1413ca990
 *   0x1415254c6 (indirect)
 *   0x1415254d8 sub_141533300
 *   0x14152554a sub_141532de0
 *   0x141525568 sub_141533f10
 *   0x141525590 (indirect)
 *   0x1415255a5 (indirect)
 *   0x1415255cb (indirect)
 *   0x1415255d7 sub_141532de0
 *   0x1415255e2 (indirect)
 *   0x1415255f5 (indirect)
 *   0x14152561b (indirect)
 *   0x141525627 sub_141532de0
 *   0x141525632 (indirect)
 *   0x141525642 (indirect)
 *   0x141525669 (indirect)
 *   0x141525675 sub_141533e10
 *   0x141525683 (indirect)
 *   0x1415256bb sub_1413c5610
 *   0x1415256f2 sub_141533150
 *   0x141525704 (indirect)
 *   0x14152570f (indirect)
 *   0x14152572f (indirect)
 *   0x141525739 __security_check_cookie
 * structure: 33 ifs, 1 switches, 1 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_14201c340 (slot 3 of its table at +0x8, overrides _purecall)
 * vtable slots:
 *   slot 3 of 0x14201c480 vtable_14201c480 [code]
 * interface:
 *   signature: i64@rax class_14201c340__vf3_off8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_14152ac60 at 0x14152acb2, through class_14201a6b0::vf3 (vf3__purecall)
 */
struct s_141525170_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141525170_58 * */
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_1) == 241, "");

struct s_141525170_3 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_3) == 1, "");

struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_141525170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_32) == 32, "");

struct s_141525170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_33) == 32, "");

struct s_141525170_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141525170_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_34) == 240, "");

struct s_141525170_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_35) == 105, "");

struct s_141532a70_1; /* likely: accessed elsewhere (types.h) */

struct s_141525170_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[24];
            uint64_t f0x20_64; /* struct s_141525170_37 * */
            uint8_t _pad_0x28[16];
            uint64_t f0x38_64; /* struct s_141525170_40 * */
            uint8_t _pad_0x40[42];
            uint8_t f0x6a_8;
            uint8_t _pad_0x6b[77];
            uint32_t f0xb8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[106];
            uint16_t f0x6a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_36) == 188, "");

struct s_141525170_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141384c90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_37) == 24, "");

struct s_141384c90_0; /* likely: accessed elsewhere (types.h) */

struct s_141525170_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141525170_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_38) == 240, "");

struct s_141525170_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_39) == 105, "");

struct s_141525170_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_40) == 188, "");

struct s_141525170_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141525170_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_41) == 240, "");

struct s_141525170_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_42) == 105, "");

struct s_141532de0_1; /* likely: accessed elsewhere (types.h) */

struct s_141525170_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141525170_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_43) == 240, "");

struct s_141525170_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_44) == 105, "");

struct s_141525170_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141525170_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_45) == 240, "");

struct s_141525170_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_46) == 105, "");

struct s_141525170_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141525170_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_47) == 240, "");

struct s_141525170_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_48) == 105, "");

struct s_141525170_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_49) == 40, "");

struct s_141525170_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_50) == 124, "");

struct s_141525170_51 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_51) == 1, "");

struct s_141525170_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141525170_53 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_52) == 240, "");

struct s_141525170_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_53) == 105, "");

struct s_141525170_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141525170_55 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_54) == 240, "");

struct s_141525170_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_55) == 105, "");

struct s_141525170_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141525170_57 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_56) == 240, "");

struct s_141525170_57 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_57) == 105, "");

struct s_141525170_58 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141525170_59 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_58) == 48, "");

struct s_141525170_59 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141525170_60 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_59) == 32, "");

struct s_141525170_60 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint64_t f0x3a8_64; /* struct s_141525170_61 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_60) == 944, "");

struct s_141525170_61 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_61) == 24, "");

struct s_141525170_62 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141525170_62) == 40, "");

// 0x141525170 class_14201c340__vf3_off8 (1506 bytes)
// likely: the result (heuristic)
uint64_t class_14201c340__vf3_off8(struct class_14201a6b0 *this, struct s_141525170_1 *a2, void *a3, struct s_141525170_3 *a4, uint64_t a5)
{
    struct s_141525170_32 *v1, *v42;
    uint64_t v2, v8, v10, v15, v17, v21, v33, v45;
    struct s_141525170_33 *v3;
    uint32_t v4, v7, v9;
    uint8_t v5, v20;
    void *v6, *v11, *v16, *v24, *v26, *v28, *v31, *v41, *v44, *v46;
    struct s_141525170_36 *v12, *v13, *v18, *v22, *v23, *v25, *v27, *v30, *v39, *v40;
    struct s_141384c90_0 *v14;
    struct s_141525170_40 *v19;
    struct s_141525170_55 *v29;
    struct s_141525170_49 *v32;
    struct s_141525170_50 *v34;
    int32_t v35;
    int64_t v36;
    struct s_141525170_51 *v37;
    uint128_t v38;
    bool v43;
    struct s_141525170_62 *v47;
    uint64_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint64_t local_98;
    uint8_t local_90[8];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_57[23];

    v1 = *(ptr_u *)a3;
    v2 = a5;
    local_d8 = v2;
    if (((uint8_t)(v1->f0x1c_32 >> 29) & 1) == 0) {
        if ((uint32_t)sub_1413c5280(a3) == 0) goto L_b53;
        if ((uint32_t)sub_1413c51e0(a3, 0) != 95) goto L_b53;
        v3 = (struct s_141525170_33 *)sub_1413c5790(a3);
        v4 = v3->f0x18_32;
        v5 = (uint8_t)(v3->f0x1c_32 >> 28) & 1;
        v3->f0x18_32 = v4 + 1;
        v3->f0x18_32 = v4;
        if (v5 == 0) {
            if (v4 != 0) goto L_b53;
            sub_1413c5580(v3);
            goto L_b53;
        }
        if (v4 == 0) {
            sub_1413c5580(v3);
        }
    }
    v6 = (void *)this - 8;
    v7 = (uint32_t)sub_1414fecc0(v6, a3);
    v8 = VCALL(v6, 34)(v6, v7, a4, 0) /* likely */;
    if ((uint8_t)v8 != 0) {
        return (v8 & 0xffffffffffffff00) | 1;
    }
    v9 = v7 - 89;
    if (v9 <= 26) {
        switch ((int64_t)(int32_t)v9) {
        case 0:
            if (*(uint8_t *)(*(uint64_u *)(VCALL(v6, 30)(v6, 0x140000000) /* likely */ + 232) + 104) == 1) {
                v10 = sub_141532a70(a4, VCALL(v6, 30)(v6) /* likely */);
                v11 = (void *)this + 24;
                v12 = *(ptr_u *)v11;
                if ((uint8_t)v10 == 0) {
                    v12->f0x6a_16 = v12->f0x6a_16 & 0xfffd;
                } else {
                    v12->f0x6a_16 = v12->f0x6a_16 | 2;
                }
                v13 = *(ptr_u *)v11;
                v14 = *(ptr_u *)(v13->f0x20_64 + 16);
                if (((v13->f0x6a_8 >> 1) & 1) == 0) {
                    sub_14138d850(v14, v13);
                } else {
                    sub_141384c90(v14, v13);
                }
            }
            break;
        case 1:
            if (*(uint8_t *)(*(uint64_u *)(VCALL(v6, 30)(v6, 0x140000000) /* likely */ + 232) + 104) == 1) {
                v15 = sub_141532a70(a4, VCALL(v6, 30)(v6) /* likely */);
                v16 = (void *)this + 24;
                v17 = *(uint64_u *)v16 + 184;
                if ((uint8_t)v15 != ((uint8_t)(*(uint32_u *)v17 >> 2) & 1)) {
                    if ((uint8_t)v15 == 0) {
                        *(uint32_u *)v17 = *(uint32_u *)v17 & 0xfffffffb;
                    } else {
                        *(uint32_u *)v17 = *(uint32_u *)v17 | 4;
                    }
                    sub_14150e040(*(uint64_u *)v16);
                    v18 = *(ptr_u *)v16;
                    v19 = (struct s_141525170_40 *)v18->f0x38_64;
                    if (v19 != NULL && ((uint8_t)(v19->f0xb8_32 >> 2) & 1) == 0) {
                        VCALL(v18, 106)(v18) /* likely */;
                    }
                }
            }
            break;
        case 2:
            if (*(uint8_t *)(*(uint64_u *)(VCALL(v6, 30)(v6, 0x140000000) /* likely */ + 232) + 104) == 1) {
                v20 = a4->f0x0_8;
                if (v20 != 0 && v20 != 10) {
                    v21 = sub_141533e10(a4, VCALL(v6, 30)(v6) /* likely */);
                    v22 = *(ptr_u *)((void *)this + 24);
                    VCALL(v22, 107)(v22, (uint32_t)v21) /* likely */;
                }
            }
            break;
        case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20:
            break;
        case 21:
            if (*(uint8_t *)(*(uint64_u *)(VCALL(v6, 30)(v6, 0x140000000) /* likely */ + 232) + 104) == 1) {
                v23 = *(ptr_u *)((void *)this + 24);
                v24 = (void *)v23->f0x0_64;
                sub_141532de0(a4, VCALL(v6, 30)(v6) /* likely */);
                VTCALL(v24, 25)(v23) /* likely */;
            }
            break;
        case 22:
            if (*(uint8_t *)(*(uint64_u *)(VCALL(v6, 30)(v6, 0x140000000) /* likely */ + 232) + 104) == 1) {
                v25 = *(ptr_u *)((void *)this + 24);
                v26 = (void *)v25->f0x0_64;
                sub_141532de0(a4, VCALL(v6, 30)(v6) /* likely */);
                VTCALL(v26, 31)(v25) /* likely */;
            }
            break;
        case 23:
            if (*(uint8_t *)(*(uint64_u *)(VCALL(v6, 30)(v6, 0x140000000) /* likely */ + 232) + 104) == 1) {
                v27 = *(ptr_u *)((void *)this + 24);
                v28 = (void *)v27->f0x0_64;
                sub_141532de0(a4, VCALL(v6, 30)(v6) /* likely */);
                VTCALL(v28, 35)(v27) /* likely */;
            }
            break;
        case 24:
            v29 = *(ptr_u *)(VCALL(v6, 30)(v6, 0x140000000) /* likely */ + 232);
            if (v29->f0x68_8 == 1) {
                v30 = *(ptr_u *)((void *)this + 24);
                v31 = (void *)v30->f0x0_64;
                sub_141532de0(a4, VCALL(v6, 30)(v6, v29) /* likely */);
                VTCALL(v31, 37)(v30) /* likely */;
            }
            break;
        case 25:
            if (*(uint8_t *)(*(uint64_u *)(VCALL(v6, 30)(v6, 0x140000000) /* likely */ + 232) + 104) == 1) {
                v32 = (struct s_141525170_49 *)sub_141533150(a4, a2);
                if (v32 != NULL) {
                    if ((uint32_t)VCALL(&v32->f0x20_64, 2)((void *)v32 + 32) /* likely */ == 7) {
                        v33 = sub_141533300(a4, a2);
                        if (v33 != 0) {
                            v34 = (struct s_141525170_50 *)(v33 - 32);
                        } else {
                            v34 = NULL;
                        }
                        v35 = v34->f0x78_32;
                        *(uint64_u *)local_c8 = 0;
                        *(uint64_u *)local_b8 = 0;
                        *(uint64_u *)&local_a8[8] = 0;
                        *(uint64_u *)local_90 = 0;
                        *(uint32_u *)local_c8 = 0x3f800000;
                        *(uint32_u *)&local_b8[4] = 0x3f800000;
                        *(uint32_u *)&local_a8[8] = 0x3f800000;
                        *(uint32_u *)&local_90[4] = 0x3f800000;
                        *(uint64_u *)&local_c8[8] = 0;
                        *(uint64_u *)&local_b8[8] = 0;
                        *(uint64_u *)local_a8 = 0;
                        local_98 = 0;
                        if (v35 >= 1) {
                            v36 = 0;
                            do {
                                v37 = *(ptr_u *)(v34->f0x70_64 + (v36 << 3));
                                if (v37 != NULL && (uint8_t)(v37->f0x0_8 - 3) <= 1) {
                                    sub_141532de0(v37, a2, /*out xmm0*/ &v38);
                                    *(float_u *)(local_57 + (v36 << 2) - 113) = (float)as_f64((uint64_t)v38);
                                }
                                v36 = v36 + 1;
                            } while (v36 < v35);
                        }
                        sub_141533f10(local_c8);
                        v39 = *(ptr_u *)((void *)this + 24);
                        local_88 = *(uint128_u *)local_c8;
                        local_78 = *(uint128_u *)local_b8;
                        local_68 = *(uint128_u *)local_a8;
                        VCALL(v39, 5)(v39, &local_88) /* likely */;
                        v2 = local_d8;
                    }
                } else {
                    sub_1413ca990(*(uint64_u *)((void *)this + 24), 0);
                }
            }
            break;
        case 26:
            if (*(uint8_t *)(*(uint64_u *)(VCALL(v6, 30)(v6, 0x140000000) /* likely */ + 232) + 104) == 1) {
                v40 = *(ptr_u *)((void *)this + 24);
                v41 = (void *)v40->f0x0_64;
                sub_141532de0(a4, VCALL(v6, 30)(v6) /* likely */);
                VTCALL(v41, 39)(v40) /* likely */;
            }
            break;
        default:
            __unreachable();
        }
    }
L_b53:
    if (a2->f0xf0_8 < 7) {
        v42 = *(ptr_u *)a3;
        if (v42->f0x10_64 == 0) {
            sub_1413c5610(v42);
        }
        v43 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 936) + 16) == *(uint64_u *)(*(uint64_u *)a3 + 16);
    } else {
        v43 = *(uint64_u *)a3 == *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 936);
    }
    if (v43 && a4->f0x0_8 != 10) {
        v44 = (void *)(uint64_t)this->vt;
        v45 = sub_141533150(a4, 0);
        ((struct class_14201a6b0_vtbl *)v44)->vf13__purecall(this, (void *)a2 + 232, v45) /* likely */;
    }
    v46 = (void *)this - 8;
    v47 = (struct s_141525170_62 *)VCALL(v46, 25)(v46) /* likely */;
    if (v47 == NULL) {
        return (uint64_t)v47;
    }
    v47 = (struct s_141525170_62 *)VCALL(&v47->f0x20_64, 3)((void *)v47 + 32, a2, a3, a4, v2) /* likely */;
    return (uint64_t)v47;
}

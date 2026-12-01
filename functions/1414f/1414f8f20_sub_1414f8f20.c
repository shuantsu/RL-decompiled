/* sub_1414f8f20 @ 0x1414f8f20
 * 1015 bytes, 56 blocks, 256 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f902c (indirect)
 *   0x1414f903a class_14201e418::class_14201e418 (2)
 *   0x1414f904f sub_1415206f0
 *   0x1414f90b1 (indirect)
 *   0x1414f90d8 sub_1414d8df0
 *   0x1414f90e7 sub_1414e77a0
 *   0x1414f9102 sub_141522040
 *   0x1414f911e sub_14151f780
 *   0x1414f915a sub_141536b40
 *   0x1414f9187 sub_141536b40
 *   0x1414f919a sub_1414e77a0
 *   0x1414f91e7 sub_141536b40
 *   0x1414f91fc sub_141524260
 *   0x1414f9229 sub_141536b40
 *   0x1414f923f strcmp (import)
 *   0x1414f924c sub_141536b40
 *   0x1414f925c sub_1414e77a0
 *   0x1414f9297 sub_141536b40
 *   0x1414f92a2 sub_141524260
 *   0x1414f92b5 strcmp (import)
 *   0x1414f92c2 sub_141536b40
 *   0x1414f92d2 sub_14152b730
 *   0x1414f92ee (indirect)
 *   0x1414f9300 __security_check_cookie
 * structure: 25 ifs, 0 switches, 7 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x142018828 "blurX"
 *   0x142018830 "blurY"
 *   0x142021ba0 "knockout"
 *   0x142021bb0 "quality"
 *   0x142021bb8 "inner"
 *   0x142021bc0 "strength"
 *   0x142021e6c "color"
 *   0x142021f20 "matrix"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * vtable slots:
 *   slot 4 of 0x1420209e8 vtable_1420209e8 [code]
 * interface:
 *   signature: i64@rax sub_1414f8f20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f8f20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414f8f20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8f20_1) == 240, "");

struct s_1414f8f20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8f20_0) == 80, "");

struct s_1414f8f20_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8f20_3) == 16, "");

struct s_1414f8f20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8f20_32) == 56, "");

struct class_14201e418; /* likely: a class, its layout is in types.h */

struct s_1414f8f20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[84];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[24];
    uint8_t f0x94_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8f20_33) == 149, "");

struct s_1414d8df0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f8f20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8f20_34) == 16, "");

struct s_1414f8f20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8f20_35) == 32, "");

struct s_1414f8f20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8f20_36) == 8, "");

struct s_1414f8f20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8f20_37) == 28, "");

// 0x1414f8f20 sub_1414f8f20 (1015 bytes)
// likely: the result (heuristic)
uint64_t sub_1414f8f20(struct s_1414f8f20_0 *a1, struct s_1414f8f20_1 *a2, void *a3, struct s_1414f8f20_3 *a4)
{
    void *v1, *v18, *v20, *v21, *v27, *v29;
    uint64_t v2, v3, v4, v5, v6, v8, v9, v11, v13, v14, v15, v26, v28, v30, v31;
    uint32_t v7, v12, v32;
    uint8_t v10;
    struct s_1414f8f20_34 *v16;
    uint128_t v17;
    struct s_1414f8f20_32 *v19;
    struct class_14201e418 *v22;
    struct s_1414f8f20_33 *v23;
    int64_t v24;
    int32_t v25;
    uint8_t local_d8[8];
    uint8_t local_d0;
    uint64_t local_c8;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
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
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[4];
    uint32_t local_5c;

    v1 = *(ptr_u *)*(uint64_u *)a3;
    v2 = 0;
    for (;;) {
        v3 = v2 + 1;
        if (*(uint8_t *)(v1 + v2) == *(uint8_t *)("matrix" + v2)) goto continue_1414f8f77;
        v4 = 0;
        for (;;) {
            if (*(uint8_t *)(v1 + v4) == *(uint8_t *)("blurX" + v4)) goto continue_1414f9154;
            v5 = 0;
            do {
                if (*(uint8_t *)(v1 + v5) == *(uint8_t *)("blurY" + v5)) goto continue_1414f9181;
                v6 = 0;
                for (;;) {
                    if (*(uint8_t *)(v1 + v6) != *(uint8_t *)("color" + v6)) break;
                    if (v6 == 5) {
                        v7 = *(uint32_u *)(sub_141536b40((void *)a1 - 32) + 28) & 0xffffff;
                        sub_141524260(a4, v7, /*out rax*/ &v8);
                        return (v8 & 0xffffffffffffff00) | 1;
                    }
                    v6 = v6 + 1;
                }
                v9 = 0;
                for (;;) {
                    if (*(uint8_t *)(v1 + v9) == *(uint8_t *)("inner" + v9)) goto continue_1414f9223;
                    if ((uint32_t)strcmp(v1, "knockout") /* likely */ == 0) {
                        v10 = *(uint32_u *)sub_141536b40((void *)a1 - 32) >> 4;
                        break;
                    }
                    v11 = 0;
                    for (;;) {
                        if (*(uint8_t *)(v1 + v11) != *(uint8_t *)("quality" + v11)) break;
                        if (v11 == 7) {
                            v12 = *(uint32_u *)(sub_141536b40((void *)a1 - 32) + 4);
                            sub_141524260(a4, v12, /*out rax*/ &v13);
                            return (v13 & 0xffffffffffffff00) | 1;
                        }
                        v11 = v11 + 1;
                    }
                    if ((uint32_t)strcmp(v1, "strength") /* likely */ != 0) {
                        v14 = VCALL(a1, 11)(a1, (void *)a2 + 232, a3, a4) /* likely */;
                        return v14;
                    }
                    sub_14152b730(a4, v_fconvert32to64x2((uint64_t)*(uint32_u *)(sub_141536b40((void *)a1 - 32) + 24)), /*out rax*/ &v15);
                    return (v15 & 0xffffffffffffff00) | 1;
                continue_1414f9223:
                    if (v9 == 5) {
                        v10 = *(uint32_u *)sub_141536b40((void *)a1 - 32) >> 5;
                        break;
                    }
                    v9 = v9 + 1;
                }
                v14 = (sub_1414e77a0(a4) & 0xffffffffffffff00) | 1;
                a4->f0x0_8 = 2;
                a4->f0x8_8 = v10 & 1;
                return v14;
            continue_1414f9181:
                v5 = v5 + 1;
            } while (v5 != 6);
            v16 = (struct s_1414f8f20_34 *)sub_141536b40((void *)a1 - 32);
            v17 = v16->f0xc_32;
        L_b32:
            if (a4->f0x0_8 >= 5) {
                v16 = (struct s_1414f8f20_34 *)sub_1414e77a0(a4);
            }
            a4->f0x0_8 = 3;
            a4->f0x8_64 = v_fconvert32to64x2((uint64_t)insert128(v17, as_u32(as_f32((uint32_t)v17) * 0.05f), 0, 32));
            v14 = ((uint64_t)v16 & 0xffffffffffffff00) | 1;
            break;
        continue_1414f9154:
            if (v4 == 5) {
                v16 = (struct s_1414f8f20_34 *)sub_141536b40((void *)a1 - 32);
                v17 = v16->f0x8_32;
                goto L_b32;
            }
            v4 = v4 + 1;
        }
        return v14;
    continue_1414f8f77:
        if (v2 == 6) {
            v18 = (void *)a1->f0x48_64;
            if (v18 == NULL) {
                return 0;
            }
            if (*(uint32_u *)(v18 + 16) != 8) {
                return 0;
            }
            v19 = (struct s_1414f8f20_32 *)a2->f0xe8_64;
            local_88 = v3;
            local_a8 = 0;
            local_a4 = 1;
            v20 = (void *)v19->f0x30_64;
            local_a0 = 2;
            local_9c = 3;
            local_98 = 16;
            v21 = *(ptr_u *)v20;
            local_94 = 4;
            local_90 = 5;
            local_8c = 6;
            local_84 = 17;
            local_80 = 8;
            local_7c = 9;
            local_78 = 10;
            local_74 = 11;
            local_70 = 18;
            local_6c = 12;
            local_68 = 13;
            local_64 = 14;
            *(uint32_u *)local_60 = 15;
            local_5c = 19;
            v22 = (struct class_14201e418 *)VTCALL(v21, 10)(v20, 152, 0) /* likely */;
            if (v22 == NULL) {
                v23 = NULL;
            } else {
                v23 = (struct s_1414f8f20_33 *)class_14201e418__ctor_2(v22, a2);
            }
            sub_1415206f0(v23, 20);
            v24 = 0;
            v25 = 0;
            do {
                v26 = *(uint32_u *)(&local_60[1] + (v24 << 2) - 73);
                local_d0 = 3;
                local_c8 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(v18 + (v26 << 2) + 24));
                if (v24 < 0 || v25 >= (int32_t)v23->f0x78_32) goto continue_b18;
                v27 = (void *)v23->f0x70_64;
                v23->f0x94_8 = 0;
                v28 = v24 << 3;
                if (*(uint64_u *)(v27 + v28) == 0) {
                    v29 = *(ptr_u *)&g_14251f348;
                    v30 = VCALL(v29, 14)(v29, v23, 32, local_d8, 323) /* likely */;
                    if (v30 != 0) {
                        *(uint8_t *)v30 = 0;
                    }
                    *(uint64_u *)(v23->f0x70_64 + v28) = v30;
                }
                sub_1414d8df0(*(uint64_u *)(v23->f0x70_64 + v28), &local_d0);
                if (local_d0 >= 5) {
                    sub_1414e77a0(&local_d0);
                }
            continue_b18:
                v24 = v24 + 1;
                v25 = v25 + 1;
            } while (v24 < 20);
            sub_141522040(a4, v23, /*out rax*/ &v31);
            if (v23 != NULL) {
                v32 = v23->f0x18_32;
                if ((v32 & 0x3ffffff) == 0) {
                    v31 = v32;
                } else {
                    v23->f0x18_32 = v32 - 1;
                    v31 = sub_14151f780(v23);
                }
            }
            return (v31 & 0xffffffffffffff00) | 1;
        }
        v2 = v3;
    }
}

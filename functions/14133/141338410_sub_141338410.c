/* sub_141338410 @ 0x141338410
 * source (likely, from 3 reporter calls): providers\implementations\encode_decode\decode_der2key.c:199-304
 * contains code of (likely; no name: none is this function's alone): der2key_decode (providers\implementations\encode_decode\decode_der2key.c:199)
 * 874 bytes, 41 blocks, 223 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141338424 __chkstk
 *   0x141338471 sub_1411f1920
 *   0x141338489 sub_1411f1a40
 *   0x14133849a sub_1411f1b40
 *   0x1413384bb sub_14134a2b0
 *   0x1413384cb sub_1411e9000
 *   0x1413384fc (indirect)
 *   0x14133850a sub_1411e88f0
 *   0x141338529 (indirect)
 *   0x141338546 sub_1411e88f0
 *   0x141338584 (indirect)
 *   0x141338589 (indirect)
 *   0x1413385c4 (indirect)
 *   0x1413385d6 sub_1411e88f0
 *   0x1413385dd sub_1411e88f0
 *   0x1413385e4 sub_1411e8dd0
 *   0x141338603 (indirect)
 *   0x141338613 (indirect)
 *   0x141338632 (indirect)
 *   0x14133864c sub_1411e1720
 *   0x14133867a sub_141215320
 *   0x1413386af sub_141215590
 *   0x1413386e2 sub_1412153d0
 *   0x141338705 sub_141215300
 *   0x14133872b (indirect)
 *   0x141338739 (indirect)
 *   0x14133874e sub_1411e1720
 *   0x141338764 __security_check_cookie
 * structure: 24 ifs, 0 switches, 0 loops, 9 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f85f90 "data-type"
 *   0x141f85ff8 "reference"
 *   0x141f8cb14 "type"
 *   0x141ffc0b0 "providers\\implementations\\encode_decode\\decode_der2key.c"
 *   0x141ffc0f0 "der2key_decode"
 * interface:
 *   signature: i32@rax sub_141338410(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141338410_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14133b960_0 * */
    uint64_t f0x8_64; /* struct s_141338410_32 * */
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141338410_0) == 21, "");

struct s_141338410_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141338410_32) == 96, "");

struct s_14133b960_0; /* likely: accessed elsewhere (types.h) */

struct s_141338410_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141338410_33) == 40, "");

struct s_141338410_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141338410_34) == 40, "");

struct s_141338410_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141338410_35) == 40, "");

struct s_141338410_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141338410_36) == 40, "");

// 0x141338410 sub_141338410 (874 bytes)
// likely: the result (heuristic)
int32_t sub_141338410(struct s_141338410_0 *a1, uint64_t a2, uint32_t a3, fn_t a4, uint64_t a5)
{
    uint64_t v1, v5, v6, v7, v10, v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_141338410_32 *v2, *v4, *v11, *v21;
    uint32_t v3, v9, v25;
    uint8_t v8;
    struct s_141338410_33 *v20;
    struct s_141338410_34 *v22;
    struct s_141338410_35 *v23;
    struct s_141338410_36 *v24;
    uint32_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint32_t local_118;
    uint8_t local_110[40];
    uint128_t local_e8;
    uint128_t local_d8;
    uint64_t local_c8;
    uint128_t local_c0;
    uint128_t local_b0;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;
    uint128_t local_70;
    uint128_t local_60;
    uint64_t local_50;

    __chkstk();
    v1 = a5;
    v2 = (struct s_141338410_32 *)a1->f0x8_64;
    local_120 = 0;
    local_138 = 0;
    local_130 = 0;
    a1->f0x10_32 = a3;
    if (a3 != 0) {
        v3 = a3;
    } else {
        v3 = v2->f0x1c_32;
    }
    if ((v2->f0x1c_32 & v3) != 0) {
        if ((uint32_t)sub_14134a2b0(a1->f0x0_64, a2, &local_120, &local_138) != 0) {
            sub_1411e9000();
            if (((uint8_t)v3 & 1) == 0) {
                if (local_130 != 0) {
                    sub_1411e8dd0();
                    goto L_b29;
                }
            } else {
                local_128 = local_120;
                v4 = (struct s_141338410_32 *)a1->f0x8_64;
                v5 = v4->f0x38_64;
                if (v5 == 0) {
                    v6 = v4->f0x20_64;
                    if (v6 == 0) {
                        v7 = local_130;
                    } else {
                        v7 = ((fn_t)v6)(0, &local_128, local_138) /* likely */;
                        local_130 = v7;
                    }
                } else {
                    v7 = ((fn_t)v5)(0, &local_128, local_138, a1) /* likely */;
                    v8 = a1->f0x14_8 & 1;
                    local_130 = v7;
                    if (v8 != 0) {
                        sub_1411e88f0();
                        v9 = 0;
                        goto L_b38;
                    }
                }
                if (v7 != 0) {
                    sub_1411e8dd0();
                    goto L_b29;
                }
                if (a1->f0x10_32 != 0) {
                    sub_1411e88f0();
                    goto L_b36;
                }
            }
            if (((uint8_t)v3 & 2) != 0) {
                v10 = local_138;
                local_128 = local_120;
                v11 = (struct s_141338410_32 *)a1->f0x8_64;
                v12 = v11->f0x40_64;
                if (v12 == 0) {
                    v13 = ((fn_t)v11->f0x28_64)(0, &local_128, v10, v12) /* likely */;
                } else {
                    v13 = ((fn_t)v12)(0, &local_128, v10) /* likely */;
                }
                local_130 = v13;
                if (v13 != 0) {
                    sub_1411e8dd0();
                    goto L_b29;
                }
                if (a1->f0x10_32 != 0) {
                    sub_1411e88f0();
                    goto L_b36;
                }
            }
            if (((uint8_t)v3 & 0x84) != 0) {
                local_128 = local_120;
                v14 = *(uint64_u *)(a1->f0x8_64 + 48);
                if (v14 != 0) {
                    v15 = ((fn_t)v14)(0, &local_128, local_138) /* likely */;
                    local_130 = v15;
                    if (v15 != 0) {
                        sub_1411e8dd0();
                        goto L_b29;
                    }
                }
                if (a1->f0x10_32 != 0) {
                    sub_1411e88f0();
                    goto L_b36;
                }
            }
            sub_1411e88f0();
        L_b29:
            v16 = local_130;
            if (v16 != 0) {
                v17 = *(uint64_u *)(a1->f0x8_64 + 72);
                if (v17 != 0) {
                    v18 = ((fn_t)v17)(v16, a1) /* likely */;
                    v16 = local_130;
                    if ((uint32_t)v18 == 0) {
                        ((fn_t)*(uint64_u *)(a1->f0x8_64 + 88))(v16) /* likely */;
                        local_130 = 0;
                        goto L_b36;
                    }
                }
                if (v16 != 0) {
                    v19 = *(uint64_u *)(a1->f0x8_64 + 80);
                    if (v19 != 0) {
                        ((fn_t)v19)(v16, a1) /* likely */;
                    }
                }
            }
        }
    L_b36:
        sub_1411e1720();
        local_120 = 0;
        if (local_130 == 0) {
            v9 = 1;
        } else {
            local_118 = 2;
            v20 = (struct s_141338410_33 *)sub_141215320(local_110, "type", &local_118);
            v21 = (struct s_141338410_32 *)a1->f0x8_64;
            local_e8 = *(uint128_u *)v20;
            local_d8 = *(uint128_u *)((void *)v20 + 16);
            local_c8 = v20->f0x20_64;
            v22 = (struct s_141338410_34 *)sub_141215590(local_110, "data-type", v21->f0x0_64, 0);
            local_c0 = *(uint128_u *)v22;
            local_b0 = *(uint128_u *)((void *)v22 + 16);
            local_a0 = v22->f0x20_64;
            v23 = (struct s_141338410_35 *)sub_1412153d0(local_110, "reference", &local_130, 8);
            local_98 = *(uint128_u *)v23;
            local_88 = *(uint128_u *)((void *)v23 + 16);
            local_78 = v23->f0x20_64;
            v24 = (struct s_141338410_36 *)sub_141215300(local_110);
            local_70 = *(uint128_u *)v24;
            local_60 = *(uint128_u *)((void *)v24 + 16);
            local_50 = v24->f0x20_64;
            v9 = (uint32_t)a4(&local_e8, v1, &local_130, 8) /* likely */;
        }
    L_b38:
        ((fn_t)*(uint64_u *)(a1->f0x8_64 + 88))(local_130) /* likely */;
        sub_1411e1720();
        v25 = v9;
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\decode_der2key.c", 199, "der2key_decode");
        sub_1411f1b40(57, 0x80106, 0) /* likely */;
        v25 = 0;
    }
    return v25;
}

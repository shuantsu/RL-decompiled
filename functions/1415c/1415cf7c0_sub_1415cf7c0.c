/* sub_1415cf7c0 @ 0x1415cf7c0
 * 905 bytes, 57 blocks, 240 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cf852 (indirect)
 *   0x1415cf860 (indirect)
 *   0x1415cf8bd sub_141650600
 *   0x1415cf8c4 sub_141650390
 *   0x1415cf927 sub_141650600
 *   0x1415cf92e sub_141650390
 *   0x1415cf994 sub_141650600
 *   0x1415cf99b sub_141650390
 *   0x1415cfa1a sub_141650600
 *   0x1415cfa21 sub_141650390
 *   0x1415cfa64 sub_14165d0e0
 *   0x1415cfaba sub_141543270
 *   0x1415cfaee sub_141650600
 *   0x1415cfaf5 sub_141650390
 *   0x1415cfb2d sub_141543270
 *   0x1415cfb39 __security_check_cookie
 * structure: 24 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1415cf7c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cf7c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415cf7c0_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cf7c0_0) == 72, "");

struct s_1415cf7c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415cf7c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cf7c0_32) == 136, "");

struct s_1415cf7c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[904];
    uint64_t f0x388_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cf7c0_33) == 912, "");

struct s_1415cf7c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cf7c0_34) == 36, "");

struct s_1415cf7c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cf7c0_35) == 36, "");

// 0x1415cf7c0 sub_1415cf7c0 (905 bytes)
// likely: that there is no result (heuristic)
void sub_1415cf7c0(struct s_1415cf7c0_0 *a1, void *a2)
{
    void *v1, *v6;
    struct s_1415cf7c0_33 *v2;
    uint64_t v3, v4, v5, v7, v33, v34;
    float v8, v13, v18, v19, v24, v25;
    uint128_t v9, v14, v20, v26;
    double v10, v15, v21, v27;
    uint32_t v11, v12, v16, v17, v22, v23, v28, v29, v32, v35, v37;
    struct s_1415cf7c0_34 *v30, *v31;
    struct s_1415cf7c0_35 *v36;
    uint8_t local_148[48];
    uint64_t local_118;
    uint8_t local_110[16];
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint128_t local_d8;
    uint32_t local_c8;
    uint128_t local_b8;
    uint32_t local_a8;
    uint128_t local_98;
    uint32_t local_88;
    uint128_t local_78;
    uint64_t local_68;

    local_68 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_148;
    v1 = (void *)a1->f0x40_64;
    if (v1 == NULL) {
        __security_check_cookie(local_68 ^ (uint64_t)local_148) /* likely */;
        return;
    }
    v2 = *(ptr_u *)(a1->f0x28_64 + 128);
    local_118 = 0;
    v3 = (uint64_t)&local_e8;
    v4 = 4;
    for (;;) {
        *(uint32_u *)v3 = 0;
        *(uint64_u *)(v3 + 8) = 0;
        v5 = v4 - 1;
        if (v4 != 1) {
            v3 = v3 + 32;
            v4 = v5;
        } else {
            break;
        }
    }
    v6 = *(ptr_u *)v1;
    v7 = VTCALL(v6, 2)(v1, v5, v1, 0) /* likely */;
    VTCALL(v6, 62)(v1, &local_f8, v7) /* likely */;
    v8 = as_f32(local_f8) * 0.05f;
    v9 = v_fconvert32to64x2((uint64_t)as_u32(v8));
    if (!(v8 > 0.0f)) {
        v10 = as_f64((uint64_t)v9) - 0.5;
    } else {
        v10 = as_f64((uint64_t)v9) + 0.5;
    }
    v11 = local_e8;
    if ((uint8_t)(v11 & 0x1f) < 10) {
        v12 = v11;
    } else {
        if (((uint8_t)(v11 >> 9) & 1) == 0) {
            sub_141650390(&local_e8);
        } else {
            sub_141650600(&local_e8);
        }
        v12 = local_e8;
    }
    v13 = as_f32(local_f4) * 0.05f;
    local_e8 = (v12 & 0xffffffe4) | 4;
    *(uint64_u *)local_110 = v_sitof32to64x2((uint64_t)f64_to_i32_trunc(v10));
    local_d8 = *(uint128_u *)local_110;
    v14 = v_fconvert32to64x2((uint64_t)as_u32(v13));
    if (!(v13 > 0.0f)) {
        v15 = as_f64((uint64_t)v14) - 0.5;
    } else {
        v15 = as_f64((uint64_t)v14) + 0.5;
    }
    v16 = local_c8;
    if ((uint8_t)(v16 & 0x1f) < 10) {
        v17 = v16;
    } else {
        if (((uint8_t)(v16 >> 9) & 1) == 0) {
            sub_141650390(&local_c8);
        } else {
            sub_141650600(&local_c8);
        }
        v17 = local_c8;
    }
    v18 = as_f32(local_f0) - as_f32(local_f8);
    local_c8 = (v17 & 0xffffffe4) | 4;
    v19 = v18 * 0.05f;
    *(uint64_u *)local_110 = v_sitof32to64x2((uint64_t)f64_to_i32_trunc(v15));
    local_b8 = *(uint128_u *)local_110;
    v20 = v_fconvert32to64x2((uint64_t)as_u32(v19));
    if (!(v19 > 0.0f)) {
        v21 = as_f64((uint64_t)v20) - 0.5;
    } else {
        v21 = as_f64((uint64_t)v20) + 0.5;
    }
    v22 = local_a8;
    if ((uint8_t)(v22 & 0x1f) < 10) {
        v23 = v22;
    } else {
        if (((uint8_t)(v22 >> 9) & 1) == 0) {
            sub_141650390(&local_a8);
        } else {
            sub_141650600(&local_a8);
        }
        v23 = local_a8;
    }
    v24 = as_f32(local_ec) - as_f32(local_f4);
    local_a8 = (v23 & 0xffffffe4) | 4;
    v25 = v24 * 0.05f;
    *(uint64_u *)local_110 = v_sitof32to64x2((uint64_t)f64_to_i32_trunc(v21));
    local_98 = *(uint128_u *)local_110;
    v26 = v_fconvert32to64x2((uint64_t)as_u32(v25));
    if (!(v25 > 0.0f)) {
        v27 = as_f64((uint64_t)v26) - 0.5;
    } else {
        v27 = as_f64((uint64_t)v26) + 0.5;
    }
    v28 = local_88;
    if ((uint8_t)(v28 & 0x1f) < 10) {
        v29 = v28;
    } else {
        if (((uint8_t)(v28 >> 9) & 1) == 0) {
            sub_141650390(&local_88);
        } else {
            sub_141650600(&local_88);
        }
        v29 = local_88;
    }
    local_88 = (v29 & 0xffffffe4) | 4;
    *(uint64_u *)local_110 = v_sitof32to64x2((uint64_t)f64_to_i32_trunc(v27));
    local_78 = *(uint128_u *)local_110;
    sub_14165d0e0(v2, &local_118, v2->f0x388_64, 4, &local_e8) /* likely */;
    if ((void *)&local_118 != a2) {
        v30 = (struct s_1415cf7c0_34 *)local_118;
        if (v30 != NULL) {
            v30->f0x20_32 = v30->f0x20_32 + 1;
            v30->f0x20_32 = v30->f0x20_32 & 0x8fbfffff;
            v30 = (struct s_1415cf7c0_34 *)local_118;
        }
        v31 = *(ptr_u *)a2;
        if (v31 != NULL) {
            if (((uint8_t)(uint64_t)v31 & 1) == 0) {
                v32 = v31->f0x20_32;
                if ((v32 & 0x3fffff) != 0) {
                    v31->f0x20_32 = v32 - 1;
                    sub_141543270(v31);
                    v30 = (struct s_1415cf7c0_34 *)local_118;
                }
            } else {
                *(ptr_u *)a2 = (void *)v31 - 1;
            }
        }
        *(ptr_u *)a2 = v30;
    }
    v33 = (uint64_t)&local_68;
    v34 = 4;
    do {
        v33 = v33 - 32;
        v35 = *(uint32_u *)v33;
        if ((uint8_t)(v35 & 0x1f) < 10) goto continue_b49;
        if (((uint8_t)(v35 >> 9) & 1) == 0) {
            sub_141650390(v33);
        } else {
            sub_141650600(v33);
        }
    continue_b49:
        v34 = v34 - 1;
    } while (v34 != 0);
    v36 = (struct s_1415cf7c0_35 *)local_118;
    if (v36 != NULL && ((uint8_t)(uint64_t)v36 & 1) == 0) {
        v37 = v36->f0x20_32;
        if ((v37 & 0x3fffff) != 0) {
            v36->f0x20_32 = v37 - 1;
            sub_141543270(v36);
        }
    }
    __security_check_cookie(local_68 ^ (uint64_t)local_148) /* likely */;
    return;
}

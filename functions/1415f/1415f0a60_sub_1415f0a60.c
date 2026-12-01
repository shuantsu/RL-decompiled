/* sub_1415f0a60 @ 0x1415f0a60
 * 760 bytes, 44 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f0aa0 sub_1414910a0
 *   0x1415f0b47 sub_141650600
 *   0x1415f0b4e sub_141650390
 *   0x1415f0bb3 sub_141650600
 *   0x1415f0bba sub_141650390
 *   0x1415f0c22 sub_141650600
 *   0x1415f0c29 sub_141650390
 *   0x1415f0ca8 sub_141650600
 *   0x1415f0caf sub_141650390
 *   0x1415f0cf8 sub_14165d0e0
 *   0x1415f0d1f sub_141650600
 *   0x1415f0d26 sub_141650390
 *   0x1415f0d47 __security_check_cookie
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1415f0a60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f0a60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415f0a60_33 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1415f0a60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0a60_0) == 104, "");

struct s_1415f0a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414910a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0a60_32) == 232, "");

struct s_1414910a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415f0a60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415f0a60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0a60_33) == 136, "");

struct s_1415f0a60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[904];
    uint64_t f0x388_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0a60_34) == 912, "");

// 0x1415f0a60 sub_1415f0a60 (760 bytes)
// likely: that there is no result (heuristic)
void sub_1415f0a60(struct s_1415f0a60_0 *a1, void *a2, int32_t a3)
{
    struct s_1415f0a60_32 *v1;
    uint64_t v2, v3, v28, v29;
    float v4, v9, v14, v15, v20, v21;
    uint128_t v5, v10, v16, v22;
    double v6, v11, v17, v23;
    uint32_t v7, v8, v12, v13, v18, v19, v24, v25, v30;
    struct s_1415f0a60_33 *v26;
    struct s_1415f0a60_34 *v27;
    uint8_t local_138[48];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint32_t local_e8;
    uint128_t local_d8;
    uint32_t local_c8;
    uint128_t local_b8;
    uint32_t local_a8;
    uint128_t local_98;
    uint32_t local_88;
    uint128_t local_78;
    uint64_t local_68;

    local_68 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_138;
    v1 = (struct s_1415f0a60_32 *)a1->f0x60_64;
    *(uint128_u *)local_f8 = 0;
    if ((uint8_t)sub_1414910a0(v1->f0xe0_64, local_f8, (int64_t)a3) == 0) {
        __security_check_cookie(local_68 ^ (uint64_t)local_138) /* likely */;
        return;
    }
    v2 = (uint64_t)&local_e8;
    v3 = 4;
    do {
        *(uint32_u *)v2 = 0;
        *(uint64_u *)(v2 + 8) = 0;
        v2 = v2 + 32;
        v3 = v3 - 1;
    } while (v3 != 0);
    v4 = *(float_u *)local_f8 * 0.05f;
    v5 = v_fconvert32to64x2((uint64_t)as_u32(v4));
    if (!(v4 > 0.0f)) {
        v6 = as_f64((uint64_t)v5) - 0.5;
    } else {
        v6 = as_f64((uint64_t)v5) + 0.5;
    }
    v7 = local_e8;
    if ((uint8_t)(v7 & 0x1f) < 10) {
        v8 = v7;
    } else {
        if (((uint8_t)(v7 >> 9) & 1) == 0) {
            sub_141650390(&local_e8);
        } else {
            sub_141650600(&local_e8);
        }
        v8 = local_e8;
    }
    v9 = *(float_u *)&local_f8[4] * 0.05f;
    local_e8 = (v8 & 0xffffffe4) | 4;
    *(uint64_u *)local_108 = v_sitof32to64x2((uint64_t)f64_to_i32_trunc(v6));
    local_d8 = *(uint128_u *)local_108;
    v10 = v_fconvert32to64x2((uint64_t)as_u32(v9));
    if (!(v9 > 0.0f)) {
        v11 = as_f64((uint64_t)v10) - 0.5;
    } else {
        v11 = as_f64((uint64_t)v10) + 0.5;
    }
    v12 = local_c8;
    if ((uint8_t)(v12 & 0x1f) < 10) {
        v13 = v12;
    } else {
        if (((uint8_t)(v12 >> 9) & 1) == 0) {
            sub_141650390(&local_c8);
        } else {
            sub_141650600(&local_c8);
        }
        v13 = local_c8;
    }
    v14 = *(float_u *)&local_f8[8] - *(float_u *)local_f8;
    local_c8 = (v13 & 0xffffffe4) | 4;
    v15 = v14 * 0.05f;
    *(uint64_u *)local_108 = v_sitof32to64x2((uint64_t)f64_to_i32_trunc(v11));
    local_b8 = *(uint128_u *)local_108;
    v16 = v_fconvert32to64x2((uint64_t)as_u32(v15));
    if (!(v15 > 0.0f)) {
        v17 = as_f64((uint64_t)v16) - 0.5;
    } else {
        v17 = as_f64((uint64_t)v16) + 0.5;
    }
    v18 = local_a8;
    if ((uint8_t)(v18 & 0x1f) < 10) {
        v19 = v18;
    } else {
        if (((uint8_t)(v18 >> 9) & 1) == 0) {
            sub_141650390(&local_a8);
        } else {
            sub_141650600(&local_a8);
        }
        v19 = local_a8;
    }
    v20 = *(float_u *)&local_f8[12] - *(float_u *)&local_f8[4];
    local_a8 = (v19 & 0xffffffe4) | 4;
    v21 = v20 * 0.05f;
    *(uint64_u *)local_108 = v_sitof32to64x2((uint64_t)f64_to_i32_trunc(v17));
    local_98 = *(uint128_u *)local_108;
    v22 = v_fconvert32to64x2((uint64_t)as_u32(v21));
    if (!(v21 > 0.0f)) {
        v23 = as_f64((uint64_t)v22) - 0.5;
    } else {
        v23 = as_f64((uint64_t)v22) + 0.5;
    }
    v24 = local_88;
    if ((uint8_t)(v24 & 0x1f) < 10) {
        v25 = v24;
    } else {
        if (((uint8_t)(v24 >> 9) & 1) == 0) {
            sub_141650390(&local_88);
        } else {
            sub_141650600(&local_88);
        }
        v25 = local_88;
    }
    v26 = (struct s_1415f0a60_33 *)a1->f0x28_64;
    local_88 = (v25 & 0xffffffe4) | 4;
    *(uint64_u *)local_108 = v_sitof32to64x2((uint64_t)f64_to_i32_trunc(v23));
    local_78 = *(uint128_u *)local_108;
    v27 = (struct s_1415f0a60_34 *)v26->f0x80_64;
    sub_14165d0e0(v27, a2, v27->f0x388_64, 4, &local_e8) /* likely */;
    v28 = (uint64_t)&local_68;
    v29 = 4;
    do {
        v28 = v28 - 32;
        v30 = *(uint32_u *)v28;
        if ((uint8_t)(v30 & 0x1f) < 10) goto continue_b40;
        if (((uint8_t)(v30 >> 9) & 1) == 0) {
            sub_141650390(v28);
        } else {
            sub_141650600(v28);
        }
    continue_b40:
        v29 = v29 - 1;
    } while (v29 != 0);
    __security_check_cookie(local_68 ^ (uint64_t)local_138) /* likely */;
    return;
}

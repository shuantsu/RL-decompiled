/* sub_1415f0f00 @ 0x1415f0f00
 * 1080 bytes, 66 blocks, 299 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f0f3b sub_141491fd0
 *   0x1415f0fd7 sub_141650600
 *   0x1415f0fde sub_141650390
 *   0x1415f104b sub_141650600
 *   0x1415f1052 sub_141650390
 *   0x1415f10bc sub_141650600
 *   0x1415f10c3 sub_141650390
 *   0x1415f1132 sub_141650600
 *   0x1415f1139 sub_141650390
 *   0x1415f11a3 sub_141650600
 *   0x1415f11aa sub_141650390
 *   0x1415f1229 sub_141650600
 *   0x1415f1230 sub_141650390
 *   0x1415f1287 sub_14163b0d0
 *   0x1415f12b7 sub_14165d0e0
 *   0x1415f12d8 sub_141543270
 *   0x1415f12ff sub_141650600
 *   0x1415f1306 sub_141650390
 *   0x1415f1327 __security_check_cookie
 * structure: 26 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x142046f28 "flash.text.TextLineMetrics"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1415f0f00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f0f00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415f0f00_33 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1415f0f00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0f00_0) == 104, "");

struct s_1415f0f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141491fd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0f00_32) == 232, "");

struct s_141491fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415f0f00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415f0f00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0f00_33) == 136, "");

struct s_1415f0f00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0f00_34) == 432, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_1415f0f00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f0f00_35) == 36, "");

// 0x1415f0f00 sub_1415f0f00 (1080 bytes)
// likely: that there is no result (heuristic)
void sub_1415f0f00(struct s_1415f0f00_0 *a1, void *a2, uint32_t a3)
{
    int64_t v1, v8, v14, v25;
    uint64_t v2, v3, v42, v43;
    double v4, v5, v10, v11, v16, v17, v22, v27, v28, v33;
    uint32_t v6, v7, v12, v13, v18, v19, v23, v24, v29, v30, v34, v35, v41, v44;
    uint128_t v9, v15, v21, v26, v32, v37;
    int32_t v20, v31;
    struct s_1415f0f00_33 *v36;
    struct s_1415f0f00_34 *v38;
    struct s_1415f0f00_35 *v39;
    bool v40;
    uint8_t local_178[48];
    uint8_t local_148[16];
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_118;
    uint128_t local_108;
    uint32_t local_f8;
    uint128_t local_e8;
    uint32_t local_d8;
    uint128_t local_c8;
    uint32_t local_b8;
    uint128_t local_a8;
    uint32_t local_98;
    uint128_t local_88;
    uint32_t local_78;
    uint128_t local_68;
    uint64_t local_58;

    local_58 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_178;
    v1 = a3;
    if ((uint8_t)sub_141491fd0(*(uint64_u *)(a1->f0x60_64 + 224), v1, &local_138) == 0) {
        __security_check_cookie(local_58 ^ (uint64_t)local_178) /* likely */;
        return;
    }
    v2 = (uint64_t)&local_118;
    v3 = 6;
    do {
        *(uint32_u *)v2 = 0;
        *(uint64_u *)(v2 + 8) = 0;
        v2 = v2 + 32;
        v3 = v3 - 1;
    } while (v3 != 0);
    v4 = (double)(int64_t)(uint64_t)(local_130 / 20);
    if (!(v4 > 0.0)) {
        v5 = v4 - 0.5;
    } else {
        v5 = v4 + 0.5;
    }
    v6 = local_118;
    if ((uint8_t)(v6 & 0x1f) < 10) {
        v7 = v6;
    } else {
        if (((uint8_t)(v6 >> 9) & 1) == 0) {
            sub_141650390(&local_118);
        } else {
            sub_141650600(&local_118);
        }
        v7 = local_118;
    }
    v8 = local_12c / 20;
    *(uint64_u *)local_148 = v_sitof32to64x2((uint64_t)f64_to_i32_trunc(v5));
    v9 = *(uint128_u *)local_148;
    local_118 = (v7 & 0xffffffe4) | 4;
    local_108 = v9;
    v10 = (double)v8;
    if (!(v10 > 0.0)) {
        v11 = v10 - 0.5;
    } else {
        v11 = v10 + 0.5;
    }
    v12 = local_f8;
    if ((uint8_t)(v12 & 0x1f) < 10) {
        v13 = v12;
    } else {
        if (((uint8_t)(v12 >> 9) & 1) == 0) {
            sub_141650390(&local_f8);
        } else {
            sub_141650600(&local_f8);
        }
        v13 = local_f8;
    }
    v14 = local_134 / 20;
    *(uint64_u *)local_148 = v_sitof32to64x2((uint64_t)f64_to_i32_trunc(v11));
    v15 = *(uint128_u *)local_148;
    local_f8 = (v13 & 0xffffffe4) | 4;
    local_e8 = v15;
    v16 = (double)v14;
    if (!(v16 > 0.0)) {
        v17 = v16 - 0.5;
    } else {
        v17 = v16 + 0.5;
    }
    v18 = local_d8;
    if ((uint8_t)(v18 & 0x1f) < 10) {
        v19 = v18;
    } else {
        if (((uint8_t)(v18 >> 9) & 1) == 0) {
            sub_141650390(&local_d8);
        } else {
            sub_141650600(&local_d8);
        }
        v19 = local_d8;
    }
    local_d8 = (v19 & 0xffffffe4) | 4;
    v20 = local_124;
    *(uint64_u *)local_148 = v_sitof32to64x2((uint64_t)f64_to_i32_trunc(v17));
    local_c8 = *(uint128_u *)local_148;
    v21 = v_sitof32to64x2((uint64_t)(uint32_t)(v20 / 20));
    if (!(as_f64((uint64_t)v21) > 0.0)) {
        v22 = as_f64((uint64_t)v21) - 0.5;
    } else {
        v22 = as_f64((uint64_t)v21) + 0.5;
    }
    v23 = local_b8;
    if ((uint8_t)(v23 & 0x1f) < 10) {
        v24 = v23;
    } else {
        if (((uint8_t)(v23 >> 9) & 1) == 0) {
            sub_141650390(&local_b8);
        } else {
            sub_141650600(&local_b8);
        }
        v24 = local_b8;
    }
    v25 = local_138 / 20;
    *(uint64_u *)local_148 = v_sitof32to64x2((uint64_t)f64_to_i32_trunc(v22));
    v26 = *(uint128_u *)local_148;
    local_b8 = (v24 & 0xffffffe4) | 4;
    local_a8 = v26;
    v27 = (double)v25;
    if (!(v27 > 0.0)) {
        v28 = v27 - 0.5;
    } else {
        v28 = v27 + 0.5;
    }
    v29 = local_98;
    if ((uint8_t)(v29 & 0x1f) < 10) {
        v30 = v29;
    } else {
        if (((uint8_t)(v29 >> 9) & 1) == 0) {
            sub_141650390(&local_98);
        } else {
            sub_141650600(&local_98);
        }
        v30 = local_98;
    }
    local_98 = (v30 & 0xffffffe4) | 4;
    v31 = local_128;
    *(uint64_u *)local_148 = v_sitof32to64x2((uint64_t)f64_to_i32_trunc(v28));
    local_88 = *(uint128_u *)local_148;
    v32 = v_sitof32to64x2((uint64_t)(uint32_t)(v31 / 20));
    if (!(as_f64((uint64_t)v32) > 0.0)) {
        v33 = as_f64((uint64_t)v32) - 0.5;
    } else {
        v33 = as_f64((uint64_t)v32) + 0.5;
    }
    v34 = local_78;
    if ((uint8_t)(v34 & 0x1f) < 10) {
        v35 = v34;
    } else {
        if (((uint8_t)(v34 >> 9) & 1) == 0) {
            sub_141650390(&local_78);
        } else {
            sub_141650600(&local_78);
        }
        v35 = local_78;
    }
    v36 = (struct s_1415f0f00_33 *)a1->f0x28_64;
    local_78 = (v35 & 0xffffffe4) | 4;
    *(uint64_u *)local_148 = v_sitof32to64x2((uint64_t)f64_to_i32_trunc(v33));
    v37 = *(uint128_u *)local_148;
    *(uint64_u *)&local_148[8] = 26;
    local_68 = v37;
    v38 = (struct s_1415f0f00_34 *)v36->f0x80_64;
    *(ptr_u *)local_148 = "flash.text.TextLineMetrics";
    v39 = (struct s_1415f0f00_35 *)sub_14163b0d0(v38, local_148, v38->f0x1a8_64);
    v40 = v39 == NULL;
    if (!v40) {
        v39->f0x20_32 = (v39->f0x20_32 + 1) & 0x8fbfffff;
    }
    sub_14165d0e0(v38, a2, v39, 6, &local_118) /* likely */;
    if (!v40 && ((uint8_t)(uint64_t)v39 & 1) == 0) {
        v41 = v39->f0x20_32;
        if ((v41 & 0x3fffff) != 0) {
            v39->f0x20_32 = v41 - 1;
            sub_141543270(v39);
        }
    }
    v42 = (uint64_t)&local_58;
    v43 = 6;
    do {
        v42 = v42 - 32;
        v44 = *(uint32_u *)v42;
        if ((uint8_t)(v44 & 0x1f) < 10) goto continue_b62;
        if (((uint8_t)(v44 >> 9) & 1) == 0) {
            sub_141650390(v42);
        } else {
            sub_141650600(v42);
        }
    continue_b62:
        v43 = v43 - 1;
    } while (v43 != 0);
    __security_check_cookie(local_58 ^ (uint64_t)local_178) /* likely */;
    return;
}

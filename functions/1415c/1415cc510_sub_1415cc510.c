/* sub_1415cc510 @ 0x1415cc510
 * 880 bytes, 54 blocks, 247 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cc59a (indirect)
 *   0x1415cc5a5 sub_141360190
 *   0x1415cc5d6 sub_141650600
 *   0x1415cc5dd sub_141650390
 *   0x1415cc620 sub_141650600
 *   0x1415cc627 sub_141650390
 *   0x1415cc668 sub_141650600
 *   0x1415cc66f sub_141650390
 *   0x1415cc6b0 sub_141650600
 *   0x1415cc6b7 sub_141650390
 *   0x1415cc704 sub_141650600
 *   0x1415cc70b sub_141650390
 *   0x1415cc750 sub_141650600
 *   0x1415cc757 sub_141650390
 *   0x1415cc793 sub_14165d0e0
 *   0x1415cc7e1 sub_141543270
 *   0x1415cc81e sub_141650600
 *   0x1415cc825 sub_141650390
 *   0x1415cc84d sub_141543270
 *   0x1415cc859 __security_check_cookie
 * structure: 25 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1415cc510(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cc510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415cc510_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_1415cc510_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cc510_0) == 72, "");

struct s_1415cc510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415cc510_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cc510_32) == 136, "");

struct s_1415cc510_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* struct s_1415cc510_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cc510_33) == 64, "");

struct s_1415cc510_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[752];
    uint64_t f0x2f0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cc510_34) == 760, "");

struct s_1415cc510_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cc510_35) == 36, "");

struct s_1415cc510_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cc510_36) == 36, "");

// 0x1415cc510 sub_1415cc510 (880 bytes)
// likely: that there is no result (heuristic)
void sub_1415cc510(struct s_1415cc510_0 *a1, void *a2)
{
    uint64_t v1, v2, v33, v34;
    struct s_1415cc510_33 *v3;
    struct s_1415cc510_34 *v4;
    void *v5;
    uint32_t v6, v8, v10, v11, v12, v14, v15, v16, v18, v19, v20, v23, v24, v27, v28, v32, v35, v37;
    uint128_t v7, v9, v13, v17, v22, v26, v29;
    float v21, v25;
    struct s_1415cc510_35 *v30, *v31;
    struct s_1415cc510_36 *v36;
    uint8_t local_178[48];
    uint64_t local_148;
    uint8_t local_140[16];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint32_t local_108;
    uint128_t local_f8;
    uint32_t local_e8;
    uint128_t local_d8;
    uint32_t local_c8;
    uint128_t local_b8;
    uint32_t local_a8;
    uint128_t local_98;
    uint32_t local_88;
    uint128_t local_78;
    uint32_t local_68;
    uint128_t local_58;
    uint64_t local_48;

    local_48 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_178;
    *(uint64_u *)local_128 = 0x3f800000;
    *(uint64_u *)&local_128[8] = 0;
    local_148 = 0;
    *(uint64_u *)local_118 = 0x3f80000000000000;
    *(uint64_u *)&local_118[8] = 0;
    v1 = (uint64_t)&local_108;
    v2 = 6;
    do {
        *(uint32_u *)v1 = 0;
        *(uint64_u *)(v1 + 8) = 0;
        v1 = v1 + 32;
        v2 = v2 - 1;
    } while (v2 != 0);
    v3 = (struct s_1415cc510_33 *)a1->f0x40_64;
    v4 = *(ptr_u *)(a1->f0x28_64 + 128);
    v5 = NULL;
    while (v3 != NULL) {
        v5 = (void *)VCALL(v3, 2)(v3, v5) /* likely */;
        sub_141360190(local_128, v5);
        v3 = (struct s_1415cc510_33 *)v3->f0x38_64;
    }
    v6 = local_108;
    v7 = v_fconvert32to64x2((uint64_t)*(uint32_u *)local_128);
    if ((uint8_t)(v6 & 0x1f) < 10) {
        v8 = v6;
    } else {
        if (((uint8_t)(v6 >> 9) & 1) == 0) {
            sub_141650390(&local_108);
        } else {
            sub_141650600(&local_108);
        }
        v8 = local_108;
    }
    *(uint64_u *)local_140 = v7;
    v9 = *(uint128_u *)local_140;
    v10 = *(uint32_u *)local_118;
    local_108 = (v8 & 0xffffffe4) | 4;
    v11 = local_e8;
    local_f8 = v9;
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
    *(uint64_u *)local_140 = v_fconvert32to64x2((uint64_t)v10);
    v13 = *(uint128_u *)local_140;
    v14 = *(uint32_u *)&local_128[4];
    local_e8 = (v12 & 0xffffffe4) | 4;
    v15 = local_c8;
    local_d8 = v13;
    if ((uint8_t)(v15 & 0x1f) < 10) {
        v16 = v15;
    } else {
        if (((uint8_t)(v15 >> 9) & 1) == 0) {
            sub_141650390(&local_c8);
        } else {
            sub_141650600(&local_c8);
        }
        v16 = local_c8;
    }
    *(uint64_u *)local_140 = v_fconvert32to64x2((uint64_t)v14);
    v17 = *(uint128_u *)local_140;
    v18 = *(uint32_u *)&local_118[4];
    local_c8 = (v16 & 0xffffffe4) | 4;
    v19 = local_a8;
    local_b8 = v17;
    if ((uint8_t)(v19 & 0x1f) < 10) {
        v20 = v19;
    } else {
        if (((uint8_t)(v19 >> 9) & 1) == 0) {
            sub_141650390(&local_a8);
        } else {
            sub_141650600(&local_a8);
        }
        v20 = local_a8;
    }
    v21 = *(float_u *)&local_128[12];
    *(uint64_u *)local_140 = v_fconvert32to64x2((uint64_t)v18);
    v22 = *(uint128_u *)local_140;
    local_a8 = (v20 & 0xffffffe4) | 4;
    v23 = local_88;
    local_98 = v22;
    if ((uint8_t)(v23 & 0x1f) < 10) {
        v24 = v23;
    } else {
        if (((uint8_t)(v23 >> 9) & 1) == 0) {
            sub_141650390(&local_88);
        } else {
            sub_141650600(&local_88);
        }
        v24 = local_88;
    }
    v25 = *(float_u *)&local_118[12];
    *(uint64_u *)local_140 = v_fconvert32to64x2((uint64_t)as_u32(v21 * 0.05f));
    v26 = *(uint128_u *)local_140;
    local_88 = (v24 & 0xffffffe4) | 4;
    v27 = local_68;
    local_78 = v26;
    if ((uint8_t)(v27 & 0x1f) < 10) {
        v28 = v27;
    } else {
        if (((uint8_t)(v27 >> 9) & 1) == 0) {
            sub_141650390(&local_68);
        } else {
            sub_141650600(&local_68);
        }
        v28 = local_68;
    }
    *(uint64_u *)local_140 = v_fconvert32to64x2((uint64_t)as_u32(v25 * 0.05f));
    v29 = *(uint128_u *)local_140;
    local_68 = (v28 & 0xffffffe4) | 4;
    local_58 = v29;
    sub_14165d0e0(v4, &local_148, v4->f0x2f0_64, 6, &local_108) /* likely */;
    if ((void *)&local_148 != a2) {
        v30 = (struct s_1415cc510_35 *)local_148;
        if (v30 != NULL) {
            v30->f0x20_32 = v30->f0x20_32 + 1;
            v30->f0x20_32 = v30->f0x20_32 & 0x8fbfffff;
            v30 = (struct s_1415cc510_35 *)local_148;
        }
        v31 = *(ptr_u *)a2;
        if (v31 != NULL) {
            if (((uint8_t)(uint64_t)v31 & 1) == 0) {
                v32 = v31->f0x20_32;
                if ((v32 & 0x3fffff) != 0) {
                    v31->f0x20_32 = v32 - 1;
                    sub_141543270(v31);
                    v30 = (struct s_1415cc510_35 *)local_148;
                }
            } else {
                *(ptr_u *)a2 = (void *)v31 - 1;
            }
        }
        *(ptr_u *)a2 = v30;
    }
    v33 = (uint64_t)&local_48;
    v34 = 6;
    do {
        v33 = v33 - 32;
        v35 = *(uint32_u *)v33;
        if ((uint8_t)(v35 & 0x1f) < 10) goto continue_b48;
        if (((uint8_t)(v35 >> 9) & 1) == 0) {
            sub_141650390(v33);
        } else {
            sub_141650600(v33);
        }
    continue_b48:
        v34 = v34 - 1;
    } while (v34 != 0);
    v36 = (struct s_1415cc510_36 *)local_148;
    if (v36 != NULL && ((uint8_t)(uint64_t)v36 & 1) == 0) {
        v37 = v36->f0x20_32;
        if ((v37 & 0x3fffff) != 0) {
            v36->f0x20_32 = v37 - 1;
            sub_141543270(v36);
        }
    }
    __security_check_cookie(local_48 ^ (uint64_t)local_178) /* likely */;
    return;
}

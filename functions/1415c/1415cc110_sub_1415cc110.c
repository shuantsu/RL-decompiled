/* sub_1415cc110 @ 0x1415cc110
 * 1024 bytes, 64 blocks, 288 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cc156 sub_1413617f0
 *   0x1415cc198 sub_1413cb900
 *   0x1415cc1a5 sub_141361910
 *   0x1415cc1d6 sub_141650600
 *   0x1415cc1dd sub_141650390
 *   0x1415cc220 sub_141650600
 *   0x1415cc227 sub_141650390
 *   0x1415cc268 sub_141650600
 *   0x1415cc26f sub_141650390
 *   0x1415cc2b0 sub_141650600
 *   0x1415cc2b7 sub_141650390
 *   0x1415cc304 sub_141650600
 *   0x1415cc30b sub_141650390
 *   0x1415cc350 sub_141650600
 *   0x1415cc357 sub_141650390
 *   0x1415cc39c sub_141650600
 *   0x1415cc3a3 sub_141650390
 *   0x1415cc3e8 sub_141650600
 *   0x1415cc3ef sub_141650390
 *   0x1415cc42b sub_14165d0e0
 *   0x1415cc479 sub_141543270
 *   0x1415cc4ae sub_141650600
 *   0x1415cc4b5 sub_141650390
 *   0x1415cc4dd sub_141543270
 *   0x1415cc4e9 __security_check_cookie
 * structure: 29 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1415cc110(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cc110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415cc110_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_1415cc110_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cc110_0) == 72, "");

struct s_1415cc110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415cc110_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cc110_32) == 136, "");

struct s_1415cc110_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1415cc110_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cc110_33) == 64, "");

struct s_1415cc110_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cc110_34) == 784, "");

struct s_1415cc110_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cc110_35) == 36, "");

struct s_1415cc110_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cc110_36) == 36, "");

// 0x1415cc110 sub_1415cc110 (1024 bytes)
// likely: that there is no result (heuristic)
void sub_1415cc110(struct s_1415cc110_0 *a1, void *a2)
{
    uint64_t v1, v2, v40, v41;
    struct s_1415cc110_33 *v3;
    struct s_1415cc110_34 *v4;
    uint32_t v5, v7, v9, v10, v11, v13, v14, v15, v17, v18, v19, v22, v23, v26, v27, v30, v31, v34, v35,
        v39, v42, v44;
    uint128_t v6, v8, v12, v16, v21, v25, v29, v33, v36;
    float v20, v24, v28, v32;
    struct s_1415cc110_35 *v37, *v38;
    struct s_1415cc110_36 *v43;
    uint8_t local_1b8[48];
    uint8_t local_188[16];
    uint64_t local_178;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint128_t local_138;
    uint32_t local_128;
    uint128_t local_118;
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

    local_48 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_1b8;
    local_178 = 0;
    sub_1413617f0(&local_168);
    v1 = (uint64_t)&local_148;
    v2 = 8;
    do {
        *(uint32_u *)v1 = 0;
        *(uint64_u *)(v1 + 8) = 0;
        v1 = v1 + 32;
        v2 = v2 - 1;
    } while (v2 != 0);
    v3 = (struct s_1415cc110_33 *)a1->f0x40_64;
    v4 = *(ptr_u *)(a1->f0x28_64 + 128);
    while (v3 != NULL) {
        sub_141361910(&local_168, sub_1413cb900(v3));
        v3 = (struct s_1415cc110_33 *)v3->f0x38_64;
    }
    v5 = local_148;
    v6 = v_fconvert32to64x2((uint64_t)local_168);
    if ((uint8_t)(v5 & 0x1f) < 10) {
        v7 = v5;
    } else {
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141650390(&local_148);
        } else {
            sub_141650600(&local_148);
        }
        v7 = local_148;
    }
    *(uint64_u *)local_188 = v6;
    v8 = *(uint128_u *)local_188;
    v9 = local_164;
    local_148 = (v7 & 0xffffffe4) | 4;
    v10 = local_128;
    local_138 = v8;
    if ((uint8_t)(v10 & 0x1f) < 10) {
        v11 = v10;
    } else {
        if (((uint8_t)(v10 >> 9) & 1) == 0) {
            sub_141650390(&local_128);
        } else {
            sub_141650600(&local_128);
        }
        v11 = local_128;
    }
    *(uint64_u *)local_188 = v_fconvert32to64x2((uint64_t)v9);
    v12 = *(uint128_u *)local_188;
    v13 = local_160;
    local_128 = (v11 & 0xffffffe4) | 4;
    v14 = local_108;
    local_118 = v12;
    if ((uint8_t)(v14 & 0x1f) < 10) {
        v15 = v14;
    } else {
        if (((uint8_t)(v14 >> 9) & 1) == 0) {
            sub_141650390(&local_108);
        } else {
            sub_141650600(&local_108);
        }
        v15 = local_108;
    }
    *(uint64_u *)local_188 = v_fconvert32to64x2((uint64_t)v13);
    v16 = *(uint128_u *)local_188;
    v17 = local_15c;
    local_108 = (v15 & 0xffffffe4) | 4;
    v18 = local_e8;
    local_f8 = v16;
    if ((uint8_t)(v18 & 0x1f) < 10) {
        v19 = v18;
    } else {
        if (((uint8_t)(v18 >> 9) & 1) == 0) {
            sub_141650390(&local_e8);
        } else {
            sub_141650600(&local_e8);
        }
        v19 = local_e8;
    }
    v20 = as_f32(local_158);
    *(uint64_u *)local_188 = v_fconvert32to64x2((uint64_t)v17);
    v21 = *(uint128_u *)local_188;
    local_e8 = (v19 & 0xffffffe4) | 4;
    v22 = local_c8;
    local_d8 = v21;
    if ((uint8_t)(v22 & 0x1f) < 10) {
        v23 = v22;
    } else {
        if (((uint8_t)(v22 >> 9) & 1) == 0) {
            sub_141650390(&local_c8);
        } else {
            sub_141650600(&local_c8);
        }
        v23 = local_c8;
    }
    v24 = as_f32(local_154);
    *(uint64_u *)local_188 = v_fconvert32to64x2((uint64_t)as_u32(v20 * 255.0f));
    v25 = *(uint128_u *)local_188;
    local_c8 = (v23 & 0xffffffe4) | 4;
    v26 = local_a8;
    local_b8 = v25;
    if ((uint8_t)(v26 & 0x1f) < 10) {
        v27 = v26;
    } else {
        if (((uint8_t)(v26 >> 9) & 1) == 0) {
            sub_141650390(&local_a8);
        } else {
            sub_141650600(&local_a8);
        }
        v27 = local_a8;
    }
    v28 = as_f32(local_150);
    *(uint64_u *)local_188 = v_fconvert32to64x2((uint64_t)as_u32(v24 * 255.0f));
    v29 = *(uint128_u *)local_188;
    local_a8 = (v27 & 0xffffffe4) | 4;
    v30 = local_88;
    local_98 = v29;
    if ((uint8_t)(v30 & 0x1f) < 10) {
        v31 = v30;
    } else {
        if (((uint8_t)(v30 >> 9) & 1) == 0) {
            sub_141650390(&local_88);
        } else {
            sub_141650600(&local_88);
        }
        v31 = local_88;
    }
    v32 = as_f32(local_14c);
    *(uint64_u *)local_188 = v_fconvert32to64x2((uint64_t)as_u32(v28 * 255.0f));
    v33 = *(uint128_u *)local_188;
    local_88 = (v31 & 0xffffffe4) | 4;
    v34 = local_68;
    local_78 = v33;
    if ((uint8_t)(v34 & 0x1f) < 10) {
        v35 = v34;
    } else {
        if (((uint8_t)(v34 >> 9) & 1) == 0) {
            sub_141650390(&local_68);
        } else {
            sub_141650600(&local_68);
        }
        v35 = local_68;
    }
    *(uint64_u *)local_188 = v_fconvert32to64x2((uint64_t)as_u32(v32 * 255.0f));
    v36 = *(uint128_u *)local_188;
    local_68 = (v35 & 0xffffffe4) | 4;
    local_58 = v36;
    sub_14165d0e0(v4, &local_178, v4->f0x308_64, 8, &local_148) /* likely */;
    if ((void *)&local_178 != a2) {
        v37 = (struct s_1415cc110_35 *)local_178;
        if (v37 != NULL) {
            v37->f0x20_32 = v37->f0x20_32 + 1;
            v37->f0x20_32 = v37->f0x20_32 & 0x8fbfffff;
            v37 = (struct s_1415cc110_35 *)local_178;
        }
        v38 = *(ptr_u *)a2;
        if (v38 != NULL) {
            if (((uint8_t)(uint64_t)v38 & 1) == 0) {
                v39 = v38->f0x20_32;
                if ((v39 & 0x3fffff) != 0) {
                    v38->f0x20_32 = v39 - 1;
                    sub_141543270(v38);
                    v37 = (struct s_1415cc110_35 *)local_178;
                }
            } else {
                *(ptr_u *)a2 = (void *)v38 - 1;
            }
        }
        *(ptr_u *)a2 = v37;
    }
    v40 = (uint64_t)&local_48;
    v41 = 8;
    do {
        v40 = v40 - 32;
        v42 = *(uint32_u *)v40;
        if ((uint8_t)(v42 & 0x1f) < 10) goto continue_b58;
        if (((uint8_t)(v42 >> 9) & 1) == 0) {
            sub_141650390(v40);
        } else {
            sub_141650600(v40);
        }
    continue_b58:
        v41 = v41 - 1;
    } while (v41 != 0);
    v43 = (struct s_1415cc110_36 *)local_178;
    if (v43 != NULL && ((uint8_t)(uint64_t)v43 & 1) == 0) {
        v44 = v43->f0x20_32;
        if ((v44 & 0x3fffff) != 0) {
            v43->f0x20_32 = v44 - 1;
            sub_141543270(v43);
        }
    }
    __security_check_cookie(local_48 ^ (uint64_t)local_1b8) /* likely */;
    return;
}

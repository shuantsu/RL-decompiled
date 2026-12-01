/* sub_1415cba30 @ 0x1415cba30
 * 976 bytes, 62 blocks, 277 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415cbaa4 sub_1413cb900
 *   0x1415cbace sub_141650600
 *   0x1415cbad5 sub_141650390
 *   0x1415cbb1a sub_141650600
 *   0x1415cbb21 sub_141650390
 *   0x1415cbb63 sub_141650600
 *   0x1415cbb6a sub_141650390
 *   0x1415cbbaa sub_141650600
 *   0x1415cbbb1 sub_141650390
 *   0x1415cbbfd sub_141650600
 *   0x1415cbc04 sub_141650390
 *   0x1415cbc48 sub_141650600
 *   0x1415cbc4f sub_141650390
 *   0x1415cbc93 sub_141650600
 *   0x1415cbc9a sub_141650390
 *   0x1415cbcde sub_141650600
 *   0x1415cbce5 sub_141650390
 *   0x1415cbd21 sub_14165d0e0
 *   0x1415cbd6f sub_141543270
 *   0x1415cbd9e sub_141650600
 *   0x1415cbda5 sub_141650390
 *   0x1415cbdcd sub_141543270
 *   0x1415cbdd9 __security_check_cookie
 * structure: 27 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1415cba30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415cba30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415cba30_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_1413cb900_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cba30_0) == 72, "");

struct s_1415cba30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415cba30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cba30_32) == 136, "");

struct s_1415cba30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cba30_33) == 784, "");

struct s_1413cb900_0; /* likely: accessed elsewhere (types.h) */

struct s_1415cba30_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cba30_34) == 32, "");

struct s_1415cba30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cba30_35) == 36, "");

struct s_1415cba30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415cba30_36) == 36, "");

// 0x1415cba30 sub_1415cba30 (976 bytes)
// likely: that there is no result (heuristic)
void sub_1415cba30(struct s_1415cba30_0 *a1, void *a2)
{
    struct s_1415cba30_33 *v1;
    uint64_t v2, v3, v40, v41;
    struct s_1415cba30_34 *v4;
    uint32_t v5, v7, v8, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v39, v42, v44;
    uint128_t v6, v9, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36;
    struct s_1415cba30_35 *v37, *v38;
    struct s_1415cba30_36 *v43;
    uint8_t local_198[48];
    uint8_t local_168[16];
    uint64_t local_158;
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

    local_48 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_198;
    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    local_158 = 0;
    v2 = (uint64_t)&local_148;
    v3 = 8;
    do {
        *(uint32_u *)v2 = 0;
        *(uint64_u *)(v2 + 8) = 0;
        v2 = v2 + 32;
        v3 = v3 - 1;
    } while (v3 != 0);
    v4 = (struct s_1415cba30_34 *)sub_1413cb900(a1->f0x40_64);
    v5 = local_148;
    v6 = v_fconvert32to64x2((uint64_t)v4->f0x0_32);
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
    v8 = local_128;
    *(uint64_u *)local_168 = v6;
    v9 = *(uint128_u *)local_168;
    local_148 = (v7 & 0xffffffe4) | 4;
    local_138 = v9;
    v10 = v_fconvert32to64x2((uint64_t)v4->f0x4_32);
    if ((uint8_t)(v8 & 0x1f) < 10) {
        v11 = v8;
    } else {
        if (((uint8_t)(v8 >> 9) & 1) == 0) {
            sub_141650390(&local_128);
        } else {
            sub_141650600(&local_128);
        }
        v11 = local_128;
    }
    *(uint64_u *)local_168 = v10;
    v12 = *(uint128_u *)local_168;
    local_128 = (v11 & 0xffffffe4) | 4;
    v13 = local_108;
    local_118 = v12;
    v14 = v_fconvert32to64x2((uint64_t)v4->f0x8_32);
    if ((uint8_t)(v13 & 0x1f) < 10) {
        v15 = v13;
    } else {
        if (((uint8_t)(v13 >> 9) & 1) == 0) {
            sub_141650390(&local_108);
        } else {
            sub_141650600(&local_108);
        }
        v15 = local_108;
    }
    *(uint64_u *)local_168 = v14;
    v16 = *(uint128_u *)local_168;
    local_108 = (v15 & 0xffffffe4) | 4;
    v17 = local_e8;
    local_f8 = v16;
    v18 = v_fconvert32to64x2((uint64_t)v4->f0xc_32);
    if ((uint8_t)(v17 & 0x1f) < 10) {
        v19 = v17;
    } else {
        if (((uint8_t)(v17 >> 9) & 1) == 0) {
            sub_141650390(&local_e8);
        } else {
            sub_141650600(&local_e8);
        }
        v19 = local_e8;
    }
    *(uint64_u *)local_168 = v18;
    v20 = *(uint128_u *)local_168;
    local_e8 = (v19 & 0xffffffe4) | 4;
    v21 = local_c8;
    local_d8 = v20;
    v22 = v_fconvert32to64x2((uint64_t)as_u32(v4->f0x10_f32 * 255.0f));
    if ((uint8_t)(v21 & 0x1f) < 10) {
        v23 = v21;
    } else {
        if (((uint8_t)(v21 >> 9) & 1) == 0) {
            sub_141650390(&local_c8);
        } else {
            sub_141650600(&local_c8);
        }
        v23 = local_c8;
    }
    *(uint64_u *)local_168 = v22;
    v24 = *(uint128_u *)local_168;
    local_c8 = (v23 & 0xffffffe4) | 4;
    v25 = local_a8;
    local_b8 = v24;
    v26 = v_fconvert32to64x2((uint64_t)as_u32(v4->f0x14_f32 * 255.0f));
    if ((uint8_t)(v25 & 0x1f) < 10) {
        v27 = v25;
    } else {
        if (((uint8_t)(v25 >> 9) & 1) == 0) {
            sub_141650390(&local_a8);
        } else {
            sub_141650600(&local_a8);
        }
        v27 = local_a8;
    }
    *(uint64_u *)local_168 = v26;
    v28 = *(uint128_u *)local_168;
    local_a8 = (v27 & 0xffffffe4) | 4;
    v29 = local_88;
    local_98 = v28;
    v30 = v_fconvert32to64x2((uint64_t)as_u32(v4->f0x18_f32 * 255.0f));
    if ((uint8_t)(v29 & 0x1f) < 10) {
        v31 = v29;
    } else {
        if (((uint8_t)(v29 >> 9) & 1) == 0) {
            sub_141650390(&local_88);
        } else {
            sub_141650600(&local_88);
        }
        v31 = local_88;
    }
    *(uint64_u *)local_168 = v30;
    v32 = *(uint128_u *)local_168;
    local_88 = (v31 & 0xffffffe4) | 4;
    v33 = local_68;
    local_78 = v32;
    v34 = v_fconvert32to64x2((uint64_t)as_u32(v4->f0x1c_f32 * 255.0f));
    if ((uint8_t)(v33 & 0x1f) < 10) {
        v35 = v33;
    } else {
        if (((uint8_t)(v33 >> 9) & 1) == 0) {
            sub_141650390(&local_68);
        } else {
            sub_141650600(&local_68);
        }
        v35 = local_68;
    }
    *(uint64_u *)local_168 = v34;
    v36 = *(uint128_u *)local_168;
    local_68 = (v35 & 0xffffffe4) | 4;
    local_58 = v36;
    sub_14165d0e0(v1, &local_158, v1->f0x308_64, 8, &local_148) /* likely */;
    if ((void *)&local_158 != a2) {
        v37 = (struct s_1415cba30_35 *)local_158;
        if (v37 != NULL) {
            v37->f0x20_32 = v37->f0x20_32 + 1;
            v37->f0x20_32 = v37->f0x20_32 & 0x8fbfffff;
            v37 = (struct s_1415cba30_35 *)local_158;
        }
        v38 = *(ptr_u *)a2;
        if (v38 != NULL) {
            if (((uint8_t)(uint64_t)v38 & 1) == 0) {
                v39 = v38->f0x20_32;
                if ((v39 & 0x3fffff) != 0) {
                    v38->f0x20_32 = v39 - 1;
                    sub_141543270(v38);
                    v37 = (struct s_1415cba30_35 *)local_158;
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
        if ((uint8_t)(v42 & 0x1f) < 10) goto continue_b56;
        if (((uint8_t)(v42 >> 9) & 1) == 0) {
            sub_141650390(v40);
        } else {
            sub_141650600(v40);
        }
    continue_b56:
        v41 = v41 - 1;
    } while (v41 != 0);
    v43 = (struct s_1415cba30_36 *)local_158;
    if (v43 != NULL && ((uint8_t)(uint64_t)v43 & 1) == 0) {
        v44 = v43->f0x20_32;
        if ((v44 & 0x3fffff) != 0) {
            v43->f0x20_32 = v44 - 1;
            sub_141543270(v43);
        }
    }
    __security_check_cookie(local_48 ^ (uint64_t)local_198) /* likely */;
    return;
}

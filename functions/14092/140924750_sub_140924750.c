/* sub_140924750 @ 0x140924750
 * 2369 bytes, 69 blocks, 528 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d08f0, unwind sub_1419d0920, unwind sub_1419d0950, unwind sub_1419d0980
 * calls:
 *   0x140924805 sub_1402d2e70
 *   0x1409248d5 sub_1409cf9b0
 *   0x14092490d sub_1402d2e70
 *   0x1409249a4 sub_1409cf9b0
 *   0x1409249e2 sub_1402d2e70
 *   0x140924a51 sub_1409cc530
 *   0x140924a71 sub_1402d2e70
 *   0x140924ae0 sub_1409cc530
 *   0x140924b39 sub_1402dc290
 *   0x140924b53 sub_1402dc290
 *   0x140924b83 sub_1402d97d0
 *   0x140924bb7 sub_140324820
 *   0x140924bdc sub_140324820
 *   0x140924c6c sub_1402dc290
 *   0x140924c86 sub_1402dc290
 *   0x140924cb6 sub_1402d97d0
 *   0x140924ce8 sub_140324820
 *   0x140924d0e sub_140324820
 *   0x140924d3d memset (import)
 *   0x140924d72 sub_140324cb0
 *   0x140924dba sub_1402d2e70
 *   0x140924dff sub_1409cd7d0
 *   0x140924f1e sub_1402d2e70
 *   0x140924f8b sub_1409cc530
 *   0x140925039 __security_check_cookie
 * structure: 36 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 15 loads from read-only memory folded
 * strings:
 *   0x141ce63a0 u"%s: %f"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i64@rax sub_140924750(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d97d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140924750_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[80];
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t f0x84_8;
    uint8_t _pad_0x85[11];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140924750_0) == 148, "");

struct s_140924750_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140924750_32) == 12, "");

struct s_140924750_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140924750_33) == 12, "");

struct s_140924750_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140924750_34) == 200, "");

struct s_1409cd830_0; /* likely: accessed elsewhere (types.h) */

struct s_1409cc530_0; /* likely: accessed elsewhere (types.h) */

// 0x140924750 sub_140924750 (2369 bytes)
// likely: the result (heuristic)
uint64_t sub_140924750(struct s_140924750_0 *a1, uint64_t a2, struct s_1402d97d0_0 *a3)
{
    struct s_1402d97d0_0 *r15; // = r15 at entry
    uint64_t v1, v17, v24, v25, v27, v30, v36, v37, v38, v53, v54, v60;
    float v2, v3, v6, v12, v13, v14, v15, v41, v42, v43, v44, v45, v49, v50, v51, v55, v57, v58, v59;
    uint128_t v4;
    uint32_t v5, v7, v8, v9, v11, v21, v23, v33, v35, v47;
    int32_t v10, v16, v26, v28, v39, v40, v48, v61;
    void *v18, *v22, *v29, *v34, *v46, *v56;
    struct s_1402d97d0_0 *v19;
    struct s_140924750_32 *v20;
    struct s_1402d97d0_0 *v31;
    struct s_140924750_33 *v32;
    struct s_1409cc530_0 *v52;
    uint8_t local_9d8[96];
    uint8_t local_978[4];
    uint32_t local_974;
    uint32_t local_970;
    uint32_t local_96c;
    uint32_t local_968;
    uint32_t local_964;
    uint64_t local_960;
    uint64_t local_958;
    uint32_t local_950;
    uint8_t local_948[8];
    uint64_t local_940;
    uint8_t local_938[8];
    uint64_t local_930;
    uint64_t local_928;
    uint64_t local_920;
    uint64_t local_918;
    uint8_t local_910[16];
    uint8_t local_900[24];
    uint16_t local_8e8;
    uint8_t local_8e6[2046];

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_9d8;
    local_928 = (uint64_t)a3;
    *(uint32_u *)local_978 = 0;
    if (a1->f0x0_32 != 0) {
        return v1;
    }
    if (a1->f0x60_32 == 0) {
        return v1;
    }
    *(uint16_u *)&local_978[1] = 0;
    *(uint8_t *)local_978 = 0;
    *(uint8_t *)&local_978[3] = a1->f0x84_8;
    sub_1402d2e70(&local_960, local_978);
    sub_1409cf9b0(a3, v_sitof32x4((uint128_t)f32_to_i32_trunc(a1->f0x70_f32 - 12.0f)), v_sitof32x4((uint128_t)f32_to_i32_trunc(a1->f0x74_f32 + 12.0f)), v_sitof32x4((uint128_t)f32_to_i32_trunc(a1->f0x68_f32 + 24.0f)), (uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(as_f32(as_u32(a1->f0x6c_f32 + 24.0f) ^ 0x80000000))), 0, 0, 0x3f800000, 0x3f800000, &local_960, 0, 1);
    if (a1->f0x7c_32 == 0) {
        *(uint16_u *)&local_978[1] = 0;
        *(uint8_t *)local_978 = 0;
        *(uint8_t *)&local_978[3] = a1->f0x84_8;
        sub_1402d2e70(&local_960, local_978);
        sub_1409cf9b0(a3, v_sitof32x4((uint128_t)f32_to_i32_trunc(a1->f0x70_f32 + a1->f0x68_f32 + 12.0f + 8.0f)), v_sitof32x4((uint128_t)f32_to_i32_trunc(a1->f0x74_f32 + 12.0f)), 124.0f, (uint32_t)v_sitof32x4((uint128_t)f32_to_i32_trunc(as_f32(as_u32(a1->f0x6c_f32 + 24.0f) ^ 0x80000000))), 0, 0, 0x3f800000, 0x3f800000, &local_960, 0, 1);
    }
    v2 = a1->f0x74_f32 - a1->f0x80_f32 * a1->f0x6c_f32;
    local_950 = as_u32(v2);
    *(uint16_u *)&local_978[1] = 0xffff;
    *(uint8_t *)local_978 = 255;
    *(uint8_t *)&local_978[3] = 255;
    sub_1402d2e70(&local_960, local_978);
    v3 = a1->f0x74_f32;
    v4 = v_sitof32x4((uint128_t)f32_to_i32_trunc(v3 - a1->f0x6c_f32));
    v5 = v_sitof32x4((uint128_t)f32_to_i32_trunc(a1->f0x70_f32));
    local_96c = v5;
    local_968 = v4;
    local_974 = v5;
    local_970 = v_sitof32x4((uint128_t)f32_to_i32_trunc(v3));
    sub_1409cc530(a3, &local_974, &local_96c, &local_960, 0);
    *(uint16_u *)&local_978[1] = 0xffff;
    *(uint8_t *)local_978 = 255;
    *(uint8_t *)&local_978[3] = 255;
    sub_1402d2e70(&local_960, local_978);
    v6 = a1->f0x70_f32;
    local_96c = v_sitof32x4((uint128_t)f32_to_i32_trunc(v6 + a1->f0x68_f32));
    v7 = v_sitof32x4((uint128_t)f32_to_i32_trunc(v2));
    local_968 = v7;
    local_974 = v_sitof32x4((uint128_t)f32_to_i32_trunc(v6));
    local_970 = v7;
    sub_1409cc530(a3, &local_974, &local_96c, &local_960, 0);
    v8 = a1->f0x90_32;
    v9 = v8 == 0 ? 0 : v8 - 1;
    local_974 = v9;
    if (a1->f0x4_32 == 0 || (int32_t)a1->f0x60_32 < 1) {
        v10 = v9;
        v11 = 0;
        v12 = 0.0f;
        v13 = 0.0f;
    } else {
        a3 = NULL;
        v10 = v9;
        v11 = 0;
        v14 = 0.0f;
        v15 = 0.0f;
        v16 = 0;
        do {
            v17 = a1->f0x58_64;
            v18 = (void *)a3 + v17;
            if (*(uint32_u *)v18 != 0) {
                r15 = (struct s_1402d97d0_0 *)(((uint64_t)r15 & 0xffffffffffffff00) | 1);
            } else if (v10 < 1) {
                r15 = (struct s_1402d97d0_0 *)(((uint64_t)r15 & 0xffffffffffffff00) | 0);
            } else {
                v19 = (struct s_1402d97d0_0 *)sub_1402dc290((void *)a3 + (v17 + 32), local_948);
                *(uint32_u *)local_978 = v11 | 1;
                v20 = (struct s_140924750_32 *)sub_1402dc290((void *)a1 + 136, local_938);
                v21 = v11 | 3;
                *(uint32_u *)local_978 = v21;
                if (v20->f0x8_32 == 0) {
                    v22 = (void *)&g_141a682c0;
                } else {
                    v22 = (void *)v20->f0x0_64;
                }
                if ((uint32_t)sub_1402d97d0(v19, v22, 0, 0, 0xffffffff) == -1) {
                    v11 = v21;
                    r15 = (struct s_1402d97d0_0 *)(((uint64_t)v19 & 0xffffffffffffff00) | 1);
                } else {
                    v11 = v21;
                    r15 = (struct s_1402d97d0_0 *)(((uint64_t)v19 & 0xffffffffffffff00) | 0);
                }
            }
            if (((uint8_t)v11 & 2) != 0) {
                v23 = v11 & 0xfffffffd;
                *(uint32_u *)local_978 = v23;
                local_930 = 0;
                v24 = *(uint64_u *)local_938;
                if (v24 == 0) {
                    v11 = v23;
                } else {
                    sub_140324820(v24) /* likely */;
                    *(uint64_u *)local_938 = 0;
                    v11 = v23;
                }
            }
            if (((uint8_t)v11 & 1) != 0) {
                v11 = v11 & 0xfffffffe;
                local_940 = 0;
                v25 = *(uint64_u *)local_948;
                if (v25 != 0) {
                    sub_140324820(v25) /* likely */;
                    *(uint64_u *)local_948 = 0;
                }
            }
            if ((uint8_t)(uint64_t)r15 == 0) {
                v14 = f32_min_x86(v14, *(float_u *)(v18 + 48));
                v15 = f32_max_x86(v15, *(float_u *)(v18 + 52));
            }
            v26 = v16 + 1;
            a3 = (void *)a3 + 64;
            v10 = local_974;
            v16 = v26;
        } while (v16 < (int32_t)a1->f0x60_32);
        v12 = v14;
        v13 = v15;
    }
    local_96c = 0;
    if ((int32_t)a1->f0x60_32 < 1) {
        return 0;
    }
    local_964 = 0;
    v27 = 0;
    v28 = 0;
    do {
        v29 = (void *)a1->f0x58_64;
        v30 = v27 + (uint64_t)v29;
        if (*(uint32_u *)v30 != 0) {
            a3 = (struct s_1402d97d0_0 *)(((uint64_t)a3 & 0xffffffffffffff00) | 1);
        } else if (v10 < 1) {
            a3 = (struct s_1402d97d0_0 *)(((uint64_t)a3 & 0xffffffffffffff00) | 0);
        } else {
            v31 = (struct s_1402d97d0_0 *)sub_1402dc290(v29 + 32 + v27, &local_960);
            *(uint32_u *)local_978 = v11 | 4;
            v32 = (struct s_140924750_33 *)sub_1402dc290((void *)a1 + 136, &local_920);
            v33 = v11 | 0xc;
            *(uint32_u *)local_978 = v33;
            if (v32->f0x8_32 == 0) {
                v34 = (void *)&g_141a682c0;
            } else {
                v34 = (void *)v32->f0x0_64;
            }
            if ((uint32_t)sub_1402d97d0(v31, v34, 0, 0, 0xffffffff) == -1) {
                v11 = v33;
                a3 = (struct s_1402d97d0_0 *)(((uint64_t)v31 & 0xffffffffffffff00) | 1);
            } else {
                v11 = v33;
                a3 = (struct s_1402d97d0_0 *)(((uint64_t)v31 & 0xffffffffffffff00) | 0);
            }
        }
        if (((uint8_t)v11 & 8) != 0) {
            v35 = v11 & 0xfffffff7;
            *(uint32_u *)local_978 = v35;
            local_918 = 0;
            v36 = local_920;
            if (v36 == 0) {
                v11 = v35;
            } else {
                sub_140324820(v36) /* likely */;
                local_920 = 0;
                v11 = v35;
            }
        }
        if (((uint8_t)v11 & 4) != 0) {
            v11 = v11 & 0xfffffffb;
            local_958 = 0;
            v37 = local_960;
            if (v37 != 0) {
                sub_140324820(v37) /* likely */;
                local_960 = 0;
            }
        }
        if ((uint8_t)(uint64_t)a3 != 0) goto continue_b67;
        if (a1->f0x7c_32 == 0) {
            local_8e8 = 0;
            memset(local_8e6, 0, 2046) /* likely */;
            if (*(uint32_u *)(v30 + 40) == 0) {
                v38 = (uint64_t)&g_141a682c0;
            } else {
                v38 = *(uint64_u *)(v30 + 32);
            }
            sub_140324cb0(&local_8e8, u"%s: %f", v38, (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(v30 + 52))) /* likely */;
            v39 = f32_to_i32_trunc(a1->f0x68_f32 + a1->f0x70_f32 + 24.0f + 8.0f);
            v40 = f32_to_i32_trunc(a1->f0x74_f32 - a1->f0x6c_f32 + as_f32((uint32_t)v_sitof32x4((uint128_t)local_964)));
            sub_1402d2e70(local_910, v29 + 28 + v27);
            sub_1409cd7d0(local_928, v_sitof32x4((uint128_t)(uint32_t)v39), v_sitof32x4((uint128_t)(uint32_t)v40), &local_8e8, *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 192), local_910, 0x3f800000, 0x3f800000);
        }
        v41 = *(float_u *)(v30 + 48);
        if (a1->f0x4_32 == 0) {
            if (!(-0.001f > v41)) {
                v42 = 1000000000.0f;
            } else {
                v42 = as_f32(as_u32(a1->f0x6c_f32 * a1->f0x80_f32) ^ 0x80000000) / v41;
            }
            v43 = *(float_u *)(v30 + 52);
            if (!(v43 > 0.001f)) {
                v44 = 1000000000.0f;
            } else {
                v44 = (1.0f - a1->f0x80_f32) * a1->f0x6c_f32 / v43;
            }
        } else {
            if (!(-0.001f > v41)) {
                v42 = 1000000000.0f;
            } else {
                v42 = as_f32(as_u32(a1->f0x6c_f32 * a1->f0x80_f32) ^ 0x80000000) / v12;
            }
            if (!(*(float_u *)(v30 + 52) > 0.001f)) {
                v44 = 1000000000.0f;
            } else {
                v44 = (1.0f - a1->f0x80_f32) * a1->f0x6c_f32 / v13;
            }
        }
        v45 = f32_min_x86(v42, v44);
        v46 = (void *)(v30 + 24);
        v47 = *(uint32_u *)v46;
        v48 = v47 == 0 ? 255 : v47 - 1;
        v49 = a1->f0x70_f32;
        v50 = v49 + a1->f0x68_f32;
        if (!(v50 > v49)) {
            a3 = (struct s_1402d97d0_0 *)(uint64_t)(uint32_t)v48;
        } else {
            v51 = as_f32(local_950);
            v52 = (struct s_1409cc530_0 *)local_928;
            a3 = (struct s_1402d97d0_0 *)(uint64_t)(uint32_t)v48;
            v53 = v48;
            v54 = v48;
            v55 = v50;
            do {
                if ((uint32_t)(uint64_t)a3 == *(uint32_u *)v46) break;
                v56 = *(ptr_u *)(v30 + 8);
                v57 = v45 * *(float_u *)(v56 + (v53 << 2));
                v58 = v45 * *(float_u *)(v56 + (v54 << 2));
                sub_1402d2e70(local_900, v29 + 28 + v27);
                *(uint32_u *)local_948 = v_sitof32x4((uint128_t)f32_to_i32_trunc(v50));
                *(uint32_u *)&local_948[4] = v_sitof32x4((uint128_t)f32_to_i32_trunc(v51 - v58));
                *(uint32_u *)local_938 = v_sitof32x4((uint128_t)f32_to_i32_trunc(v55));
                *(uint32_u *)&local_938[4] = v_sitof32x4((uint128_t)f32_to_i32_trunc(v51 - v57));
                sub_1409cc530(v52, local_938, local_948, local_900, 0);
                v59 = v55 - a1->f0x68_f32 / as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0x78_32));
                if ((uint32_t)(uint64_t)a3 != 0) {
                    a3 = (struct s_1402d97d0_0 *)(uint64_t)((uint32_t)(uint64_t)a3 - 1);
                    v60 = v53 - 1;
                } else {
                    a3 = (struct s_1402d97d0_0 *)255;
                    v60 = 255;
                }
                v54 = v53;
                v50 = v55;
                v55 = v59;
                v53 = v60;
            } while (v55 > a1->f0x70_f32);
            v28 = local_96c;
        }
        local_964 = local_964 + 10;
    continue_b67:
        v61 = v28 + 1;
        local_96c = v61;
        v27 = v27 + 64;
        v10 = local_974;
        v28 = v61;
    } while (v28 < (int32_t)a1->f0x60_32);
    return 0;
}

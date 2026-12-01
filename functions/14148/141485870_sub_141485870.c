/* sub_141485870 @ 0x141485870
 * 2253 bytes, 69 blocks, 503 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414858f4 sub_1413d8d60
 *   0x141485aac sub_1414818a0
 *   0x141485b32 floorf (import)
 *   0x141485b46 (indirect)
 *   0x141485b50 floorf (import)
 *   0x141485b63 (indirect)
 *   0x141485b79 (indirect)
 *   0x141485b91 floor (import)
 *   0x141485ba7 floor (import)
 *   0x141485bbc floor (import)
 *   0x141485bd3 floor (import)
 *   0x141485bf4 floorf (import)
 *   0x141485c06 floorf (import)
 *   0x141485c2d (indirect)
 *   0x141485c42 (indirect)
 *   0x141485c58 (indirect)
 *   0x141485c81 floor (import)
 *   0x141485c94 floor (import)
 *   0x141485cb2 floor (import)
 *   0x141485ccb floor (import)
 *   0x141485d10 floorf (import)
 *   0x141485d21 floorf (import)
 *   0x141485d4c (indirect)
 *   0x141485d61 (indirect)
 *   0x141485d82 (indirect)
 *   0x141485e03 (indirect)
 *   0x141485e35 sub_1413646c0
 *   0x141485e45 (indirect)
 *   0x141485e71 (indirect)
 *   0x141485e7c (indirect)
 *   0x141485e8b (indirect)
 *   0x141485ec1 (indirect)
 *   0x141485ee4 sub_141486140
 *   0x141485eef (indirect)
 *   0x141485efa sub_141484300
 *   0x141485f20 (indirect)
 *   0x141485f2d (indirect)
 *   0x141485f3a (indirect)
 *   0x141485f47 (indirect)
 *   0x141485f50 (indirect)
 *   0x141485f96 (indirect)
 *   0x141485fb2 (indirect)
 *   0x141485ff3 (indirect)
 *   0x141486010 (indirect)
 *   0x141486053 (indirect)
 *   0x141486070 (indirect)
 *   0x1414860b6 (indirect)
 *   0x1414860dc (indirect)
 *   0x141486123 (indirect)
 *   0x14148612f __security_check_cookie
 * structure: 32 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 13 loads from read-only memory folded
 * globals:
 *   0x1423a0f38 g_1423a0f38 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_141485870(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141485870_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[88];
            uint64_t f0x58_64; /* pointer */
            uint8_t _pad_0x60[8];
            uint64_t f0x68_64; /* pointer */
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint64_t f0x80_64; /* pointer */
            uint8_t _pad_0x88[8];
            uint64_t f0x90_64; /* pointer */
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
            uint64_t f0xa8_64; /* pointer */
            uint8_t _pad_0xb0[8];
            uint64_t f0xb8_64; /* pointer */
            uint64_t f0xc0_64;
            uint64_t f0xc8_64;
            uint64_t f0xd0_64; /* pointer */
            uint8_t _pad_0xd8[8];
            uint64_t f0xe0_64; /* pointer */
            uint64_t f0xe8_64;
            uint64_t f0xf0_64;
            uint64_t f0xf8_64; /* pointer */
            uint8_t _pad_0x100[1376];
            uint64_t f0x660_64; /* pointer */
            uint8_t _pad_0x668[80];
            uint64_t f0x6b8_64; /* pointer */
            uint8_t _pad_0x6c0[200];
            uint64_t f0x788_64; /* pointer */
            uint8_t _pad_0x790[664];
            uint64_t f0xa28_64; /* pointer */
            uint32_t f0xa30_32;
            uint64_t f0xa34_64;
            uint8_t _pad_0xa3c[4];
            uint32_t f0xa40_32;
            uint32_t f0xa44_32;
            uint32_t f0xa48_32;
            uint32_t f0xa4c_32;
            uint32_t f0xa50_32;
            uint32_t f0xa54_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2632];
            uint64_t f0xa48_64;
            uint64_t f0xa50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141485870_1) == 2648, "");

struct s_141485870_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141485870_3) == 12, "");

struct s_141485870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141485870_0) == 80, "");

struct s_1413646c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141485870_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141485870_32) == 32, "");

// 0x141485870 sub_141485870 (2253 bytes)
// likely: the result (heuristic)
int8_t sub_141485870(struct s_141485870_0 *a1, struct s_141485870_1 *a2, void *a3, struct s_141485870_3 *a4, uint64_t a5, uint32_t a6)
{
    struct s_1413646c0_1 *v1;
    uint32_t v2, v3, v4, v9, v10, v27;
    void *v5, *v7, *v8, *v21, *v22, *v39, *v40, *v42, *v44, *v45, *v47, *v49, *v50, *v52, *v54, *v55,
        *v57, *v59, *v60, *v62;
    uint64_t v6, v38, v41, v43, v46, v48, v51, v53, v56, v58, v61;
    struct s_141485870_32 *v11;
    float v12, v13, v14, v15, v16, v17, v18, v19, v20, v26, v28, v29, v32, v37;
    uint128_t v23, v24, v25, v30, v31, v33, v34, v35, v36;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_160[64];
    uint64_t local_120;
    uint8_t local_118[32];

    v1 = (struct s_1413646c0_1 *)a5;
    local_178 = *(uint64_u *)&g_14251f348;
    local_1d0 = (uint64_t)a1;
    local_1c8 = (uint64_t)a3;
    local_1d8 = (uint64_t)v1;
    local_170 = 0;
    local_168 = 16;
    local_120 = (uint64_t)local_160;
    sub_1413d8d60((void *)a2 + 88);
    v2 = a6 & 3;
    a2->f0xa34_64 = 0;
    a6 = v2;
    a2->f0xa30_32 = 0;
    if (v2 != 1) {
        a2->f0xa4c_32 = 0x3f000000;
        a2->f0xa48_32 = 0x3f000000;
        a2->f0xa50_64 = 0;
    } else {
        a2->f0xa48_64 = 0;
        a2->f0xa54_32 = 0x3f75c28f;
        a2->f0xa50_32 = 0x3f75c28f;
    }
    if (a4->f0x8_32 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = (void *)a1->f0x48_64;
            v6 = (uint64_t)(a4->f0x4_32 + v3) * 40;
            v7 = v5 + v6;
            v8 = v7 + 16;
            v9 = *(uint32_u *)v8 - 1;
            if (v4 != 1) {
                if ((v9 & 0xfffffffd) == 0) {
                    a2->f0xa4c_32 = 0x3f800000;
                    a2->f0xa48_32 = 0x3f800000;
                } else {
                    a2->f0xa4c_32 = 0x3f000000;
                    a2->f0xa48_32 = 0x3f000000;
                }
                if (*(uint32_u *)v8 == 5) {
                    a2->f0xa4c_32 = 0x3f400000;
                    a2->f0xa48_32 = 0x3f400000;
                }
                a2->f0xa50_64 = 0;
            } else {
                if ((v9 & 0xfffffffd) == 0) {
                    a2->f0xa4c_32 = 0x3f800000;
                    a2->f0xa48_32 = 0x3f800000;
                } else {
                    a2->f0xa48_64 = 0;
                }
                if (*(uint32_u *)v8 == 5) {
                    a2->f0xa4c_32 = 0x3e800000;
                    a2->f0xa48_32 = 0x3e800000;
                }
                if (*(uint32_u *)v8 != 4) {
                    a2->f0xa54_32 = 0x3f75c28f;
                    a2->f0xa50_32 = 0x3f75c28f;
                } else {
                    a2->f0xa54_32 = 0x3f000000;
                    a2->f0xa50_32 = 0x3f000000;
                }
            }
            v10 = v3 + 1;
            a2->f0xa40_32 = v10;
            a2->f0xa44_32 = v10;
            sub_1414818a0(&local_178, v5 + (v6 + 4));
            v11 = (struct s_141485870_32 *)local_1d8;
            v12 = *(float_u *)(v7 + 20);
            v13 = *(float_u *)(v7 + 24);
            v14 = v12 + *(float_u *)(v7 + 28);
            v15 = v13 * v11->f0x4_f32;
            v16 = v13 * v11->f0x14_f32;
            v17 = v12 * v11->f0x0_f32 + v15 + v11->f0xc_f32;
            v18 = v14 * v11->f0x0_f32 + v15 + v11->f0xc_f32;
            v19 = v12 * v11->f0x10_f32 + v16 + v11->f0x1c_f32;
            v20 = v14 * v11->f0x10_f32 + v16 + v11->f0x1c_f32;
            if (*(uint32_u *)v8 <= 1) {
                v21 = (void *)a2->f0xa28_64;
                floorf(v19) /* likely */;
                VTCALL(v21, 4)((void *)a2 + 2600, v17) /* likely */;
                v22 = (void *)a2->f0xa28_64;
                floorf(v20) /* likely */;
                VTCALL(v22, 4)((void *)a2 + 2600, v18) /* likely */;
                VCALL(&a2->f0xa28_64, 6)((void *)a2 + 2600, 0, 0, 0, 0) /* likely */;
            }
            if (*(uint32_u *)v8 - 2 <= 1) {
                v17 = (float)(as_f64((uint64_t)floor(v_fconvert32to64x2((uint64_t)as_u32(v17))) /* likely */) - 0.5);
                v18 = (float)(as_f64((uint64_t)floor(v_fconvert32to64x2((uint64_t)as_u32(v18))) /* likely */) + 0.5);
                v19 = (float)(as_f64((uint64_t)floor(v_fconvert32to64x2((uint64_t)as_u32(v19))) /* likely */) + 0.5);
                v20 = (float)(as_f64((uint64_t)floor(v_fconvert32to64x2((uint64_t)as_u32(v20))) /* likely */) + 0.5);
                if (v18 >= v17) {
                    v23 = floorf(v19) /* likely */;
                    v24 = floorf(v20) /* likely */;
                    v25 = (uint128_t)as_u32(v17);
                    do {
                        VCALL(&a2->f0xa28_64, 4)((void *)a2 + 2600, v25, insert128(v23, as_u32(as_f32((uint32_t)v23) + 0.5f), 0, 32)) /* likely */;
                        VCALL(&a2->f0xa28_64, 4)((void *)a2 + 2600, insert128(v25, as_u32(as_f32((uint32_t)v25) + 2.0f), 0, 32), insert128(v24, as_u32(as_f32((uint32_t)v24) + 0.5f), 0, 32)) /* likely */;
                        VCALL(&a2->f0xa28_64, 6)((void *)a2 + 2600, 0, 0, 0, 0) /* likely */;
                        v26 = as_f32((uint32_t)v25) + 5.0f;
                        v25 = insert128(v25, as_u32(v26), 0, 32);
                    } while (v18 >= v26);
                }
            }
            v27 = *(uint32_u *)v8;
            if (v27 - 4 > 1) goto continue_b33;
            v28 = (float)as_f64((uint64_t)floor((double)v17) /* likely */);
            v29 = (float)(as_f64((uint64_t)floor((double)v18) /* likely */) + 1.0);
            v30 = (uint128_t)as_u32((float)(as_f64((uint64_t)floor((double)v19) /* likely */) + 0.5));
            v31 = (uint128_t)as_u32((float)(as_f64((uint64_t)floor((double)v20) /* likely */) + 0.5));
            if (v27 != 5) {
                v32 = 0.75f;
                v33 = 0x40800000;
            } else {
                v32 = 1.25f;
                v33 = 0x40c00000;
            }
            if (v29 >= v28) {
                v34 = floorf(v30) /* likely */;
                v35 = floorf(v31) /* likely */;
                v36 = (uint128_t)as_u32(v28);
                do {
                    VCALL(&a2->f0xa28_64, 4)((void *)a2 + 2600, v36, insert128(v34, as_u32(as_f32((uint32_t)v34) + v32), 0, 32)) /* likely */;
                    VCALL(&a2->f0xa28_64, 4)((void *)a2 + 2600, insert128(v33, as_u32(as_f32((uint32_t)v33) * 0.5f + as_f32((uint32_t)v36)), 0, 32), insert128(v35, as_u32(as_f32((uint32_t)v35) - v32), 0, 32)) /* likely */;
                    v37 = as_f32((uint32_t)v36) + as_f32((uint32_t)v33);
                    v36 = insert128(v36, as_u32(v37), 0, 32);
                } while (v29 >= v37);
            }
            VCALL(&a2->f0xa28_64, 6)((void *)a2 + 2600, 0, 0, 0, 0) /* likely */;
        continue_b33:
            a1 = (struct s_141485870_0 *)local_1d0;
            v3 = v10;
            v4 = a6;
        } while (v3 < a4->f0x8_32);
        v1 = (struct s_1413646c0_1 *)local_1d8;
        a3 = (void *)local_1c8;
    }
    if ((uint32_t)VCALL(&a2->f0xa28_64, 9)((void *)a2 + 2600) /* likely */ == 0) {
        sub_141484300(__noarg, a3);
    } else {
        local_198 = 0x3f800000;
        local_188 = 0x3f80000000000000;
        sub_1413646c0(&local_198, v1);
        VCALL(&a2->f0xa28_64, 7)((void *)a2 + 2600, &local_198) /* likely */;
        VCALL(&a2->f0xa28_64, 8)((void *)a2 + 2600, local_118, -32764.0f, -32764.0f, 0x46fff800, 0x46fff800) /* likely */;
        local_1c0 = (uint32_t)VCALL(&a2->f0xa28_64, 11)((void *)a2 + 2600, 0) /* likely */;
        v38 = VCALL(&a2->f0xa28_64, 12)((void *)a2 + 2600, 0) /* likely */;
        local_1b0 = 0;
        local_1a8 = 0;
        local_1bc = v38 * 3;
        local_1b8 = (uint64_t)&g_1423a0f38;
        if ((uint8_t)VCALL(a3, 1)(a3, &local_1c0, 1, local_118) /* likely */ != 0) {
            v39 = (void *)local_120;
            local_1d8 = 0;
            sub_141486140(__noarg, (void *)a2 + 2600, a3, v39, &local_1d8);
            VCALL(a3, 2)(a3) /* likely */;
        }
    }
    a2->f0xa40_32 = 1;
    v40 = (void *)a2->f0xf8_64;
    a2->f0xa44_32 = 1;
    VTCALL(v40, 1)((void *)a2 + 248) /* likely */;
    VCALL(&a2->f0x660_64, 1)((void *)a2 + 1632) /* likely */;
    VCALL(&a2->f0x6b8_64, 1)((void *)a2 + 1720) /* likely */;
    VCALL(&a2->f0x788_64, 1)((void *)a2 + 1928) /* likely */;
    VCALL(&a2->f0xa28_64, 1)((void *)a2 + 2600) /* likely */;
    v41 = a2->f0x78_64;
    if (v41 != 0) {
        v42 = (void *)(a2->f0x68_64 + ((v41 * 3 - 3) << 3));
        do {
            a2->f0x78_64 = a2->f0x78_64 - 1;
            v43 = *(uint64_u *)v42;
            if (v43 != 0) {
                v44 = (void *)a2->f0x58_64;
                VCALL(v44, 12)(v44, v43) /* likely */;
            }
            v42 = v42 - 24;
        } while (a2->f0x78_64 != 0);
        v45 = (void *)a2->f0x58_64;
        a2->f0x78_64 = a2->f0x78_64 - 1;
        VCALL(v45, 12)(v45, a2->f0x68_64) /* likely */;
    }
    a2->f0x70_64 = 0;
    a2->f0x68_64 = 0;
    a2->f0x78_64 = 0;
    v46 = a2->f0xa0_64;
    if (v46 != 0) {
        v47 = (void *)(a2->f0x90_64 + ((v46 * 3 - 3) << 3));
        do {
            a2->f0xa0_64 = a2->f0xa0_64 - 1;
            v48 = *(uint64_u *)v47;
            if (v48 != 0) {
                v49 = (void *)a2->f0x80_64;
                VCALL(v49, 12)(v49, v48) /* likely */;
            }
            v47 = v47 - 24;
        } while (a2->f0xa0_64 != 0);
        v50 = (void *)a2->f0x80_64;
        a2->f0xa0_64 = a2->f0xa0_64 - 1;
        VCALL(v50, 12)(v50, a2->f0x90_64) /* likely */;
    }
    a2->f0x98_64 = 0;
    a2->f0x90_64 = 0;
    a2->f0xa0_64 = 0;
    v51 = a2->f0xc8_64;
    if (v51 != 0) {
        v52 = (void *)(a2->f0xb8_64 + ((v51 * 3 - 3) << 3));
        do {
            a2->f0xc8_64 = a2->f0xc8_64 - 1;
            v53 = *(uint64_u *)v52;
            if (v53 != 0) {
                v54 = (void *)a2->f0xa8_64;
                VCALL(v54, 12)(v54, v53) /* likely */;
            }
            v52 = v52 - 24;
        } while (a2->f0xc8_64 != 0);
        v55 = (void *)a2->f0xa8_64;
        a2->f0xc8_64 = a2->f0xc8_64 - 1;
        VCALL(v55, 12)(v55, a2->f0xb8_64) /* likely */;
    }
    a2->f0xc0_64 = 0;
    a2->f0xb8_64 = 0;
    a2->f0xc8_64 = 0;
    v56 = a2->f0xf0_64;
    if (v56 != 0) {
        v57 = (void *)(a2->f0xe0_64 + ((v56 * 3 - 3) << 3));
        do {
            a2->f0xf0_64 = a2->f0xf0_64 - 1;
            v58 = *(uint64_u *)v57;
            if (v58 != 0) {
                v59 = (void *)a2->f0xd0_64;
                VCALL(v59, 12)(v59, v58) /* likely */;
            }
            v57 = v57 - 24;
        } while (a2->f0xf0_64 != 0);
        v60 = (void *)a2->f0xd0_64;
        a2->f0xf0_64 = a2->f0xf0_64 - 1;
        VCALL(v60, 12)(v60, a2->f0xe0_64) /* likely */;
    }
    v61 = local_120;
    a2->f0xe8_64 = 0;
    a2->f0xe0_64 = 0;
    a2->f0xf0_64 = 0;
    if (v61 != (uint64_t)local_160) {
        v62 = *(ptr_u *)&g_14251f348;
        VCALL(v62, 12)(v62, v61) /* likely */;
    }
    return 1;
}

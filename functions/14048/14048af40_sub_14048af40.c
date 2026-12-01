/* sub_14048af40 @ 0x14048af40
 * 1238 bytes, 21 blocks, 271 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048b099 sub_140324c10
 *   0x14048b0e5 sub_1402d86e0
 *   0x14048b137 sub_14046caa0
 *   0x14048b16e sub_140476710
 *   0x14048b1b3 sub_140316d80
 *   0x14048b3f8 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422b1540 g_1422b1540 read 16
 *   0x1422b9d84 g_1422b9d84 read 4
 *   0x1422b9da4 g_1422b9da4 read 4
 *   0x1422b9db8 g_1422b9db8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: v128@xmm0 sub_14048af40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140466ad0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14048af40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14048af40_32 * */
    uint8_t _pad_0x8[744];
    uint64_t f0x2f0_64;
    uint32_t f0x2f8_32;
    uint8_t _pad_0x2fc[4];
    union { uint32_t f0x300_32; float f0x300_f32; };
    union { uint32_t f0x304_32; float f0x304_f32; };
    union { uint32_t f0x308_32; float f0x308_f32; };
    union { uint32_t f0x30c_32; float f0x30c_f32; };
    union { uint32_t f0x310_32; float f0x310_f32; };
    union { uint32_t f0x314_32; float f0x314_f32; };
    union { uint32_t f0x318_32; float f0x318_f32; };
    union { uint32_t f0x31c_32; float f0x31c_f32; };
    uint8_t _pad_0x320[768];
    uint64_t f0x620_64;
    uint32_t f0x628_32;
    uint32_t f0x62c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048af40_0) == 1584, "");

struct s_14048af40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048af40_32) == 364, "");

struct s_14048af40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint32_t f0x2c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048af40_33) == 708, "");

struct s_14048af40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048af40_34) == 28, "");

struct s_14046caa0_1; /* likely: accessed elsewhere (types.h) */

// 0x14048af40 sub_14048af40 (1238 bytes)
// likely: the result (heuristic)
uint128_t sub_14048af40(struct s_14048af40_0 *a1)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4, v6, v10;
    struct s_14048af40_32 *v5;
    struct s_14048af40_33 *v7;
    int32_t v8;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    float v39, v40, v41, v42, v43;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;

    v1 = (void *)a1 + 464;
    *(uint128_u *)v1 = 0;
    v2 = (void *)a1 + 608;
    *(uint128_u *)v2 = 0;
    *(uint128_u *)((void *)a1 + 480) = 0;
    *(uint128_u *)((void *)a1 + 624) = 0;
    *(uint128_u *)((void *)a1 + 496) = 0;
    *(uint128_u *)((void *)a1 + 640) = 0;
    *(uint128_u *)((void *)a1 + 512) = 0;
    *(uint128_u *)((void *)a1 + 656) = 0;
    *(uint128_u *)((void *)a1 + 528) = 0;
    *(uint128_u *)((void *)a1 + 672) = 0;
    *(uint128_u *)((void *)a1 + 544) = 0;
    *(uint128_u *)((void *)a1 + 688) = 0;
    *(uint128_u *)((void *)a1 + 560) = 0;
    *(uint128_u *)((void *)a1 + 704) = 0;
    *(uint128_u *)((void *)a1 + 576) = 0;
    *(uint128_u *)((void *)a1 + 720) = 0;
    *(uint128_u *)((void *)a1 + 592) = 0;
    *(uint128_u *)((void *)a1 + 736) = 0;
    v3 = *(uint32_u *)&g_1422b9da4;
    v4 = *(uint64_u *)&g_1422b9db8;
    local_158 = 0;
    local_148 = 0;
    local_138 = 0;
    local_128 = 0;
    local_118 = 0;
    local_108 = 0;
    local_f8 = 0;
    local_e8 = 0;
    local_d8 = 0;
    if (v3 == 0 || (v4 != 0 && v4 != a1->f0x0_64)) {
        v5 = (struct s_14048af40_32 *)a1->f0x0_64;
        if (v5->f0x168_32 == 0) {
            if (*(uint32_u *)&g_1422b9d84 != 0 && (v4 == 0 || v4 == (uint64_t)v5)) {
                a1->f0x628_32 = 0;
                if (a1->f0x62c_32 != 0) {
                    a1->f0x62c_32 = 0;
                    v6 = a1->f0x620_64;
                    if (v6 != 0) {
                        a1->f0x620_64 = sub_140324c10(v6, 0, 8) /* likely */;
                    }
                }
            }
            v7 = *(ptr_u *)&g_1424ffc98;
            local_c0 = 0;
            local_c8 = (uint64_t)v7 + 664;
            local_bc = 1;
            local_b0 = 0xffffffff;
            local_ac = 0;
            local_b8 = (uint64_t)v7 + 680;
            local_a8 = 0;
            if (v7->f0x2c0_32 == 0) {
                v8 = 0;
            L_b12:
                if (v8 < 0 || v8 >= *(int32_u *)(local_b8 + 24)) goto L_b16;
                sub_14046caa0(a1, *(uint64_u *)(*(uint64_u *)local_c8 + ((int64_t)v8 << 3)), v1, v2, &local_158, (void *)a1 + 8, 1);
                local_b0 = local_b0 & ~local_bc;
            }
            sub_1402d86e0(&local_c0);
            v8 = local_ac;
            goto L_b12;
        }
    }
L_b16:
    if ((uint32_t)sub_140476710(&local_158, (void *)a1 + 752, (void *)a1 + 768, 1.0f) == 0) {
        a1->f0x2f0_64 = 0;
        a1->f0x2f8_32 = 0;
        v9 = *(uint128_u *)&g_1422b1540;
        *(uint128_u *)&a1->f0x300_32 = v9;
        *(uint128_u *)&a1->f0x310_32 = *(uint128_u *)&g_1422b1540;
    } else {
        v10 = sub_140316d80(&local_c8);
        v11 = *(uint128_u *)v10;
        v12 = *(uint128_u *)(v10 + 16);
        v13 = v_fmul32x4(v11, local_158);
        v14 = *(uint128_u *)(v10 + 32);
        v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 2, 3, 4, 5), v13);
        v16 = v_fmul32x4(v12, local_148);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 2, 3, 4, 5), v16);
        v18 = v_fmul32x4(v14, local_138);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 2, 3, 4, 5), v18);
        v20 = v_fmul32x4(v11, local_128);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 2, 3, 4, 5), v20);
        v22 = v_fmul32x4(v12, local_118);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 2, 3, 4, 5), v22);
        v24 = v_fmul32x4(v14, local_108);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 2, 3, 4, 5), v24);
        v26 = v_fmul32x4(v11, local_f8);
        v27 = v_fmul32x4(v11, v11);
        v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 2, 3, 4, 5), v26);
        v29 = v_fmul32x4(v12, local_e8);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 2, 3, 4, 5), v29);
        v31 = v_fmul32x4(local_d8, v14);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 2, 3, 4, 5), v31);
        v33 = v_fadd32x4(v_shuffle32x4(v27, v27, 2, 3, 4, 5), v27);
        v34 = v_fmul32x4(v14, v14);
        v35 = v_fmul32x4(v12, v12);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 2, 3, 4, 5), v35);
        v37 = v_fadd32x4(v_shuffle32x4(v34, v34, 2, 3, 4, 5), v34);
        v38 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v19, v19, 1, 2, 7, 4), v19), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 1, 2, 7, 4), v15), v_fadd32x4(v_shuffle32x4(v17, v17, 1, 2, 7, 4), v17)));
        v39 = 1.0f / as_f32((uint32_t)v_fadd32x4(v_fadd32x4(v_shuffle32x4(v37, v37, 1, 2, 7, 4), v37), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 1, 2, 7, 4), v33), v_fadd32x4(v_shuffle32x4(v36, v36, 1, 2, 7, 4), v36))));
        v40 = v39 + a1->f0x30c_f32;
        v41 = f32_max_x86(as_f32((uint32_t)v38) * v39, 0.0f) + a1->f0x300_f32;
        v42 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 1, 2, 7, 4), v25), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v21, v21, 1, 2, 7, 4), v21), v_fadd32x4(v_shuffle32x4(v23, v23, 1, 2, 7, 4), v23)))) * v39, 0.0f) + a1->f0x304_f32;
        v43 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_fadd32x4(v_shuffle32x4(v32, v32, 1, 2, 7, 4), v32), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 1, 2, 7, 4), v28), v_fadd32x4(v_shuffle32x4(v30, v30, 1, 2, 7, 4), v30)))) * v39, 0.0f) + a1->f0x308_f32;
        a1->f0x310_f32 = v41;
        a1->f0x314_f32 = v42;
        a1->f0x318_f32 = v43;
        a1->f0x31c_f32 = v40;
        v9 = insert128(v38, as_u32(v41), 0, 32);
    }
    return v9;
}

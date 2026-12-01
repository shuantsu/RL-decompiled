/* sub_140e5f650 @ 0x140e5f650
 * 1644 bytes, 16 blocks, 348 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e5f6db sub_14036c520
 *   0x140e5faa7 sub_1403886e0
 *   0x140e5fb15 sub_14073dc20
 *   0x140e5fb48 sub_1402d7bd0
 *   0x140e5fb71 sub_140324c10
 *   0x140e5fba2 sub_140301160
 *   0x140e5fbe6 sub_140301160
 *   0x140e5fc23 sub_14084dff0
 *   0x140e5fc3c sub_140324820
 *   0x140e5fc4f sub_140313030
 *   0x140e5fc5e __security_check_cookie
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423c1880 g_1423c1880 read|addr|arg|indexed 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140e5f650(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e60970; /* likely: a class, its layout is in types.h; fields used here: f0x268_64, f0x270_32, f0x278_64, f0x280_32, f0x284_32 */

struct s_140e5f650_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14073dc20_1 * */
    uint8_t _pad_0x58[56];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5f650_32) == 168, "");

struct s_1403886e0_1; /* likely: accessed elsewhere (types.h) */

struct s_14073dc20_1; /* likely: accessed elsewhere (types.h) */

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_140e5f650_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5f650_33) == 124, "");

struct s_140e5f650_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e5f650_34) == 96, "");

// 0x140e5f650 sub_140e5f650 (1644 bytes)
// likely: that there is no result (heuristic)
void sub_140e5f650(struct class_141e60970 *a1)
{
    uint64_t v1, v4, v6, v8, v43, v44, v45, v50;
    int32_t v2, v40, v41, v42, v46, v48, v49;
    struct s_140e5f650_32 *v3;
    float v5, v7, v9, v10, v11, v12, v13, v14;
    uint32_t v15, v16, v17;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37;
    struct s_1403886e0_1 *v38;
    struct s_140e5f650_33 *v39;
    struct s_140e5f650_34 *v47;
    uint64_t local_298;
    uint32_t local_288;
    uint32_t local_278;
    uint32_t local_268;
    uint32_t local_264;
    uint32_t local_260;
    uint8_t local_258[16];
    uint8_t local_248[16];
    uint8_t local_238[16];
    uint8_t local_228[16];
    uint8_t local_218[4];
    uint8_t local_214[4];
    uint64_t local_210;
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_e8;
    uint32_t local_e0;

    sub_14036c520(&local_1b8, (void *)a1 + 156, (void *)a1 + 144);
    local_298 = (uint64_t)&local_128;
    local_128 = 0;
    local_120 = 0;
    local_108 = 0;
    local_100 = 0;
    local_f8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    if ((int32_t)a1->f0x270_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a1->f0x268_64);
            if (v3 == NULL) goto continue_b12;
            v4 = (int32_t)v3->f0xa4_32;
            v5 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v4 >> 2) & 0x3fff) << 2));
            v6 = (int32_t)v3->f0x9c_32;
            v7 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v6 >> 2) & 0x3fff) << 2));
            v8 = (int32_t)v3->f0xa0_32;
            v9 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v8 >> 2) & 0x3fff) << 2));
            v10 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v4 + 0x4000) >> 2) & 0x3fff) << 2));
            v11 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v6 + 0x4000) >> 2) & 0x3fff) << 2));
            v12 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v8 + 0x4000) >> 2) & 0x3fff) << 2));
            *(uint32_u *)&local_258[12] = 0;
            v13 = v7 * v5;
            *(uint32_u *)&local_248[12] = 0;
            v14 = v10 * v7;
            local_288 = as_u32(v12 * v5 - v14 * v9);
            local_278 = as_u32(v11 * v10);
            *(uint32_u *)&local_238[12] = 0;
            v15 = v3->f0x90_32;
            v16 = v3->f0x94_32;
            v17 = v3->f0x98_32;
            *(uint32_u *)&local_228[12] = 0x3f800000;
            v18 = insert128(*(uint128_u *)local_258, as_u32(v12 * v11), 0, 32);
            v19 = insert128(v_shuffle32x4(v18, v18, 1, 0, 6, 7), as_u32(v11 * v9), 0, 32);
            v20 = insert128(v_shuffle32x4(v19, v19, 2, 1, 4, 7), as_u32(v7), 0, 32);
            v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
            *(uint128_u *)local_258 = v21;
            local_1e8 = v_shuffle32x4(v21, v21, 3, 3, 7, 7);
            v22 = insert128(*(uint128_u *)local_248, as_u32(v13 * v12 - v10 * v9), 0, 32);
            v23 = insert128(v_shuffle32x4(v22, v22, 1, 0, 6, 7), as_u32(v13 * v9 + v12 * v10), 0, 32);
            v24 = insert128(v_shuffle32x4(v23, v23, 2, 1, 4, 7), as_u32(as_f32(as_u32(v5) ^ 0x80000000) * v11), 0, 32);
            v25 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
            *(uint128_u *)local_248 = v25;
            local_1d8 = v_shuffle32x4(v25, v25, 3, 3, 7, 7);
            v26 = insert128(*(uint128_u *)local_238, as_u32(v9 * v5 + v14 * v12) ^ 0x80000000, 0, 32);
            v27 = insert128(v_shuffle32x4(v26, v26, 1, 0, 6, 7), local_288, 0, 32);
            v28 = insert128(v_shuffle32x4(v27, v27, 2, 1, 4, 7), local_278, 0, 32);
            v29 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
            *(uint128_u *)local_238 = v29;
            local_1c8 = v_shuffle32x4(v29, v29, 3, 3, 7, 7);
            v30 = insert128(*(uint128_u *)local_228, v15, 0, 32);
            v31 = insert128(v_shuffle32x4(v30, v30, 1, 0, 6, 7), v16, 0, 32);
            v32 = insert128(v_shuffle32x4(v31, v31, 2, 1, 4, 7), v17, 0, 32);
            v33 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
            *(uint128_u *)local_228 = v33;
            v34 = local_198;
            v35 = local_188;
            local_178 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(local_1a8, v_shuffle32x4(v21, v21, 1, 1, 5, 5)), v_fmul32x4(local_1b8, v_shuffle32x4(v21, v21, 0, 0, 4, 4))), v_fmul32x4(v34, v_shuffle32x4(v21, v21, 2, 2, 6, 6))), v_fmul32x4(v35, local_1e8));
            v36 = local_1a8;
            v37 = local_1b8;
            local_168 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v36, v_shuffle32x4(v25, v25, 1, 1, 5, 5)), v_fmul32x4(v37, v_shuffle32x4(v25, v25, 0, 0, 4, 4))), v_fmul32x4(v34, v_shuffle32x4(v25, v25, 2, 2, 6, 6))), v_fmul32x4(v35, local_1d8));
            local_158 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v36, v_shuffle32x4(v29, v29, 1, 1, 5, 5)), v_fmul32x4(v37, v_shuffle32x4(v29, v29, 0, 0, 4, 4))), v_fmul32x4(v34, v_shuffle32x4(v29, v29, 2, 2, 6, 6))), v_fmul32x4(v35, local_1c8));
            *(uint128_u *)local_148 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(local_1a8, v_shuffle32x4(v33, v33, 1, 1, 5, 5)), v_fmul32x4(v37, v_shuffle32x4(v33, v33, 0, 0, 4, 4))), v_fmul32x4(v34, v_shuffle32x4(v33, v33, 2, 2, 6, 6))), v_fmul32x4(v35, v_shuffle32x4(v33, v33, 3, 3, 7, 7)));
            v38 = (struct s_1403886e0_1 *)sub_1403886e0(&local_178, local_138);
            local_268 = *(uint32_u *)local_148;
            local_264 = *(uint32_u *)&local_148[4];
            local_260 = *(uint32_u *)&local_148[8];
            v39 = (struct s_140e5f650_33 *)sub_14073dc20(*(uint64_u *)&g_1424ffc98, v3->f0x50_64, 0, &local_268, v38, v3, 1, 0, 0, 0, 0, 0, 0) /* likely */;
            if (v39 != NULL) {
                v40 = a1->f0x280_32;
                v41 = v40 + 1;
                a1->f0x280_32 = v41;
                v42 = a1->f0x284_32;
                if (v41 > v42) {
                    v43 = sub_1402d7bd0((uint32_t)v41, (uint32_t)v42, 8);
                    a1->f0x284_32 = v43;
                    v44 = a1->f0x278_64;
                    if (v44 != 0 || (int32_t)v43 >= 1) {
                        a1->f0x278_64 = sub_140324c10(v44, (uint32_t)(v43 << 3), 8) /* likely */;
                    }
                }
                *(ptr_u *)(a1->f0x278_64 + ((int64_t)v40 << 3)) = v39;
                local_210 = (uint64_t)v3;
                local_208 = (uint64_t)v39;
                sub_140301160(&local_128, local_218, &local_210, 0);
                if ((int32_t)v39->f0x78_32 >= 1) {
                    v45 = 0;
                    v46 = 0;
                    do {
                        v47 = *(ptr_u *)(v45 + v39->f0x70_64);
                        local_200 = v47->f0x58_64;
                        local_1f8 = (uint64_t)v47;
                        sub_140301160(&local_128, local_214, &local_200, 0);
                        v48 = v46 + 1;
                        v45 = v45 + 8;
                        v46 = v48;
                    } while (v46 < (int32_t)v39->f0x78_32);
                }
            }
        continue_b12:
            v49 = v2 + 1;
            v1 = v1 + 8;
            v2 = v49;
        } while (v2 < (int32_t)a1->f0x270_32);
    }
    sub_14084dff0(&local_128, 0);
    local_e0 = 0;
    v50 = local_e8;
    if (v50 != 0) {
        sub_140324820(v50) /* likely */;
        local_e8 = 0;
    }
    sub_140313030(&local_128);
    return;
}

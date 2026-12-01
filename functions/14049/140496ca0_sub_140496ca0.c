/* sub_140496ca0 @ 0x140496ca0
 * 1448 bytes, 19 blocks, 318 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140496d86 sub_1402d86e0
 *   0x1404970dc sub_14041aee0
 *   0x140497105 sub_1402d7bd0
 *   0x14049714c sub_140390380
 *   0x14049718e memcpy (import)
 *   0x1404971a6 sub_14048ec60
 *   0x1404971c6 sub_140324820
 *   0x1404971df sub_140324820
 *   0x1404971ef __security_check_cookie
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x1422b9dd0 g_1422b9dd0 read 4
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1424f6920 g_1424f6920 arg
 *   0x1424f6930 g_1424f6930 read|write 8
 *   0x1424f6938 g_1424f6938 read 8
 * interface:
 *   signature: void sub_140496ca0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140496ca0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140496ca0_32 * */
    uint8_t _pad_0x8[144];
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[24];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140496ca0_0) == 200, "");

struct s_140496ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24424];
    uint32_t f0x5f68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140496ca0_32) == 24428, "");

struct s_140496ca0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140496ca0_33) == 28, "");

// 0x140496ca0 sub_140496ca0 (1448 bytes)
// likely: that there is no result (heuristic)
void sub_140496ca0(struct s_140496ca0_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v35, *v36;
    struct s_140496ca0_32 *v3;
    struct s_140496ca0_33 *v5;
    int32_t v6, v40, v41, v42, v45;
    uint128_t v7, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v37, v38, v39;
    float v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint64_t v43, v44, v46, v47, v48, v49;
    uint8_t local_2a8[16];
    uint8_t local_298[16];
    uint8_t local_288[16];
    uint8_t local_278[16];
    uint32_t local_268;
    uint32_t local_258;
    uint32_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[96];
    uint64_t local_1a8;
    uint64_t local_198;
    uint64_t local_108;
    uint64_t local_f8;
    uint64_t local_e8;
    uint64_t local_e0;

    v1 = *(uint32_u *)&g_1422c2a40;
    if (v1 != 4) {
        if (v1 - 8 > 4) {
            return;
        }
    }
    if (*(uint32_u *)&g_1422b9dd0 == 0) {
        return;
    }
    v2 = (void *)a1->f0x98_64;
    v3 = (struct s_140496ca0_32 *)a1->f0x0_64;
    v4 = (void *)v3 + 0x5f40;
    *(ptr_u *)local_2a8 = v4;
    *(uint32_u *)&local_2a8[8] = 0;
    *(uint32_u *)&local_2a8[12] = 1;
    v5 = (void *)v3 + 0x5f50;
    *(ptr_u *)local_298 = v5;
    *(uint32_u *)&local_298[8] = 0xffffffff;
    *(uint32_u *)&local_298[12] = 0;
    *(uint32_u *)local_288 = 0;
    if (v3->f0x5f68_32 == 0) {
        v6 = 0;
    } else {
        sub_1402d86e0(&local_2a8[8]);
        v6 = *(uint32_u *)&local_298[12];
        v5 = *(ptr_u *)local_298;
        v4 = *(ptr_u *)local_2a8;
    }
    if (v6 < 0 || v6 >= (int32_t)v5->f0x18_32) {
        return;
    }
    local_1a8 = 0;
    local_198 = 0;
    local_108 = 0;
    local_f8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    v7 = *(uint128_u *)(*(uint64_u *)v4 + (int64_t)v6 * 48 + 16);
    local_218 = v7;
    v8 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 3, 3, 7, 7)) * -1.0f;
    v9 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 2, 2, 6, 6)) * -1.0f;
    v10 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 5, 5)) * -1.0f;
    v11 = as_f32((uint32_t)v7) * -1.0f;
    v12 = v11 + v11;
    v13 = v10 + v10;
    v14 = v9 + v9;
    v15 = v11 * -2.0f;
    v16 = v10 * -2.0f;
    v17 = v9 * -2.0f;
    *(uint32_u *)&local_2a8[12] = 0;
    *(uint32_u *)&local_298[12] = 0;
    *(uint32_u *)&local_288[12] = 0;
    local_268 = as_u32(v12 * v8);
    local_258 = as_u32(v13 * v8);
    local_248 = as_u32(v14 * v8);
    *(uint32_u *)&local_278[12] = 0x3f800000;
    v18 = insert128(*(uint128_u *)local_2a8, as_u32(1.0f - v12 * v11), 0, 32);
    v19 = insert128(v_shuffle32x4(v18, v18, 1, 0, 6, 7), as_u32(v16 * v11), 0, 32);
    v20 = insert128(v_shuffle32x4(v19, v19, 2, 1, 4, 7), as_u32(v17 * v11), 0, 32);
    v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    *(uint128_u *)local_2a8 = v21;
    local_238 = v_shuffle32x4(v21, v21, 3, 3, 7, 7);
    v22 = insert128(*(uint128_u *)local_298, as_u32(v15 * v10), 0, 32);
    v23 = insert128(v_shuffle32x4(v22, v22, 1, 0, 6, 7), as_u32(1.0f - v13 * v10), 0, 32);
    v24 = insert128(v_shuffle32x4(v23, v23, 2, 1, 4, 7), as_u32(v17 * v10), 0, 32);
    v25 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    *(uint128_u *)local_298 = v25;
    local_228 = v_shuffle32x4(v25, v25, 3, 3, 7, 7);
    v26 = insert128(*(uint128_u *)local_288, as_u32(v15 * v9), 0, 32);
    v27 = insert128(v_shuffle32x4(v26, v26, 1, 0, 6, 7), as_u32(v16 * v9), 0, 32);
    v28 = insert128(v_shuffle32x4(v27, v27, 2, 1, 4, 7), as_u32(1.0f - v14 * v9), 0, 32);
    v29 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
    *(uint128_u *)local_288 = v29;
    v30 = insert128(*(uint128_u *)local_278, local_268, 0, 32);
    v31 = insert128(v_shuffle32x4(v30, v30, 1, 0, 6, 7), local_258, 0, 32);
    v32 = insert128(v_shuffle32x4(v31, v31, 2, 1, 4, 7), local_248, 0, 32);
    v33 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
    *(uint128_u *)local_278 = v33;
    v34 = *(uint128_u *)(v2 + 704);
    v35 = v2 + 720;
    v36 = v2 + 736;
    v37 = *(uint128_u *)(v2 + 752);
    *(uint128_u *)local_2a8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v34, v_shuffle32x4(v21, v21, 0, 0, 4, 4)), v_fmul32x4(*(uint128_u *)v35, v_shuffle32x4(v21, v21, 1, 1, 5, 5))), v_fmul32x4(*(uint128_u *)v36, v_shuffle32x4(v21, v21, 2, 2, 6, 6))), v_fmul32x4(v37, local_238));
    v38 = *(uint128_u *)v35;
    v39 = *(uint128_u *)v36;
    *(uint128_u *)local_298 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 4, 4), v34), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v38)), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v39)), v_fmul32x4(local_228, v37));
    *(uint128_u *)local_288 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 4, 4), v34), v_fmul32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v38)), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v39)), v_fmul32x4(v_shuffle32x4(v29, v29, 3, 3, 7, 7), v37));
    *(uint128_u *)local_278 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 4, 4), v34), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v38)), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v39)), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v37));
    sub_14041aee0(local_208, local_2a8, 0);
    v40 = a1->f0xc0_32;
    v41 = v40 + 1;
    a1->f0xc0_32 = v41;
    v42 = a1->f0xc4_32;
    if (v41 > v42) {
        v43 = sub_1402d7bd0((uint32_t)v41, (uint32_t)v42, 320);
        a1->f0xc4_32 = v43;
        v44 = a1->f0xb8_64;
        if ((int32_t)v43 >= 1) {
            v45 = (uint32_t)(v43 * 5) << 6;
            v46 = (*(uint64_u *)&g_1424f6930 + 15) & 0xfffffffffffffff0;
            v47 = v45 + v46;
            if (v47 > *(uint64_u *)&g_1424f6938) {
                sub_140390380(&g_1424f6920, (uint32_t)(v45 + 16));
                v46 = (*(uint64_u *)&g_1424f6930 + 15) & 0xfffffffffffffff0;
                v47 = v46 + v45;
            }
            *(uint64_u *)&g_1424f6930 = v47;
            a1->f0xb8_64 = v46;
            if (v44 != 0 && v40 >= 1) {
                memcpy(v46, v44, (int64_t)(int32_t)(((int32_t)v43 <= v40 ? (uint32_t)v43 : (uint32_t)v40) * 320)) /* likely */;
            }
        }
    }
    sub_14048ec60((int64_t)v40 * 320 + a1->f0xb8_64, &local_218);
    local_e0 = 0;
    local_f8 = 0;
    v48 = local_108;
    if (v48 != 0) {
        sub_140324820(v48) /* likely */;
        local_108 = 0;
    }
    local_198 = 0;
    v49 = local_1a8;
    if (v49 == 0) {
        return;
    }
    sub_140324820(v49) /* likely */;
    return;
}

/* class_141cdc0e8::vf90 @ 0x1408c1e40
 * name: class_141cdc0e8::vf90 (vtable); C name class_141cdc0e8__vf90
 * 1733 bytes, 7 blocks, 405 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408c1ecb sub_1408d6e20
 *   0x1408c24b9 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1424fa1f0 g_1424fa1f0 read 16
 *   0x1424fa200 g_1424fa200 read 16
 *   0x1424ff6c0 g_1424ff6c0 read 16
 *   0x1424ff6d0 g_1424ff6d0 read 16
 *   0x1424ff710 g_1424ff710 read 16
 *   0x1424ff720 g_1424ff720 read 16
 *   0x1424ff730 g_1424ff730 read 16
 *   0x1424ff740 g_1424ff740 read 16
 *   0x1424ff750 g_1424ff750 read 16
 * class: class_141cdc0e8 (slot 90, overrides class_141cdaf18::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141cdc0e8 vtable_141cdc0e8 [code]
 * interface:
 *   signature: i64@rax class_141cdc0e8__vf90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdc0e8; /* likely: a class, its layout is in types.h; fields used here: f0x100_32, f0x104_32, f0x108_32, f0x10c_8, f0x110_64 */

struct s_1408d6e20_0; /* likely: accessed elsewhere (types.h) */

// 0x1408c1e40 class_141cdc0e8__vf90 (1733 bytes)
// likely: the result (heuristic)
void *class_141cdc0e8__vf90(struct class_141cdc0e8 *this, void *a2, uint64_t a3, struct s_1408d6e20_0 *a4, uint32_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21,
        v22, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61,
        v62;
    uint32_t v16;
    void *v25, *v60;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    sub_1408d6e20(a4, &local_e8, a5, this->f0x10c_8, this->f0x110_64);
    v1 = local_d8;
    v2 = *(uint128_u *)&g_1424fa1f0;
    v3 = local_e8;
    v4 = *(uint128_u *)&g_1424ff6c0;
    v5 = *(uint128_u *)&g_1424ff6d0;
    v6 = *(uint128_u *)&g_1424ff730;
    v7 = *(uint128_u *)&g_1424ff720;
    v8 = *(uint128_u *)&g_1424ff710;
    v9 = v_shuffle32x4(v1, v1, 3, 3, 7, 7);
    v10 = v_fcmp_olt32x4(0, v9 & *(uint128_u *)&g_1424ff750);
    local_148 = v10;
    if ((((uint8_t)((int128_t)v10 < 0) << 3) | (((uint8_t)((v10 >> 95) & 1) << 2) | (((uint8_t)((v10 >> 63) & 1) << 1) | ((v10 >> 31) & 1)))) == 0) {
        v11 = v2;
        v12 = *(uint128_u *)&g_1424fa200;
    } else {
        v13 = v_fdiv32x4(v4, v9);
        v11 = v_fmul32x4(v3, *(uint128_u *)&g_1424ff740);
        v14 = v_fmul32x4(v1 & v5, v13);
        v15 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 3, 2, 5, 4), v_shuffle32x4(v11, v11, 0, 0, 4, 4)), v6), v_fmul32x4(v_shuffle32x4(v11, v11, 3, 3, 7, 7), v14)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 2, 3, 4, 5), v_shuffle32x4(v11, v11, 1, 1, 5, 5)), v7)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 1, 0, 7, 6), v_shuffle32x4(v11, v11, 2, 2, 6, 6)), v8));
        v12 = ((v_fsub32x4(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 3, 2, 5, 4), v_shuffle32x4(v15, v15, 0, 0, 4, 4)), v6), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v3)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 2, 3, 4, 5), v_shuffle32x4(v15, v15, 1, 1, 5, 5)), v7)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 1, 0, 7, 6), v_shuffle32x4(v15, v15, 2, 2, 6, 6)), v8))) ^ v13) & v5) ^ v13;
    }
    v16 = this->f0x100_32;
    v17 = v_fmul32x4(v11, *(uint128_u *)&g_1424ff740);
    *(uint32_u *)&local_168[12] = 0x3f800000;
    v18 = insert128(*(uint128_u *)local_168, v16, 0, 32);
    v19 = insert128(v_shuffle32x4(v18, v18, 1, 0, 6, 7), this->f0x104_32, 0, 32);
    v20 = insert128(v_shuffle32x4(v19, v19, 2, 1, 4, 7), this->f0x108_32, 0, 32);
    v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    *(uint128_u *)local_168 = v21;
    v22 = v_fmul32x4(v_shuffle32x4(v12, v12, 3, 3, 7, 7), v21 & *(uint128_u *)&g_1424ff6d0);
    *(uint32_u *)&local_168[12] = 0x3f800000;
    v23 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 4, 4), v_shuffle32x4(v22, v22, 3, 2, 5, 4)), v6), v_fmul32x4(v_shuffle32x4(v11, v11, 3, 3, 7, 7), v22)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_shuffle32x4(v22, v22, 2, 3, 4, 5)), v7)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_shuffle32x4(v22, v22, 1, 0, 7, 6)), v8));
    v24 = *(uint128_u *)((void *)a4 + 1888);
    local_158 = v_fmul32x4(v24, *(uint128_u *)&g_1424ff740);
    v25 = (void *)a4 + 1904;
    v26 = *(uint128_u *)v25;
    v27 = v_shuffle32x4(v26, v26, 3, 3, 7, 7);
    v28 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 4, 4), v_shuffle32x4(v17, v17, 3, 2, 5, 4)), v6), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v17)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_shuffle32x4(v17, v17, 2, 3, 4, 5)), v7)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_shuffle32x4(v17, v17, 1, 0, 7, 6)), v8)), v12);
    v29 = insert128(*(uint128_u *)local_168, (uint32_t)v28, 0, 32);
    v30 = insert128(v_shuffle32x4(v29, v29, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v28, v28, 1, 1, 5, 5), 0, 32);
    v31 = insert128(v_shuffle32x4(v30, v30, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v28, v28, 2, 2, 6, 6), 0, 32);
    v32 = *(uint128_u *)&g_1424ff6d0;
    v33 = v_shuffle32x4(v24, v24, 0, 0, 4, 4);
    local_128 = v33;
    v34 = v_shuffle32x4(v24, v24, 1, 1, 5, 5);
    local_108 = v34;
    v35 = v_shuffle32x4(v24, v24, 3, 3, 7, 7);
    v36 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
    *(uint128_u *)local_168 = v36;
    v37 = v_fmul32x4(v36 & v32, v27);
    local_118 = v35;
    v38 = v_shuffle32x4(v24, v24, 2, 2, 6, 6);
    local_138 = v38;
    v39 = local_158;
    v40 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 3, 2, 5, 4), v33), v6), v_fmul32x4(v35, v37)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 2, 3, 4, 5), v34), v7)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 1, 0, 7, 6), v38), v8));
    v41 = v_shuffle32x4(v39, v39, 3, 2, 5, 4);
    *(uint128_u *)local_168 = v_shuffle32x4(v39, v39, 1, 0, 7, 6);
    v42 = v_shuffle32x4(v39, v39, 2, 3, 4, 5);
    local_f8 = v41;
    local_e8 = v42;
    v43 = local_148;
    v44 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 4, 4), v41), v6), v_fmul32x4(v_shuffle32x4(v40, v40, 3, 3, 7, 7), v39)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), v42), v7)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), *(uint128_u *)local_168), v8)), *(uint128_u *)v25);
    if ((((uint8_t)((int128_t)v43 < 0) << 3) | (((uint8_t)((v43 >> 95) & 1) << 2) | (((uint8_t)((v43 >> 63) & 1) << 1) | ((v43 >> 31) & 1)))) == 0) {
        v45 = *(uint128_u *)&g_1424fa200;
    } else {
        v46 = v_fdiv32x4(*(uint128_u *)&g_1424ff6c0, v9);
        v2 = v_fmul32x4(v3, *(uint128_u *)&g_1424ff740);
        v47 = v_fmul32x4(v1 & v32, v46);
        v48 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v47, v47, 3, 2, 5, 4), v_shuffle32x4(v2, v2, 0, 0, 4, 4)), v6), v_fmul32x4(v_shuffle32x4(v2, v2, 3, 3, 7, 7), v47)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v47, v47, 2, 3, 4, 5), v_shuffle32x4(v2, v2, 1, 1, 5, 5)), v7)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v47, v47, 1, 0, 7, 6), v_shuffle32x4(v2, v2, 2, 2, 6, 6)), v8));
        v45 = ((v_fsub32x4(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 4, 4), v_shuffle32x4(v3, v3, 3, 2, 5, 4)), v6), v_fmul32x4(v_shuffle32x4(v48, v48, 3, 3, 7, 7), v3)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_shuffle32x4(v3, v3, 2, 3, 4, 5)), v7)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_shuffle32x4(v3, v3, 1, 0, 7, 6)), v8))) ^ v46) & v32) ^ v46;
        v38 = local_138;
    }
    v49 = local_118;
    v50 = v_fmul32x4(v27 & v32, v45);
    v51 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 3, 2, 5, 4), local_128), v6), v_fmul32x4(v49, v50)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 2, 3, 4, 5), local_108), v7)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 1, 0, 7, 6), v38), v8));
    v52 = v_fmul32x4(v_shuffle32x4(v51, v51, 3, 3, 7, 7), local_158);
    v53 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), local_e8), v7);
    v54 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 4, 4), local_f8), v6);
    v55 = v_fmul32x4(v_shuffle32x4(v51, v51, 2, 2, 6, 6), *(uint128_u *)local_168);
    *(uint32_u *)&local_168[12] = 0x3f800000;
    v56 = *(uint128_u *)v25;
    v57 = v_fmul32x4(v45, v56);
    *(uint128_u *)a2 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v2, v2, 3, 2, 5, 4), local_128), v6), v_fmul32x4(v49, v2)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v2, v2, 2, 3, 4, 5), local_108), v7)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v2, v2, 1, 0, 7, 6), v38), v8));
    v58 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v54, v52), v53), v_fmul32x4(v55, v8)), v56) ^ v57) & *(uint128_u *)&g_1424ff6d0) ^ v57;
    v59 = insert128(*(uint128_u *)local_168, (uint32_t)v44, 0, 32);
    v60 = a2 + 16;
    *(uint128_u *)v60 = v58;
    v61 = insert128(v_shuffle32x4(v59, v59, 1, 0, 6, 7), (uint32_t)v_shuffle32x4(v44, v44, 1, 1, 5, 5), 0, 32);
    v62 = insert128(v_shuffle32x4(v61, v61, 2, 1, 4, 7), (uint32_t)v_shuffle32x4(v44, v44, 2, 2, 6, 6), 0, 32);
    *(uint128_u *)v60 = ((v58 ^ v_shuffle32x4(v62, v62, 1, 2, 4, 7)) & *(uint128_u *)&g_1424ff6d0) ^ v58;
    return a2;
}

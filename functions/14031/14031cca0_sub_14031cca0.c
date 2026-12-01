/* sub_14031cca0 @ 0x14031cca0
 * 835 bytes, 51 blocks, 224 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031cd2d sub_140318ce0
 *   0x14031cd48 sub_140318ce0
 *   0x14031cd89 sqrt (import)
 *   0x14031cdb8 sqrt (import)
 *   0x14031ce0c sub_140318ce0
 *   0x14031ce2b sub_140318ce0
 *   0x14031ce6c sqrt (import)
 *   0x14031ce9b sqrt (import)
 *   0x14031ceef sub_140318ce0
 *   0x14031cf0e sub_140318ce0
 *   0x14031cf4f sqrt (import)
 *   0x14031cf7e sqrt (import)
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1423db758 g_1423db758 write|addr|indexed 4
 *   0x1423db75c g_1423db75c write|addr|indexed 4
 *   0x1423db760 g_1423db760 write|addr|indexed 4
 *   0x1423db780 g_1423db780 write|addr|indexed 4
 *   0x1423db784 g_1423db784 write|addr|indexed 4
 *   0x1423db788 g_1423db788 write|addr|indexed 4
 *   0x1423db7a8 g_1423db7a8 write|addr|indexed 4
 *   0x1423db7ac g_1423db7ac write|addr|indexed 4
 *   0x1423db7b0 g_1423db7b0 write|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_14031cca0()  [parameters at least these (code the analysis does not follow may also read rcx, rdx, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14031cca0 sub_14031cca0 (835 bytes)
// likely: the result (heuristic)
int32_t sub_14031cca0(void)
{
    uint32_t v1, v5, v10, v11, v20, v25, v34, v39;
    uint64_t v2, v3, v6, v18, v24, v32, v38, v46;
    int32_t v4, v7, v8, v9, v12, v19, v21, v22, v23, v26, v33, v35, v36, v37, v40, v47;
    float v13, v14, v17, v27, v28, v31, v41, v42, v45;
    uint128_t v15, v16, v29, v30, v43, v44;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 1;
    v5 = 0;
    v6 = 3;
    do {
        *(uint32_u *)(g_1423db780 + v3) = v2;
        v7 = -v1;
        *(uint32_u *)(g_1423db7a8 + v3) = v1;
        v8 = v7 < 0 ? v1 : (uint32_t)v7;
        if ((uint32_t)v2 != (uint32_t)v8) {
            v9 = (uint32_t)sub_140318ce0((uint32_t)v2 - v8 - 1) * (uint32_t)__clobbered_r9;
            v10 = __clobbered_r8;
        } else {
            v10 = v8;
            v9 = 1;
        }
        v11 = v10 + (uint32_t)v2;
        if (v11 != 0) {
            v12 = (uint32_t)sub_140318ce0(v11 - 1) * (uint32_t)__clobbered_r8;
            v9 = __clobbered_rdx;
        } else {
            v12 = 1;
        }
        v13 = (float)v4 / 12.566371f;
        v14 = (float)v9 / (float)v12 * v13;
        v15 = v_fconvert32to64x2((uint64_t)as_u32(v14));
        if (0.0 > as_f64((uint64_t)v15)) {
            v16 = sqrt(v15, v13, v14) /* likely */;
        } else {
            v16 = v_fsqrt64x2(v15);
        }
        v17 = (float)as_f64((uint64_t)v16);
        v18 = v3 + (uint64_t)g_1423db758;
        *(float_u *)v18 = v17;
        if (v1 != 0) {
            *(float_u *)v18 = 1.4142135f * v17;
        }
        v19 = v1 + 1;
        if (v19 <= (int32_t)v2) {
            v20 = v19;
        } else {
            v20 = v5 - 1;
            v2 = (uint32_t)v2 + 1;
            v4 = v4 + 2;
            v5 = v20;
        }
        *(uint32_u *)(g_1423db784 + v3) = v2;
        v21 = -v20;
        *(uint32_u *)(g_1423db7ac + v3) = v20;
        v22 = v21 < 0 ? v20 : (uint32_t)v21;
        if ((uint32_t)v2 != (uint32_t)v22) {
            v23 = (uint32_t)sub_140318ce0((uint32_t)v2 - v22 - 1) * (uint32_t)__clobbered_r8;
            v24 = __clobbered_r9;
        } else {
            v24 = (uint32_t)v22;
            v23 = 1;
        }
        v25 = v24 + v2;
        if (v25 != 0) {
            v26 = (uint32_t)sub_140318ce0(v25 - 1) * (uint32_t)__clobbered_r8;
            v23 = __clobbered_rdx;
        } else {
            v26 = 1;
        }
        v27 = (float)v4 / 12.566371f;
        v28 = (float)v23 / (float)v26 * v27;
        v29 = v_fconvert32to64x2((uint64_t)as_u32(v28));
        if (0.0 > as_f64((uint64_t)v29)) {
            v30 = sqrt(v29, v27, v28) /* likely */;
        } else {
            v30 = v_fsqrt64x2(v29);
        }
        v31 = (float)as_f64((uint64_t)v30);
        v32 = v3 + (uint64_t)g_1423db75c;
        *(float_u *)v32 = v31;
        if (v20 != 0) {
            *(float_u *)v32 = 1.4142135f * v31;
        }
        v33 = v20 + 1;
        if (v33 <= (int32_t)v2) {
            v34 = v33;
        } else {
            v34 = v5 - 1;
            v2 = (uint32_t)v2 + 1;
            v4 = v4 + 2;
            v5 = v34;
        }
        *(uint32_u *)(g_1423db788 + v3) = v2;
        v35 = -v34;
        *(uint32_u *)(g_1423db7b0 + v3) = v34;
        v36 = v35 < 0 ? v34 : (uint32_t)v35;
        if ((uint32_t)v2 != (uint32_t)v36) {
            v37 = (uint32_t)sub_140318ce0((uint32_t)v2 - v36 - 1) * (uint32_t)__clobbered_r8;
            v38 = __clobbered_r9;
        } else {
            v38 = (uint32_t)v36;
            v37 = 1;
        }
        v39 = v38 + v2;
        if (v39 != 0) {
            v40 = (uint32_t)sub_140318ce0(v39 - 1) * (uint32_t)__clobbered_r8;
            v37 = __clobbered_rdx;
        } else {
            v40 = 1;
        }
        v41 = (float)v4 / 12.566371f;
        v42 = (float)v37 / (float)v40 * v41;
        v43 = v_fconvert32to64x2((uint64_t)as_u32(v42));
        if (0.0 > as_f64((uint64_t)v43)) {
            v44 = sqrt(v43, v41, v42) /* likely */;
        } else {
            v44 = v_fsqrt64x2(v43);
        }
        v45 = (float)as_f64((uint64_t)v44);
        v46 = v3 + (uint64_t)g_1423db760;
        *(float_u *)v46 = v45;
        if (v34 != 0) {
            *(float_u *)v46 = 1.4142135f * v45;
        }
        v47 = v34 + 1;
        if (v47 <= (int32_t)v2) {
            v1 = v47;
        } else {
            v1 = v5 - 1;
            v2 = (uint32_t)v2 + 1;
            v4 = v4 + 2;
            v5 = v1;
        }
        v3 = v3 + 12;
        v6 = v6 - 1;
    } while (v6 != 0);
    return 0;
}

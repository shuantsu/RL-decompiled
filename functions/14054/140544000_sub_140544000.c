/* sub_140544000 @ 0x140544000
 * 1254 bytes, 4 blocks, 288 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405440b2 sinf (import)
 *   0x1405440bd cosf (import)
 *   0x1405440ce sinf (import)
 *   0x1405440e0 cosf (import)
 *   0x140544124 sinf (import)
 *   0x14054412f cosf (import)
 *   0x140544140 sinf (import)
 *   0x140544152 cosf (import)
 *   0x140544166 sub_1402d8780
 *   0x140544174 sub_1402d8780
 *   0x140544182 sub_1402d8780
 *   0x140544193 sub_14094d1d0
 *   0x140544230 sub_140321410
 *   0x14054430e sub_140321410
 *   0x1405443ea sub_140316d80
 *   0x140544494 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140544000(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140321410_0; /* likely: accessed elsewhere (types.h) */

// 0x140544000 sub_140544000 (1254 bytes)
// likely: that there is no result (heuristic)
void sub_140544000(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2, v4, v5, v6, v9, v11, v12, v14, v15, v16, v20, v25, v26, v27, v29, v30, v31, v32,
        v33, v34, v35, v41, v44, v46, v47, v49, v50, v51, v52, v53, v54, v62, v63, v64, v65, v66, v67;
    float v3, v7, v8, v13, v17, v18, v21, v24, v55, v56, v57, v58, v59, v60;
    uint8_t v10;
    uint64_t v19, v61;
    bool v22;
    uint32_t v23;
    struct s_140321410_0 *v28;
    void *v36, *v37, *v38, *v39, *v40, *v42, *v43, *v45;
    struct s_140321410_0 *v48;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint8_t local_e8[48];

    v1 = v_sitof32x4((uint128_t)*(uint8_t *)(a1 + 16));
    v2 = v_sitof32x4((uint128_t)*(uint8_t *)(a1 + 17));
    v3 = as_f32((uint32_t)v2) / 255.0f;
    v4 = insert128(v1, as_u32(as_f32((uint32_t)v1) / 255.0f * 3.1415927f), 0, 32);
    v5 = insert128(v2, as_u32((v3 + v3) * 3.1415927f - 3.1415927f), 0, 32);
    v6 = sinf(v4) /* likely */;
    v7 = as_f32((uint32_t)cosf(v5) /* likely */) * as_f32((uint32_t)v6);
    v8 = as_f32((uint32_t)sinf(v5) /* likely */) * as_f32((uint32_t)v6);
    v9 = cosf(v4) /* likely */;
    v10 = *(uint8_t *)(a1 + 18);
    local_128 = v9;
    v11 = v_sitof32x4((uint128_t)v10);
    v12 = v_sitof32x4((uint128_t)*(uint8_t *)(a1 + 19));
    v13 = as_f32((uint32_t)v12) / 255.0f;
    v14 = insert128(v11, as_u32(as_f32((uint32_t)v11) / 255.0f * 3.1415927f), 0, 32);
    v15 = insert128(v12, as_u32((v13 + v13) * 3.1415927f - 3.1415927f), 0, 32);
    v16 = sinf(v14) /* likely */;
    v17 = as_f32((uint32_t)cosf(v15) /* likely */) * as_f32((uint32_t)v16);
    v18 = as_f32((uint32_t)sinf(v15) /* likely */) * as_f32((uint32_t)v16);
    local_124 = (uint32_t)cosf(v14) /* likely */;
    sub_1402d8780(a1 + 20, &local_120);
    sub_1402d8780(a1 + 24, &local_110);
    sub_1402d8780(a1 + 28, &local_100);
    v19 = sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 1);
    if (a3 == 0) {
        v20 = 0x3f800000;
        v21 = 1.0f;
    } else {
        v22 = *(uint8_t *)(a1 + 32) == 0;
        v20 = *(uint32_u *)((v22 ? (uint32_t)2252 : 2260) + v19);
        v21 = *(float_u *)((v22 ? (uint32_t)2248 : 2256) + v19);
    }
    local_138 = v20;
    v23 = local_128;
    v24 = as_f32((uint32_t)v20) * v21;
    local_134 = as_u32(v7);
    local_130 = as_u32(v8);
    local_12c = v23;
    v25 = insert128(v20, as_u32(v24 * as_f32(local_120)), 0, 32);
    v26 = insert128(v20, as_u32(v24 * as_f32(local_11c)), 0, 32);
    v27 = insert128(v20, as_u32(v24 * as_f32(local_118)), 0, 32);
    v28 = (struct s_140321410_0 *)sub_140321410(local_e8, &local_134);
    v29 = v_shuffle32x4(v26, v26, 0, 0, 4, 4);
    v30 = v_shuffle32x4(v25, v25, 0, 0, 4, 4);
    v31 = *(uint128_u *)((void *)v28 + 32);
    v32 = *(uint128_u *)v28;
    v33 = *(uint128_u *)((void *)v28 + 16);
    v34 = v_shuffle32x4(v27, v27, 0, 0, 4, 4);
    v35 = v_fadd32x4(v_fmul32x4(v32, v30), *(uint128_u *)a2);
    local_134 = as_u32(v17);
    local_130 = as_u32(v18);
    *(uint128_u *)a2 = v35;
    v36 = a2 + 16;
    *(uint128_u *)v36 = v_fadd32x4(v_fmul32x4(v30, v33), *(uint128_u *)v36);
    v37 = a2 + 32;
    *(uint128_u *)v37 = v_fadd32x4(v_fmul32x4(v30, v31), *(uint128_u *)v37);
    v38 = a2 + 48;
    *(uint128_u *)v38 = v_fadd32x4(v_fmul32x4(v29, v32), *(uint128_u *)v38);
    v39 = a2 + 64;
    *(uint128_u *)v39 = v_fadd32x4(v_fmul32x4(v29, v33), *(uint128_u *)v39);
    v40 = a2 + 80;
    v41 = insert128(v20, as_u32(v24 * as_f32(local_110)), 0, 32);
    *(uint128_u *)v40 = v_fadd32x4(v_fmul32x4(v29, v31), *(uint128_u *)v40);
    v42 = a2 + 96;
    *(uint128_u *)v42 = v_fadd32x4(v_fmul32x4(v34, v32), *(uint128_u *)v42);
    v43 = a2 + 112;
    v44 = v_fadd32x4(v_fmul32x4(v34, v33), *(uint128_u *)v43);
    local_12c = local_124;
    *(uint128_u *)v43 = v44;
    v45 = a2 + 128;
    *(uint128_u *)v45 = v_fadd32x4(v_fmul32x4(v34, v31), *(uint128_u *)v45);
    v46 = insert128(v20, as_u32(v24 * as_f32(local_10c)), 0, 32);
    v47 = insert128(v20, as_u32(v24 * as_f32(local_108)), 0, 32);
    v48 = (struct s_140321410_0 *)sub_140321410(local_e8, &local_134);
    v49 = v_shuffle32x4(v41, v41, 0, 0, 4, 4);
    v50 = v_shuffle32x4(v46, v46, 0, 0, 4, 4);
    v51 = *(uint128_u *)v48;
    v52 = *(uint128_u *)((void *)v48 + 16);
    v53 = *(uint128_u *)((void *)v48 + 32);
    v54 = v_shuffle32x4(v47, v47, 0, 0, 4, 4);
    v55 = 1.0f / as_f32(local_138);
    v56 = as_f32(local_fc);
    *(uint128_u *)a2 = v_fadd32x4(v_fmul32x4(v51, v49), *(uint128_u *)a2);
    *(uint128_u *)v36 = v_fadd32x4(v_fmul32x4(v49, v52), *(uint128_u *)v36);
    *(uint128_u *)v37 = v_fadd32x4(v_fmul32x4(v49, v53), *(uint128_u *)v37);
    v57 = v56 * v21 * v55;
    *(uint128_u *)v38 = v_fadd32x4(v_fmul32x4(v50, v51), *(uint128_u *)v38);
    *(uint128_u *)v39 = v_fadd32x4(v_fmul32x4(v50, v52), *(uint128_u *)v39);
    v58 = as_f32(local_f8);
    *(uint128_u *)v40 = v_fadd32x4(v_fmul32x4(v50, v53), *(uint128_u *)v40);
    *(uint128_u *)v42 = v_fadd32x4(v_fmul32x4(v54, v51), *(uint128_u *)v42);
    v59 = v58 * v21 * v55;
    *(uint128_u *)v43 = v_fadd32x4(v_fmul32x4(v54, v52), *(uint128_u *)v43);
    *(uint128_u *)v45 = v_fadd32x4(v_fmul32x4(v54, v53), *(uint128_u *)v45);
    v60 = as_f32(local_100) * v21 * v55;
    v61 = sub_140316d80(local_e8);
    v62 = ((uint128_t)as_u32(v59) << 96) | (((uint128_t)as_u32(v59) << 64) | (((uint64_t)as_u32(v59) << 32) | as_u32(v59)));
    v63 = ((uint128_t)as_u32(v60) << 96) | (((uint128_t)as_u32(v60) << 64) | (((uint64_t)as_u32(v60) << 32) | as_u32(v60)));
    v64 = ((uint128_t)as_u32(v57) << 96) | (((uint128_t)as_u32(v57) << 64) | (((uint64_t)as_u32(v57) << 32) | as_u32(v57)));
    v65 = *(uint128_u *)v61;
    v66 = *(uint128_u *)(v61 + 16);
    v67 = *(uint128_u *)(v61 + 32);
    *(uint128_u *)a2 = v_fadd32x4(v_fmul32x4(v65, v63), *(uint128_u *)a2);
    *(uint128_u *)v36 = v_fadd32x4(v_fmul32x4(v66, v63), *(uint128_u *)v36);
    *(uint128_u *)v37 = v_fadd32x4(v_fmul32x4(v67, v63), *(uint128_u *)v37);
    *(uint128_u *)v38 = v_fadd32x4(v_fmul32x4(v64, v65), *(uint128_u *)v38);
    *(uint128_u *)v39 = v_fadd32x4(v_fmul32x4(v64, v66), *(uint128_u *)v39);
    *(uint128_u *)v40 = v_fadd32x4(v_fmul32x4(v64, v67), *(uint128_u *)v40);
    *(uint128_u *)v42 = v_fadd32x4(v_fmul32x4(v62, v65), *(uint128_u *)v42);
    *(uint128_u *)v43 = v_fadd32x4(v_fmul32x4(v62, v66), *(uint128_u *)v43);
    *(uint128_u *)v45 = v_fadd32x4(v_fmul32x4(v62, v67), *(uint128_u *)v45);
    return;
}

/* sub_1410e26f0 @ 0x1410e26f0
 * 1039 bytes, 20 blocks, 251 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410e2784 __chkstk
 * structure: 10 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410e26f0(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, gs_base}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410e26f0 sub_1410e26f0 (1039 bytes)
// likely: that there is no result (heuristic)
void sub_1410e26f0(uint32_t a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v5, v7, v10, v11, v14, v17, v27, v28, v58, v59, v64;
    uint32_t v4, v8, v9, v12, v13, v15, v16, v20, v21, v22, v23, v25, v26, v55, v56, v65, v66;
    void *v6, *v24, *v31, *v32, *v33, *v34, *v35, *v38, *v40, *v41, *v43, *v46, *v48, *v50, *v62, *v63;
    float v18, v19, v29, v30, v36, v37, v39, v42, v44, v45, v47, v49, v51, v52, v53, v54, v57, v60, v61;
    uint8_t local_148[32];
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    shadow_1 = a2;
    shadow_0 = a1;
    v1 = a2;
    v2 = v1 << 3;
    v3 = v2 + 15;
    if (v3 <= v2) {
        v3 = 0xffffffffffffff0;
    }
    __chkstk();
    v4 = a1 / a2;
    local_11c = v4;
    local_118 = 0;
    v5 = (uint64_t)local_148 - (v3 & 0xfffffffffffffff0) + 32;
    local_108 = v5;
    if ((uint32_t)a3 == 0) {
        return;
    }
    v6 = (void *)a5;
    v7 = 0;
    v8 = v4;
    v9 = a1;
    do {
        if ((uint32_t)v1 == 0) goto continue_b17;
        v10 = 0;
        v11 = v5;
        do {
            v12 = (uint32_t)v10 + 1;
            *(uint64_u *)v11 = *(uint64_u *)(a4 + ((uint64_t)(uint32_t)(v10 + (uint32_t)v7 * (uint32_t)v1) << 3));
            v10 = v12;
            v11 = v11 + 8;
        } while (v12 < (uint32_t)v1);
        local_120 = 0;
        v13 = 0;
        do {
            local_128 = 0;
            local_124 = 0;
            if ((uint32_t)v1 < 4) {
                v14 = 0;
                v15 = 0;
                v16 = 0;
                v17 = v8 * v13;
                v18 = 0.0f;
                v19 = 0.0f;
            } else {
                v20 = v13 * v8;
                local_100 = v5 + 12;
                v21 = shadow_0;
                local_110 = v20;
                v22 = v20 + v7;
                v23 = (v22 + v20 + (uint32_t)v7) << 1;
                v24 = (void *)local_100;
                v25 = ((uint32_t)(v1 - 4) >> 2) + 1;
                local_114 = v25 << 2;
                local_f8 = (uint64_t)v25 << 2;
                v26 = 0;
                v27 = v22;
                v28 = v25;
                do {
                    v29 = *(float_u *)v24;
                    v30 = *(float_u *)(v24 - 4);
                    v16 = v26 + v23;
                    v31 = v6 + ((uint64_t)(v26 % v21) << 3);
                    v32 = v24 - 12;
                    v33 = v31 + 4;
                    v34 = v24 - 8;
                    v35 = v6 + ((uint64_t)((uint32_t)v27 % v21) << 3);
                    v36 = *(float_u *)(v35 + 4);
                    v37 = *(float_u *)v35;
                    v38 = v6 + ((uint64_t)((uint32_t)(v27 + ((v22 << 1) - v20 - (uint32_t)v7)) % v21) << 3);
                    v39 = *(float_u *)v38;
                    v40 = v38 + 4;
                    v41 = v24 + 8;
                    v42 = *(float_u *)v40 * *(float_u *)v41;
                    v43 = v6 + ((uint64_t)((uint32_t)(v22 * 3 - v20 - (uint32_t)v7 + v27) % v21) << 3);
                    v44 = *(float_u *)v43;
                    v45 = *(float_u *)(v43 + 4);
                    local_128 = as_u32(*(float_u *)v31 * *(float_u *)v32 - *(float_u *)v33 * *(float_u *)v34 + as_f32(local_128) + (v30 * v37 - v29 * v36));
                    v46 = v24 + 4;
                    v47 = v39 * *(float_u *)v41;
                    v48 = v24 + 16;
                    v49 = v45 * *(float_u *)v48;
                    v50 = v24 + 12;
                    v51 = v45 * *(float_u *)v50;
                    local_128 = as_u32(as_f32(local_128) + (v39 * *(float_u *)v46 - v42));
                    v52 = v51 + v44 * *(float_u *)v48;
                    v53 = *(float_u *)v33 * *(float_u *)v32;
                    local_128 = as_u32(as_f32(local_128) + (v44 * *(float_u *)v50 - v49));
                    v54 = v53 + *(float_u *)v31 * *(float_u *)v34 + as_f32(local_124) + (v30 * v36 + v29 * v37) + (*(float_u *)v40 * *(float_u *)v46 + v47) + v52;
                    local_124 = as_u32(v54);
                    v24 = v24 + 32;
                    v26 = v16;
                    v27 = (uint32_t)v27 + v23;
                    v28 = v28 - 1;
                } while (v28 != 0);
                v55 = shadow_1;
                v56 = local_114;
                v17 = local_110;
                v7 = local_118;
                v57 = as_f32(local_128);
                v9 = shadow_0;
                v5 = local_108;
                if (v56 >= v55) {
                    v1 = v55;
                    goto continue_b15;
                }
                v1 = v55;
                v14 = local_f8;
                v15 = v56;
                v18 = v57;
                v19 = v54;
            }
            v58 = v5 + (v14 << 3);
            v59 = (uint32_t)v1 - v15;
            do {
                v60 = *(float_u *)(v58 + 4);
                v61 = *(float_u *)v58;
                v62 = v6 + ((uint64_t)(v16 % v9) << 3);
                v63 = v62 + 4;
                v57 = v18 + (v61 * *(float_u *)v62 - v60 * *(float_u *)v63);
                v54 = v19 + (v61 * *(float_u *)v63 + v60 * *(float_u *)v62);
                v58 = v58 + 8;
                v16 = v16 + (uint32_t)(v17 + v7);
                v18 = v57;
                v19 = v54;
                v59 = v59 - 1;
            } while (v59 != 0);
        continue_b15:
            v8 = local_11c;
            v64 = a6 + ((uint64_t)(uint32_t)(v17 + v7) << 3);
            *(float_u *)v64 = v57;
            *(float_u *)(v64 + 4) = v54;
            v65 = local_120 + 1;
            local_120 = v65;
            v13 = v65;
        } while (v13 < (uint32_t)v1);
        a3 = shadow_2;
        a4 = (void *)shadow_3;
    continue_b17:
        v66 = (uint32_t)v7 + 1;
        local_118 = v66;
        v7 = v66;
    } while (v66 < (uint32_t)a3);
    return;
}

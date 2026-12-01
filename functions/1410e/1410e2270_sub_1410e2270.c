/* sub_1410e2270 @ 0x1410e2270
 * 1141 bytes, 20 blocks, 269 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410e2304 __chkstk
 * structure: 10 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410e2270(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410e2270 sub_1410e2270 (1141 bytes)
// likely: that there is no result (heuristic)
void sub_1410e2270(uint32_t a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v4, v6, v8, v10, v11, v14, v17, v27, v28, v50, v51;
    int64_t v3;
    uint32_t v5, v9, v12, v13, v15, v16, v20, v21, v22, v23, v25, v26, v43, v48, v49, v58, v61;
    void *v7, *v24, *v35, *v36, *v38, *v40, *v42, *v54, *v56, *v60;
    float v18, v19, v29, v30, v31, v32, v33, v34, v37, v39, v41, v44, v45, v46, v47, v52, v53, v55, v57,
        v59;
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
    v3 = a1;
    v4 = v2 + 15;
    if (v4 <= v2) {
        v4 = 0xffffffffffffff0;
    }
    __chkstk();
    v5 = a1 / a2;
    local_11c = v5;
    local_118 = 0;
    v6 = (uint64_t)local_148 - (v4 & 0xfffffffffffffff0) + 32;
    local_108 = v6;
    local_110 = as_u32(1.0f / (float)v3);
    if ((uint32_t)a3 == 0) {
        return;
    }
    v7 = (void *)a5;
    v8 = 0;
    v9 = v5;
    do {
        if ((uint32_t)v1 == 0) goto continue_b17;
        v10 = 0;
        v11 = v6;
        do {
            v12 = (uint32_t)v10 + 1;
            *(uint64_u *)v11 = *(uint64_u *)(a4 + ((uint64_t)(uint32_t)(v10 + (uint32_t)v8 * (uint32_t)v1) << 3));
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
                v17 = v9 * v13;
                v18 = 0.0f;
                v19 = 0.0f;
            } else {
                v20 = v13 * v9;
                local_100 = v6 + 12;
                v21 = shadow_0;
                v22 = v20 + v8;
                v23 = (v22 + v20 + (uint32_t)v8) << 1;
                v24 = (void *)local_100;
                v25 = ((uint32_t)(v1 - 4) >> 2) + 1;
                local_114 = v25 << 2;
                local_f8 = (uint64_t)v25 << 2;
                v26 = 0;
                v27 = v22;
                v28 = v25;
                do {
                    v29 = *(float_u *)(v24 - 4);
                    v30 = *(float_u *)(v24 - 8);
                    v31 = *(float_u *)(v24 + 8);
                    v32 = *(float_u *)(v24 + 4);
                    v16 = v26 + v23;
                    v33 = *(float_u *)(v24 + 16);
                    v34 = *(float_u *)(v24 + 12);
                    v35 = v7 + ((uint64_t)(v26 % v21) << 3);
                    v36 = v24 - 12;
                    v37 = as_f32(*(uint32_u *)(v35 + 4) ^ 0x80000000);
                    v38 = v7 + ((uint64_t)((uint32_t)v27 % v21) << 3);
                    v39 = as_f32(*(uint32_u *)(v38 + 4) ^ 0x80000000);
                    v40 = v7 + ((uint64_t)((uint32_t)((v22 << 1) - v20 - (uint32_t)v8 + v27) % v21) << 3);
                    v41 = *(float_u *)v40;
                    v42 = v7 + ((uint64_t)((uint32_t)(v22 * 3 - v20 - (uint32_t)v8 + v27) % v21) << 3);
                    v43 = *(uint32_u *)(v42 + 4);
                    v44 = *(float_u *)v42;
                    v45 = as_f32(*(uint32_u *)(v40 + 4) ^ 0x80000000);
                    local_128 = as_u32(*(float_u *)v35 * *(float_u *)v36 - v30 * v37 + as_f32(local_128) + (v29 * *(float_u *)v38 - *(float_u *)v24 * v39));
                    v46 = as_f32(v43 ^ 0x80000000);
                    local_128 = as_u32(as_f32(local_128) + (v41 * v32 - v31 * v45));
                    v47 = *(float_u *)v36 * v37;
                    local_128 = as_u32(as_f32(local_128) + (v44 * v34 - v33 * v46));
                    v19 = v47 + *(float_u *)v35 * v30 + as_f32(local_124) + (*(float_u *)v24 * *(float_u *)v38 + v29 * v39) + (v32 * v45 + v41 * v31) + (v34 * v46 + v44 * v33);
                    local_124 = as_u32(v19);
                    v24 = v24 + 32;
                    v26 = v16;
                    v27 = (uint32_t)v27 + v23;
                    v28 = v28 - 1;
                } while (v28 != 0);
                v48 = shadow_1;
                v49 = local_114;
                v8 = local_118;
                v13 = local_120;
                v18 = as_f32(local_128);
                v3 = shadow_0;
                v6 = local_108;
                if (v49 >= v48) {
                    v17 = v20;
                    v1 = v48;
                    goto continue_b15;
                }
                v1 = v48;
                v14 = local_f8;
                v15 = v49;
                v17 = v20;
            }
            v50 = v6 + (v14 << 3);
            v51 = (uint32_t)v1 - v15;
            do {
                v52 = *(float_u *)(v50 + 4);
                v53 = *(float_u *)v50;
                v54 = v7 + ((uint64_t)(v16 % (uint32_t)v3) << 3);
                v55 = as_f32(*(uint32_u *)(v54 + 4) ^ 0x80000000);
                v18 = v53 * *(float_u *)v54 - v52 * v55 + v18;
                v19 = v52 * *(float_u *)v54 + v53 * v55 + v19;
                v50 = v50 + 8;
                v16 = v16 + (uint32_t)(v17 + v8);
                v51 = v51 - 1;
            } while (v51 != 0);
        continue_b15:
            v56 = (void *)a6;
            v57 = v18 * as_f32(local_110);
            v58 = v13 + 1;
            v9 = local_11c;
            v59 = v19 * as_f32(local_110);
            local_120 = v58;
            v60 = v56 + ((uint64_t)(uint32_t)(v17 + v8) << 3);
            *(float_u *)v60 = v57;
            *(float_u *)(v60 + 4) = v59;
            v13 = v58;
        } while (v13 < (uint32_t)v1);
        a3 = shadow_2;
        a4 = (void *)shadow_3;
    continue_b17:
        v61 = (uint32_t)v8 + 1;
        local_118 = v61;
        v8 = v61;
    } while (v61 < (uint32_t)a3);
    return;
}

/* sub_1410e1d30 @ 0x1410e1d30
 * 1340 bytes, 6 blocks, 263 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410e1d30(i32 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9}; writes {rax, xmm0}; preserves {rcx, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410e1d30 sub_1410e1d30 (1340 bytes)
// likely: that there is no result (heuristic)
void sub_1410e1d30(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v3, v4, v6, v71, v75, v79;
    void *v2, *v7, *v10, *v13, *v17, *v18, *v21, *v23, *v26, *v29, *v30, *v51, *v72, *v73, *v74, *v76,
        *v77, *v78, *v80;
    uint64_t v5, v16, v55;
    float v8, v9, v11, v12, v14, v15, v19, v20, v22, v24, v25, v27, v28, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v53, v54, v56, v57,
        v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    v1 = (uint32_t)a1 >> 3;
    if (v1 != 0) {
        v2 = (void *)shadow_3;
        v3 = a1 * 3;
        v4 = ((uint32_t)a1 >> 2) & 0x1fffffff;
        local_f4 = (v1 << 1) - v4;
        local_f0 = v1 * 3 - v4;
        local_ec = (v1 << 2) - v4;
        local_e4 = v1 * 5 - v4;
        local_e0 = v1 * 7 - v4;
        v5 = v4;
        do {
            v6 = v5 + -v4;
            v7 = v2 + ((uint64_t)(uint32_t)(v5 + (v1 - v4)) << 3);
            v8 = *(float_u *)v7;
            v9 = *(float_u *)(v7 + 4);
            v2 = (void *)shadow_3;
            shadow_0 = as_u32(v9);
            local_118 = as_u32(v8);
            v10 = v2 + ((uint64_t)(uint32_t)(v5 + ((v3 >> 3) - v4)) << 3);
            v11 = *(float_u *)v10;
            v12 = *(float_u *)(v10 + 4);
            v13 = v2 + ((uint64_t)(uint32_t)(v5 + ((((uint32_t)a1 >> 1) & 0x1fffffff) - v4)) << 3);
            v14 = *(float_u *)v13;
            v15 = *(float_u *)(v13 + 4);
            v16 = (uint64_t)v6 << 3;
            v17 = v2 + v16;
            v18 = v2 + ((uint64_t)(uint32_t)(v5 + (((uint32_t)(a1 * 5) >> 3) - v4)) << 3);
            v19 = *(float_u *)(v18 + 4);
            v20 = *(float_u *)v18;
            v21 = v17 + 4;
            v22 = v15 + *(float_u *)v21;
            local_114 = as_u32(v14 + *(float_u *)v17);
            v23 = v2 + ((uint64_t)(uint32_t)(v5 + ((v3 << 1 >> 3) - v4)) << 3);
            v24 = *(float_u *)v23;
            v25 = *(float_u *)(v23 + 4);
            v26 = v2 + ((uint64_t)(uint32_t)(v5 + ((((uint32_t)a1 * 7) >> 3) - v4)) << 3);
            v27 = *(float_u *)v26;
            v28 = *(float_u *)(v26 + 4);
            v29 = v2 + (v5 << 3);
            v30 = v29 + 4;
            v31 = v25 + *(float_u *)v30;
            v32 = v27 + v11;
            local_10c = as_u32(v19 + v9);
            v33 = *(float_u *)v17 - v14;
            local_110 = as_u32(v20 + v8);
            v34 = v24 + *(float_u *)v29;
            v35 = as_f32(local_110);
            v36 = *(float_u *)v21 - v15;
            v37 = as_f32(local_118) - v20;
            local_104 = as_u32(v11 - v27);
            v38 = v28 + v12;
            local_100 = as_u32(v33);
            v39 = as_f32(local_10c);
            local_fc = as_u32(v36);
            v40 = as_f32(shadow_0) - v19;
            local_118 = as_u32(v37);
            v41 = *(float_u *)v30 - v25;
            local_108 = as_u32(v12 - v28);
            v42 = as_f32(local_114);
            v43 = v38 + v39;
            shadow_0 = as_u32(v40);
            v44 = v31 + v22;
            v45 = v22 - v31;
            v46 = v34 + v42;
            v47 = v42 - v34;
            local_f8 = as_u32(*(float_u *)v29 - v24);
            v48 = v32 + v35;
            v49 = v35 - v32;
            v50 = v38 - v39;
            v51 = (void *)a6;
            v52 = as_f32(local_104);
            v53 = as_f32(local_108);
            v54 = as_f32(shadow_0);
            v55 = a6 + v16;
            *(float_u *)v55 = v48 + v46;
            *(float_u *)(v55 + 4) = v43 + v44;
            local_e8 = as_u32(v44 - v43);
            v56 = as_f32(local_100);
            v57 = as_f32(local_118);
            local_114 = as_u32(v47 + v50);
            local_10c = as_u32(v46 - v48);
            v58 = as_f32(local_fc);
            local_110 = as_u32(v49 + v45);
            v59 = (v53 + v54) * -0.70710677f;
            v60 = (v54 - v53) * 0.70710677f;
            v61 = v56 - v59;
            v62 = (v52 + v57) * 0.70710677f;
            v63 = v59 + v56;
            v64 = (v57 - v52) * 0.70710677f;
            v65 = v58 - v62;
            v66 = v60 - as_f32(local_f8);
            v67 = v60 + as_f32(local_f8);
            v68 = v62 + v58;
            v69 = v64 + v41;
            v70 = v64 - v41;
            v71 = local_10c;
            v72 = v51 + ((uint64_t)(v1 + v6) << 3);
            *(float_u *)v72 = v69 + v61;
            *(float_u *)(v72 + 4) = v66 + v65;
            v73 = v51 + ((uint64_t)(local_f4 + (uint32_t)v5) << 3);
            *(float_u *)v73 = v47 - v50;
            *(float_u *)(v73 + 4) = v45 - v49;
            v74 = v51 + ((uint64_t)(local_f0 + (uint32_t)v5) << 3);
            *(float_u *)v74 = v61 - v69;
            v75 = local_114;
            *(float_u *)(v74 + 4) = v65 - v66;
            v76 = v51 + ((uint64_t)(local_ec + (uint32_t)v5) << 3);
            *(uint32_u *)v76 = v71;
            *(uint32_u *)(v76 + 4) = local_e8;
            v77 = v51 + ((uint64_t)(local_e4 + (uint32_t)v5) << 3);
            *(float_u *)v77 = v63 - v70;
            *(float_u *)(v77 + 4) = v68 - v67;
            v78 = v51 + ((uint64_t)(uint32_t)(v5 + (v1 * 6 - v4)) << 3);
            *(uint32_u *)v78 = v75;
            *(uint32_u *)(v78 + 4) = local_110;
            v79 = (uint32_t)v5 + 1;
            v80 = v51 + ((uint64_t)(local_e0 + (uint32_t)v5) << 3);
            *(float_u *)v80 = v70 + v63;
            *(float_u *)(v80 + 4) = v67 + v68;
            v5 = v79;
        } while (v79 - v4 < v1);
    }
    return;
}

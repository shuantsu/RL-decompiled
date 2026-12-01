/* sub_1407b4210 @ 0x1407b4210
 * 1298 bytes, 23 blocks, 298 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b4290 sub_1407d4a90
 *   0x1407b42ad sub_1407d4a90
 * structure: 9 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1407b4210(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407b4210_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b4210_1) == 12, "");

struct s_1407b4210_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b4210_2) == 104, "");

struct s_1407b4210_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b4210_0) == 12, "");

// 0x1407b4210 sub_1407b4210 (1298 bytes)
// likely: the result (heuristic)
struct s_1407b4210_0 *sub_1407b4210(struct s_1407b4210_0 *a1, struct s_1407b4210_1 *a2, struct s_1407b4210_2 *a3, uint32_t a4)
{
    int32_t v1, v4, v7, v47, v48, v63;
    uint64_t v2, v5, v11, v12, v16, v17, v20, v24, v29, v30, v33, v38, v39, v43, v52, v56;
    void *v3, *v6, *v18, *v59, *v61;
    float v8, v9, v10, v13, v14, v15, v19, v21, v22, v23, v25, v26, v27, v28, v31, v32, v34, v35, v36,
        v37, v40, v41, v42, v44, v45, v46, v51, v53, v54, v55, v57, v58, v60, v64, v66, v67, v68, v69,
        v70, v71, v72, v73;
    uint128_t v49, v50;
    int64_t v62;
    uint16_t v65;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;

    v1 = a2->f0x8_32;
    if (a4 == 0) {
        if (v1 <= 2) {
            a1->f0x0_64 = 0;
            a1->f0x8_32 = 0;
            return a1;
        }
        v2 = a2->f0x0_64;
        v3 = (void *)a3->f0x60_64;
        v4 = v1 - 2;
        v5 = v2 + 2;
        if (v1 >= 4) {
            v6 = (void *)v2;
            v7 = 0;
            v8 = 0.0f;
            v9 = 0.0f;
            v10 = 0.0f;
            v11 = 2;
            do {
                v12 = (uint64_t)*(uint16_u *)v6 * 56 + (uint64_t)v3;
                v13 = *(float_u *)(v12 + 4);
                v14 = *(float_u *)(v12 + 8);
                v15 = *(float_u *)v12;
                v16 = v7 < v4 ? v5 + 2 : v2;
                v17 = (uint64_t)*(uint16_u *)v5 * 56 + (uint64_t)v3;
                v18 = (void *)(v17 + 4);
                v19 = *(float_u *)(v17 + 8);
                v20 = (uint64_t)*(uint16_u *)(v6 + 2) * 56 + (uint64_t)v3;
                v21 = *(float_u *)(v20 + 8);
                v22 = *(float_u *)v20;
                v23 = *(float_u *)v17;
                v24 = (uint64_t)*(uint16_u *)v16 * 56 + (uint64_t)v3;
                v25 = *(float_u *)(v24 + 8);
                v26 = *(float_u *)(v24 + 4);
                v27 = *(float_u *)(v20 + 4);
                v28 = *(float_u *)v24;
                v29 = (int32_t)(v11 - 1) < v4 ? v16 + 2 : v2;
                v30 = (uint64_t)*(uint16_u *)(v6 + 4) * 56 + (uint64_t)v3;
                v31 = *(float_u *)(v30 + 4);
                v32 = *(float_u *)(v30 + 8);
                v33 = (uint64_t)*(uint16_u *)v29 * 56 + (uint64_t)v3;
                v34 = *(float_u *)(v33 + 8);
                v35 = *(float_u *)(v33 + 4);
                v36 = *(float_u *)v33;
                v37 = *(float_u *)v30;
                v38 = (int32_t)v11 < v4 ? v29 + 2 : v2;
                v39 = (uint64_t)*(uint16_u *)(v6 + 6) * 56 + (uint64_t)v3;
                v40 = *(float_u *)(v39 + 4);
                v41 = *(float_u *)(v39 + 8);
                v42 = *(float_u *)v39;
                v43 = (uint64_t)*(uint16_u *)v38 * 56 + (uint64_t)v3;
                v44 = *(float_u *)(v43 + 8);
                v45 = *(float_u *)(v43 + 4);
                v46 = *(float_u *)v43;
                v5 = (int32_t)(v11 + 1) < v4 ? v38 + 2 : v2;
                v6 = v6 + 8;
                v8 = (v44 + v41) * (v40 - v45) + ((v31 - v35) * (v34 + v32) + ((v25 + v21) * (v27 - v26) + ((v13 - *(float_u *)v18) * (v19 + v14) + v8)));
                v47 = v7 + 4;
                v9 = (v46 + v42) * (v41 - v44) + ((v32 - v34) * (v36 + v37) + ((v28 + v22) * (v21 - v25) + ((v23 + v15) * (v14 - v19) + v9)));
                v10 = (v45 + v40) * (v42 - v46) + ((v37 - v36) * (v35 + v31) + ((v26 + v27) * (v22 - v28) + ((v15 - v23) * (v13 + *(float_u *)v18) + v10)));
                v7 = v47;
                v11 = (uint32_t)v11 + 4;
            } while (v7 < v1 - 3);
            v48 = v47;
            v49 = (uint128_t)as_u32(v8);
            v50 = (uint128_t)as_u32(v9);
            v51 = v10;
            goto L_b12;
        }
        v6 = (void *)v2;
        v48 = 0;
        v49 = 0;
        v50 = 0;
        v51 = 0.0f;
    L_b11:
        v52 = (uint64_t)*(uint16_u *)v6 * 56 + (uint64_t)v3;
        v53 = *(float_u *)(v52 + 4);
        v54 = *(float_u *)(v52 + 8);
        v55 = *(float_u *)v52;
        v56 = (uint64_t)*(uint16_u *)v5 * 56 + (uint64_t)v3;
        v57 = *(float_u *)(v56 + 8);
        v58 = *(float_u *)v56;
        v59 = (void *)(v56 + 4);
        v6 = v6 + 2;
        v5 = v48 < v4 ? v5 + 2 : v2;
        v49 = insert128(v49, as_u32(as_f32((uint32_t)v49) + (v53 - *(float_u *)v59) * (v57 + v54)), 0, 32);
        v50 = insert128(v50, as_u32(as_f32((uint32_t)v50) + (v58 + v55) * (v54 - v57)), 0, 32);
        v51 = v51 + (v55 - v58) * (v53 + *(float_u *)v59);
        v48 = v48 + 1;
    L_b12:
        if (v48 < v1) goto L_b11;
        v60 = v51;
    } else if (v1 < 1) {
        v50 = 0;
        v49 = 0;
        v60 = 0.0f;
    } else {
        v61 = (void *)a2->f0x0_64;
        v62 = 0;
        v63 = 1;
        v49 = 0;
        v50 = 0;
        v64 = 0.0f;
        do {
            sub_1407d4a90(a3, &local_98, *(uint16_u *)(v61 + (v62 << 1)), a4);
            v65 = *(uint16_u *)(v61 + ((int64_t)(v63 % v1) << 1));
            sub_1407d4a90(a3, &local_a8, v65, a4);
            v66 = as_f32(local_a0);
            v67 = as_f32(local_94);
            v68 = as_f32(local_90);
            v69 = as_f32(local_a4);
            v70 = as_f32(local_a8);
            v62 = v62 + 1;
            v49 = insert128(v49, as_u32(as_f32((uint32_t)v49) + (v66 + v68) * (v67 - v69)), 0, 32);
            v71 = as_f32(local_98);
            v50 = insert128(v50, as_u32(as_f32((uint32_t)v50) + (v70 + v71) * (v68 - v66)), 0, 32);
            v60 = v64 + (v71 - v70) * (v69 + v67);
            v63 = v63 + 1;
            v64 = v60;
        } while (v62 < v1);
    }
    v72 = as_f32((uint32_t)v50) * as_f32((uint32_t)v50) + as_f32((uint32_t)v49) * as_f32((uint32_t)v49) + v60 * v60;
    if (!f32_unordered(v72, 1.0f) && !f32_lessgreater(v72, 1.0f)) {
        a1->f0x0_64 = v_shuffle32x4(v49, v50, 0, 4, 1, 5);
        a1->f0x8_f32 = v60;
        return a1;
    }
    if (!(1e-8f > v72)) {
        v73 = 1.0f / f32_sqrt(v72);
        a1->f0x0_f32 = v73 * as_f32((uint32_t)v49);
        a1->f0x4_f32 = v73 * as_f32((uint32_t)v50);
        a1->f0x8_f32 = v73 * v60;
        return a1;
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return a1;
}

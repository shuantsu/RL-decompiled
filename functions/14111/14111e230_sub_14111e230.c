/* sub_14111e230 @ 0x14111e230
 * 791 bytes, 13 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14111e230(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14111e230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[128];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111e230_0) == 288, "");

// 0x14111e230 sub_14111e230 (791 bytes)
// likely: the result (heuristic)
int32_t sub_14111e230(struct s_14111e230_0 *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v4, v5, v9, v45;
    uint32_t v2, v7, v8, v10, v11, v12, v30, v32, v33, v34, v35, v36;
    bool v3;
    void *v6, *v21, *v31;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28, v29, v37, v38,
        v39, v40, v41, v42, v43, v44, v46, v47, v48, v49, v50, v51, v52, v53;

    v1 = (uint32_t)a3;
    v2 = (uint32_t)a3 & 3;
    v3 = v2 == 0;
    if (v3) {
        v4 = v1;
    } else {
        v5 = 4 - v2;
        v6 = a2 + (v1 << 2);
        v7 = v5;
        do {
            *(uint32_u *)v6 = 0;
            v6 = v6 + 4;
            v7 = v7 - 1;
        } while (v7 != 0);
        v4 = (uint32_t)(v5 + a3);
    }
    v8 = a1->f0x80_32;
    v9 = (uint64_t)a2 + (v4 << 2);
    v10 = a1->f0x84_32;
    v11 = a1->f0x88_32;
    v12 = a1->f0x8c_32;
    v13 = *(uint128_u *)a1;
    v14 = *(uint128_u *)((void *)a1 + 16);
    v15 = *(uint128_u *)((void *)a1 + 32);
    v16 = *(uint128_u *)((void *)a1 + 48);
    v17 = *(uint128_u *)((void *)a1 + 64);
    v18 = *(uint128_u *)((void *)a1 + 80);
    v19 = *(uint128_u *)((void *)a1 + 96);
    v20 = *(uint128_u *)((void *)a1 + 112);
    if ((uint64_t)a2 < v9) {
        v21 = a2;
        v22 = ((uint128_t)v10 << 96) | (((uint128_t)v10 << 64) | (((uint64_t)v10 << 32) | v10));
        v23 = ((uint128_t)v8 << 96) | (((uint128_t)v8 << 64) | (((uint64_t)v8 << 32) | v8));
        v24 = ((uint128_t)v11 << 96) | (((uint128_t)v11 << 64) | (((uint64_t)v11 << 32) | v11));
        v25 = ((uint128_t)v12 << 96) | (((uint128_t)v12 << 64) | (((uint64_t)v12 << 32) | v12));
        do {
            v26 = *(uint128_u *)v21;
            v27 = v_shuffle32x4(v26, v26, 2, 2, 6, 6);
            v28 = v_shuffle32x4(v26, v26, 3, 3, 7, 7);
            v29 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v15), v_fadd32x4(v_fmul32x4(v27, v14), v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v26, v13), v_fmul32x4(v17, v23)), v_fmul32x4(v18, v22)), v_fmul32x4(v19, v24)), v_fmul32x4(v20, v25)))), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 4, 4), v16));
            *(uint128_u *)(a4 - (uint64_t)a2 + (uint64_t)v21) = v29;
            v21 = v21 + 16;
            v24 = v_shuffle32x4(v29, v29, 3, 3, 7, 7);
            v25 = v_shuffle32x4(v29, v29, 2, 2, 6, 6);
            v22 = v27;
            v23 = v28;
        } while ((uint64_t)v21 < v9);
        v8 = v28;
        v10 = v27;
        v11 = v24;
        v12 = v25;
    }
    a1->f0x80_32 = v8;
    a1->f0x84_32 = v10;
    a1->f0x88_32 = v11;
    a1->f0x8c_32 = v12;
    if (!v3) {
        v30 = 4 - v2;
        v31 = a4 + (v1 << 2);
        v32 = v30;
        do {
            *(uint32_u *)v31 = 0;
            v31 = v31 + 4;
            v32 = v32 - 1;
        } while (v32 != 0);
        a3 = (uint32_t)a3 + v30;
    }
    v33 = a1->f0x110_32;
    v34 = a1->f0x114_32;
    v35 = a1->f0x118_32;
    v36 = a1->f0x11c_32;
    v37 = *(uint128_u *)((void *)a1 + 144);
    v38 = *(uint128_u *)((void *)a1 + 160);
    v39 = *(uint128_u *)((void *)a1 + 176);
    v40 = *(uint128_u *)((void *)a1 + 192);
    v41 = *(uint128_u *)((void *)a1 + 208);
    v42 = *(uint128_u *)((void *)a1 + 224);
    v43 = *(uint128_u *)((void *)a1 + 240);
    v44 = *(uint128_u *)((void *)a1 + 256);
    v45 = (uint64_t)a4 + ((uint64_t)(uint32_t)a3 << 2);
    if ((uint64_t)a4 < v45) {
        v46 = ((uint128_t)v34 << 96) | (((uint128_t)v34 << 64) | (((uint64_t)v34 << 32) | v34));
        v47 = ((uint128_t)v33 << 96) | (((uint128_t)v33 << 64) | (((uint64_t)v33 << 32) | v33));
        v48 = ((uint128_t)v35 << 96) | (((uint128_t)v35 << 64) | (((uint64_t)v35 << 32) | v35));
        v49 = ((uint128_t)v36 << 96) | (((uint128_t)v36 << 64) | (((uint64_t)v36 << 32) | v36));
        do {
            v50 = *(uint128_u *)a4;
            v51 = v_shuffle32x4(v50, v50, 2, 2, 6, 6);
            v52 = v_shuffle32x4(v50, v50, 3, 3, 7, 7);
            v53 = v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), v39), v_fadd32x4(v_fmul32x4(v51, v38), v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v41, v47), v_fmul32x4(v50, v37)), v_fmul32x4(v42, v46)), v_fmul32x4(v43, v48)), v_fmul32x4(v44, v49)))), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 4, 4), v40));
            *(uint128_u *)a4 = v53;
            a4 = a4 + 16;
            v48 = v_shuffle32x4(v53, v53, 3, 3, 7, 7);
            v49 = v_shuffle32x4(v53, v53, 2, 2, 6, 6);
            v46 = v51;
            v47 = v52;
        } while ((uint64_t)a4 < v45);
        v35 = v48;
        v36 = v49;
        v33 = v52;
        v34 = v51;
    }
    a1->f0x118_32 = v35;
    a1->f0x11c_32 = v36;
    a1->f0x110_32 = v33;
    a1->f0x114_32 = v34;
    return a3;
}

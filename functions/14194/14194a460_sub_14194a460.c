/* sub_14194a460 @ 0x14194a460
 * 1495 bytes, 30 blocks, 328 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14194a4b7 sub_141949840
 *   0x14194a4c8 sub_141949e00
 *   0x14194a6f8 sub_1419228c0
 * structure: 16 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14194a460(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141949840_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14194a460_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[136];
    uint64_t f0xc0_64; /* pointer */
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[8];
    uint64_t f0xd8_64; /* pointer */
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[8];
    uint8_t f0xf0_8;
    uint8_t f0xf1_8;
    uint8_t f0xf2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194a460_0) == 243, "");

struct s_141949840_1; /* likely: accessed elsewhere (types.h) */

// 0x14194a460 sub_14194a460 (1495 bytes)
// likely: the result (heuristic)
uint64_t sub_14194a460(struct s_14194a460_0 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v3, v32, v40, v41, v53, v82;
    int32_t v2;
    uint64_t v4, v5, v6, v7, v8, v13, v14, v19, v20, v21, v26, v31, v33, v34, v35, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v54, v56, v57, v75, v76;
    float v9, v10, v15, v16, v22, v23, v27, v28, v37, v39, v52, v55, v58, v59, v60, v62, v63, v64, v65,
        v67, v68, v69, v70, v71, v72, v73, v74, v78, v80;
    void *v11, *v12, *v17, *v18, *v24, *v25, *v29, *v30, *v36, *v38, *v61, *v66, *v77, *v79;
    int64_t v51, v81;
    uint8_t local_d8[16];
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0xf0_8 == 0) {
        return (uint64_t)ret_addr;
    }
    v1 = a5;
    if (a1->f0xf1_8 == 0) {
        sub_141949840(a1, a7, a2, a3, v1);
    }
    if (a1->f0xf2_8 != 0) {
        sub_141949e00(a1);
    }
    if ((uint32_t)((int64_t)(a1->f0xe0_64 - a1->f0xd8_64) / 12) == a2) {
        if ((int32_t)a2 < 4) {
            v2 = 0;
        } else {
            v3 = ((a2 - 4) >> 2) + 1;
            v4 = v1 << 1;
            v5 = 0;
            v6 = v3;
            do {
                v7 = (uint32_t)(v4 + v1 * 0xfffffffe) + (uint64_t)a4;
                v8 = v5 + a1->f0xd8_64;
                v9 = *(float_u *)(v8 + 4) * 0.9f;
                v10 = *(float_u *)(v8 + 8) * 0.9f;
                *(float_u *)v7 = *(float_u *)v8 * 0.9f + *(float_u *)v7;
                v11 = (void *)(v7 + 4);
                *(float_u *)v11 = v9 + *(float_u *)v11;
                v12 = (void *)(v7 + 8);
                *(float_u *)v12 = v10 + *(float_u *)v12;
                v13 = (uint32_t)(-v1 + v4) + (uint64_t)a4;
                v14 = v5 + a1->f0xd8_64;
                v15 = *(float_u *)(v14 + 16) * 0.9f;
                v16 = *(float_u *)(v14 + 20) * 0.9f;
                *(float_u *)v13 = *(float_u *)(v14 + 12) * 0.9f + *(float_u *)v13;
                v17 = (void *)(v13 + 4);
                *(float_u *)v17 = v15 + *(float_u *)v17;
                v18 = (void *)(v13 + 8);
                *(float_u *)v18 = v16 + *(float_u *)v18;
                v19 = (uint32_t)(v4 + v1) + (uint64_t)a4;
                v20 = v5 + a1->f0xd8_64;
                v21 = (uint32_t)v4 + (uint64_t)a4;
                v22 = *(float_u *)(v20 + 28) * 0.9f;
                v23 = *(float_u *)(v20 + 32) * 0.9f;
                *(float_u *)v21 = *(float_u *)(v20 + 24) * 0.9f + *(float_u *)v21;
                v24 = (void *)(v21 + 4);
                *(float_u *)v24 = v22 + *(float_u *)v24;
                v25 = (void *)(v21 + 8);
                *(float_u *)v25 = v23 + *(float_u *)v25;
                v26 = v5 + a1->f0xd8_64;
                v27 = *(float_u *)(v26 + 40) * 0.9f;
                v28 = *(float_u *)(v26 + 44) * 0.9f;
                *(float_u *)v19 = *(float_u *)(v26 + 36) * 0.9f + *(float_u *)v19;
                v29 = (void *)(v19 + 4);
                *(float_u *)v29 = v27 + *(float_u *)v29;
                v30 = (void *)(v19 + 8);
                *(float_u *)v30 = v28 + *(float_u *)v30;
                v4 = (uint32_t)v4 + (v1 << 2);
                v5 = v5 + 48;
                v6 = v6 - 1;
            } while (v6 != 0);
            v2 = v3 << 2;
        }
        if (v2 < (int32_t)a2) {
            v31 = (int64_t)v2 * 12;
            v32 = v2 * v1;
            v33 = a2 - v2;
            do {
                v34 = v31 + a1->f0xd8_64;
                v35 = v32 + (uint64_t)a4;
                v36 = (void *)(v35 + 4);
                v37 = *(float_u *)(v34 + 4) * 0.9f + *(float_u *)v36;
                v38 = (void *)(v35 + 8);
                v39 = *(float_u *)(v34 + 8) * 0.9f + *(float_u *)v38;
                *(float_u *)v35 = *(float_u *)v34 * 0.9f + *(float_u *)v35;
                *(float_u *)v36 = v37;
                *(float_u *)v38 = v39;
                v31 = v31 + 12;
                v32 = v32 + v1;
                v33 = v33 - 1;
            } while (v33 != 0);
        }
    }
    sub_1419228c0((void *)a1 + 216, a2, local_d8);
    if (a2 < 4) {
        v40 = 0;
    } else {
        v41 = ((a2 - 4) >> 2) + 1;
        v42 = 0;
        v43 = v41;
        do {
            v42 = v42 + 48;
            v44 = v42 + a1->f0xd8_64;
            *(uint64_u *)(v44 - 44) = 0;
            *(uint32_u *)(v44 - 48) = 0;
            v45 = v42 + a1->f0xd8_64;
            *(uint64_u *)(v45 - 32) = 0;
            *(uint32_u *)(v45 - 36) = 0;
            v46 = v42 + a1->f0xd8_64;
            *(uint64_u *)(v46 - 20) = 0;
            *(uint32_u *)(v46 - 24) = 0;
            v47 = v42 + a1->f0xd8_64;
            *(uint64_u *)(v47 - 8) = 0;
            *(uint32_u *)(v47 - 12) = 0;
            v43 = v43 - 1;
        } while (v43 != 0);
        v40 = v41 << 2;
    }
    if (v40 < a2) {
        v48 = (uint64_t)v40 * 12;
        v49 = a2 - v40;
        do {
            v48 = v48 + 12;
            v50 = v48 + a1->f0xd8_64;
            *(uint64_u *)(v50 - 8) = 0;
            *(uint32_u *)(v50 - 12) = 0;
            v49 = v49 - 1;
        } while (v49 != 0);
    }
    v51 = a1->f0xc8_64 - a1->f0xc0_64;
    if ((uint32_t)(v51 / 12) == 0) {
        return (uint64_t)((int64_t)mulhi_s64((uint64_t)v51, 0x2aaaaaaaaaaaaaab) >> 1) >> 63;
    }
    v52 = as_f32(a6);
    v53 = 0;
    do {
        v54 = a1->f0xc0_64 + (uint64_t)v53 * 12;
        v55 = v52 * *(float_u *)(v54 + 8);
        v56 = *(uint32_u *)(v54 + 4) * v1 + (uint64_t)a4;
        v57 = *(uint32_u *)v54 * v1 + (uint64_t)a4;
        v58 = *(float_u *)v57;
        v59 = *(float_u *)(v57 + 4);
        v60 = *(float_u *)v56;
        v61 = (void *)(v56 + 4);
        v62 = *(float_u *)v61;
        v63 = v58 - v60;
        v64 = *(float_u *)(v57 + 8);
        v65 = v59 - v62;
        v66 = (void *)(v56 + 8);
        v67 = *(float_u *)v66;
        v68 = v64 - v67;
        v69 = v65 * v65 + v63 * v63 + v68 * v68;
        if (!(v69 > v55 * v55)) goto continue_b24;
        shadow_0 = as_u32(v69);
        shadow_0 = 1597463174 - ((int32_t)shadow_0 >> 1);
        v70 = as_f32(shadow_0);
        v71 = (1.5f - v69 * 0.5f * v70 * v70) * v70 * v55;
        v72 = v58 - v63 * v71 - v60;
        v73 = v59 - v65 * v71 - v62;
        v74 = v64 - v68 * v71 - v67;
        *(float_u *)v56 = v60 + v72;
        *(float_u *)v61 = v62 + v73;
        *(float_u *)v66 = v67 + v74;
        v75 = *(uint32_u *)v54;
        if (!(0.0f >= *(float_u *)(a1->f0x30_64 + (v75 << 4)))) {
            v76 = a1->f0xd8_64 + v75 * 12;
            v77 = (void *)(v76 + 4);
            v78 = *(float_u *)v77 - v73;
            *(float_u *)v76 = *(float_u *)v76 - v72;
            v79 = (void *)(v76 + 8);
            v80 = *(float_u *)v79 - v74;
            *(float_u *)v77 = v78;
            *(float_u *)v79 = v80;
        }
    continue_b24:
        v81 = a1->f0xc8_64 - a1->f0xc0_64;
        v82 = v53 + 1;
        v53 = v82;
    } while (v53 < (uint32_t)(v81 / 12));
    return (uint64_t)((int64_t)mulhi_s64((uint64_t)v81, 0x2aaaaaaaaaaaaaab) >> 1) >> 63;
}

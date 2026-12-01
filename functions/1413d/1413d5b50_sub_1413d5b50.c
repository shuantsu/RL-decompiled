/* sub_1413d5b50 @ 0x1413d5b50
 * 1428 bytes, 55 blocks, 344 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d5b8b (indirect)
 *   0x1413d5c24 sqrtf (import)
 *   0x1413d5c67 sub_1413d5090
 *   0x1413d5c76 sub_14135f700
 *   0x1413d5c85 sub_14135f700
 *   0x1413d5d62 sub_141431430
 *   0x1413d5d78 sub_1413d4760
 *   0x1413d5d91 (indirect)
 *   0x1413d5dc8 (indirect)
 *   0x1413d5ecd sub_141462000
 *   0x1413d5fa9 sub_141461800
 *   0x1413d5fc1 (indirect)
 *   0x1413d5fd8 sub_141430cc0
 *   0x1413d60b6 sub_14135f700
 *   0x1413d60c5 sub_14135f700
 * structure: 27 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1413d5b50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413d5090_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413d5090_0; /* likely: accessed elsewhere (types.h) */

struct s_1413d4760_1; /* likely: accessed elsewhere (types.h) */

struct s_1413d5b50_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d5b50_32) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1413d5b50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[48];
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[164];
    uint64_t f0x140_64; /* pointer */
    uint8_t _pad_0x148[8];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[20];
    uint64_t f0x168_64; /* pointer */
    uint8_t _pad_0x170[8];
    uint64_t f0x178_64; /* pointer */
    uint8_t _pad_0x180[8];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[16];
    uint64_t f0x1a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d5b50_33) == 424, "");

struct s_141431430_1; /* likely: accessed elsewhere (types.h) */

struct s_1413d5b50_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d5b50_34) == 16, "");

// 0x1413d5b50 sub_1413d5b50 (1428 bytes)
// likely: the result (heuristic)
uint64_t sub_1413d5b50(struct s_1413d5090_0 *a1, void *a2, struct s_1413d4760_1 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v31, *v42, *v43, *v63;
    uint64_t v2, v37, v38, v39, v47, v49, v53, v54, v57, v58, v61, v62, v64, v66;
    uint32_t v3, v5, v22, v23, v24, v25, v26, v27, v30, v36, v40, v41, v44, v45, v46, v50, v51, v52, v55,
        v56, v59, v60, v65, v69;
    struct s_1413d5b50_32 *v4;
    float v6, v7, v8, v12, v13, v14, v17, v18, v21, v32, v33, v34, v35, v67, v68;
    uint128_t v9, v10, v11, v15, v16, v19, v20;
    struct s_1413d5b50_33 *v28;
    struct s_141431430_1 *v29;
    uint8_t v48;
    struct s_14135f700_0 *v70;
    struct s_14135f700_0 *v71;
    struct s_14135f700_0 *v72;
    struct s_14135f700_0 *v73;
    uint8_t local_a8[16];
    uint32_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_80[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    v1 = *(ptr_u *)a2;
    v2 = a4;
    *(uint128_u *)local_80 = 0;
    VTCALL(v1, 5)(a2, v2, &local_98) /* likely */;
    v3 = local_90;
    v4 = (struct s_1413d5b50_32 *)a5;
    v5 = v3 & 6;
    if (v5 == 0) {
        v6 = v4->f0x10_f32 * 0.70710677f;
        v7 = v4->f0x4_f32 * 0.70710677f + v4->f0x0_f32 * 0.70710677f;
        v8 = v4->f0x14_f32 * 0.70710677f + v6;
        v9 = (uint128_t)as_u32(v8 * v8 + v7 * v7);
        v10 = (uint128_t)as_u32(v6);
        v11 = sqrtf(v9, v10) /* likely */;
    } else if (v5 == 2) {
        v12 = v4->f0x10_f32;
        v13 = v4->f0x0_f32;
        v14 = v12 * v12;
        v15 = (uint128_t)as_u32(v13 * v13 + v14);
        v16 = (uint128_t)as_u32(v14);
        v11 = sqrtf(v15, v16) /* likely */;
    } else if (v5 != 4) {
        v11 = 0x3f800000;
    } else {
        v17 = v4->f0x14_f32;
        v18 = v4->f0x4_f32;
        v19 = (uint128_t)as_u32(v18 * v18 + v17 * v17);
        v20 = v19;
        v11 = sqrtf(v19, v20) /* likely */;
    }
    v21 = as_f32(local_98) * as_f32((uint32_t)v11);
    v22 = v3 & 0x30;
    if (v22 != 0 || ((uint8_t)v3 & 0xc0) != 0) {
        if (v22 == 16) {
            v23 = 3;
        } else if (v22 != 32) {
            v23 = 2;
        } else {
            v23 = 0;
        }
        v24 = v3 & 0xc0;
        if (v24 == 64) {
            v25 = 0;
        } else if (v24 != 128) {
            v25 = 2;
        } else {
            v25 = v24 - 127;
        }
        v26 = v3 & 0x300;
        if (v26 == 256) {
            v27 = 0;
        } else if (v26 != 512) {
            v27 = 2;
        } else {
            v27 = 1;
        }
        v28 = (struct s_1413d5b50_33 *)a6;
        v29 = (struct s_141431430_1 *)a7;
        v28->f0x8c_32 = v23;
        v28->f0x88_f32 = v21 * 0.5f;
        v30 = local_8c;
        v28->f0x94_32 = v27;
        v28->f0x98_32 = v30;
        v28->f0x90_32 = v25;
        sub_141431430((void *)v28 + 80, v29);
        sub_1413d4760(a2, a3, v2, v4, v28);
        v31 = (void *)v28->f0x50_64;
        *(uint64_u *)local_a8 = 0x7149f2ca7149f2ca;
        *(uint64_u *)&local_a8[8] = 0xf149f2caf149f2ca;
        VTCALL(v31, 1)((void *)v28 + 80) /* likely */;
        v32 = *(float_u *)&local_a8[12];
        v33 = *(float_u *)&local_a8[8];
        v34 = *(float_u *)&local_a8[4];
        v35 = *(float_u *)local_a8;
        if (v28->f0x150_32 != 0) {
            v36 = 0;
            do {
                VCALL(&v28->f0x178_64, 1)((void *)v28 + 376) /* likely */;
                v37 = v36 & 0xf;
                v38 = (uint64_t)v36 >> 4 << 3;
                v39 = v37 << 3;
                v40 = *(uint32_u *)(*(uint64_u *)(v28->f0x168_64 + v38) + v39 + 4) & 0xfffffff;
                if (v40 != 0) {
                    v41 = 0;
                    do {
                        v42 = *(ptr_u *)(v28->f0x168_64 + v38);
                        v43 = v42 + v39;
                        v44 = *(uint32_u *)(v43 + 4) & 0xfffffff;
                        v45 = (v41 >= v44 ? v41 - v44 : v41) + *(uint32_u *)v43;
                        v46 = v41 + 1;
                        v47 = ((uint64_t)(v45 & 0xf) << 4) + *(uint64_u *)(v28->f0x140_64 + ((uint64_t)v45 >> 4 << 3));
                        v48 = *(uint8_t *)(v47 + 12);
                        if (v48 < 2) {
                            VCALL(&v28->f0x50_64, 4)((void *)v28 + 80, v44, v42, v37) /* likely */;
                            v41 = v46;
                        } else if (v48 != 2) {
                            if (v48 != 3) {
                                v41 = v46;
                            } else {
                                v49 = *(uint64_u *)(v28->f0x168_64 + v38) + v39;
                                v50 = *(uint32_u *)(v49 + 4) & 0xfffffff;
                                v51 = (v46 >= v50 ? v46 - v50 : v46) + *(uint32_u *)v49;
                                v52 = v41 + 2;
                                v53 = ((uint64_t)(v51 & 0xf) << 4) + *(uint64_u *)(v28->f0x140_64 + ((uint64_t)v51 >> 4 << 3));
                                v54 = *(uint64_u *)(v28->f0x168_64 + v38) + v39;
                                v55 = *(uint32_u *)(v54 + 4) & 0xfffffff;
                                v56 = (v52 >= v55 ? v52 - v55 : v52) + *(uint32_u *)v54;
                                v57 = ((uint64_t)(v56 & 0xf) << 4) + *(uint64_u *)(v28->f0x140_64 + ((uint64_t)v56 >> 4 << 3));
                                sub_141461800((void *)v28 + 80, v29, *(uint32_u *)v47, *(uint32_u *)(v47 + 4), *(uint32_u *)v53, *(uint32_u *)(v53 + 4), *(uint32_u *)v57, *(uint32_u *)(v57 + 4));
                                v41 = v41 + 3;
                            }
                        } else {
                            v58 = *(uint64_u *)(v28->f0x168_64 + v38) + v39;
                            v59 = *(uint32_u *)(v58 + 4) & 0xfffffff;
                            v60 = (v46 >= v59 ? v46 - v59 : v46) + *(uint32_u *)v58;
                            v61 = ((uint64_t)(v60 & 0xf) << 4) + *(uint64_u *)(v28->f0x140_64 + ((uint64_t)v60 >> 4 << 3));
                            sub_141462000((void *)v28 + 80, v29, *(uint32_u *)v47, *(uint32_u *)(v47 + 4), *(uint32_u *)v61, *(uint32_u *)(v61 + 4));
                            v41 = v41 + 2;
                        }
                    } while (v41 < v40);
                }
                sub_141430cc0((void *)v28 + 80, (void *)v28 + 376);
                v62 = v28->f0x188_64;
                if (v62 == 0) goto continue_b48;
                v63 = (void *)v28->f0x1a0_64;
                v64 = 0;
                v65 = 0;
                do {
                    v66 = *(uint64_u *)(v63 + (v64 >> 4 << 3)) + ((uint64_t)((uint32_t)v64 & 0xf) << 3);
                    v67 = *(float_u *)v66;
                    v68 = *(float_u *)(v66 + 4);
                    if (!(v67 > v35)) {
                        v35 = v67;
                    }
                    if (!(v68 > v34)) {
                        v34 = v68;
                    }
                    if (!(v33 > v67)) {
                        v33 = v67;
                    }
                    if (!(v32 > v68)) {
                        v32 = v68;
                    }
                    v64 = v65 + 1;
                    v65 = v64;
                } while (v64 < v62);
            continue_b48:
                v69 = v36 + 1;
                v36 = v69;
            } while (v36 < v28->f0x150_32);
        }
        a1 = (struct s_1413d5090_0 *)shadow_0;
        v70 = *(ptr_u *)&local_80[8];
        *(float_u *)a1 = v35;
        *(float_u *)((void *)a1 + 4) = v34;
        *(float_u *)((void *)a1 + 8) = v33;
        *(float_u *)((void *)a1 + 12) = v32;
        if (v70 != NULL) {
            sub_14135f700(v70);
        }
        v71 = *(ptr_u *)local_80;
        if (v71 != NULL) {
            sub_14135f700(v71);
        }
    } else {
        sub_1413d5090(a1, a2, a3, a4, v4, v21, a6);
        v72 = *(ptr_u *)&local_80[8];
        if (v72 != NULL) {
            sub_14135f700(v72);
        }
        v73 = *(ptr_u *)local_80;
        if (v73 != NULL) {
            sub_14135f700(v73);
        }
    }
    return (uint64_t)a1;
}

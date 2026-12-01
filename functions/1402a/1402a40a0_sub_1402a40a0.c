/* sub_1402a40a0 @ 0x1402a40a0
 * 1954 bytes, 51 blocks, 452 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402a4163 sqrtf (import)
 *   0x1402a46d0 sub_1402c4250
 *   0x1402a4710 sub_1402c4290
 *   0x1402a47c6 sub_1402a35e0
 *   0x1402a47e9 sub_1402c4290
 * structure: 24 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1402a40a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402a35e0_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1402a35e0_2; /* likely: accessed elsewhere (types.h) */

struct s_1402a35e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1402a40a0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a40a0_32) == 60, "");

// 0x1402a40a0 sub_1402a40a0 (1954 bytes)
// likely: that there is no result (heuristic)
void sub_1402a40a0(void *a1, struct s_1402a35e0_1 *a2, uint64_t a3, struct s_1402a35e0_2 *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    struct s_1402a40a0_32 *v1;
    uint128_t v2, v6, v13, v14, v15, v16;
    float v3, v4, v5, v7, v9, v10, v11, v12, v20, v21, v22, v23, v26, v30, v31, v32, v33, v35, v36, v37,
        v38, v39, v41, v42, v43, v44, v46, v47, v48, v49, v53, v55, v56, v57, v58, v71, v72, v73;
    uint64_t v8, v28, v62, v63, v67, v70, v77, v78;
    int32_t v17, v18, v24, v52, v61, v64, v68, v74;
    void *v19, *v27, *v54, *v65, *v75, *v76;
    uint32_t v25, v29, v40, v45, v51, v60, v79;
    bool v34, v50, v59;
    int64_t v66, v69;
    uint8_t local_148[8];
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_118;
    uint8_t local_108[4];
    uint8_t local_104[8];
    uint64_t local_f8;
    uint8_t local_f0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    v1 = (struct s_1402a40a0_32 *)a5;
    v2 = *(uint128_u *)a1;
    *(uint128_u *)local_138 = v2;
    v3 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 5, 5));
    v4 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 2, 2, 6, 6));
    v5 = as_f32((uint32_t)v2) * as_f32((uint32_t)v2) + v3 * v3 + v4 * v4;
    v6 = insert128(v2, as_u32(v5), 0, 32);
    if (0.0f > v5) {
        v7 = as_f32((uint32_t)sqrtf(v6) /* likely */);
        v8 = __clobbered_r8;
    } else {
        v7 = f32_sqrt(v5);
        v8 = a3;
    }
    v9 = 1.0f / v7;
    v10 = v9 * as_f32((uint32_t)v2);
    v11 = v9 * v3;
    v12 = v9 * v4;
    v13 = insert128(*(uint128_u *)local_138, as_u32(v10), 0, 32);
    v14 = insert128(v_shuffle32x4(v13, v13, 1, 0, 6, 7), as_u32(v11), 0, 32);
    v15 = insert128(v_shuffle32x4(v14, v14, 2, 1, 4, 7), as_u32(v12), 0, 32);
    v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    *(uint128_u *)local_138 = v16;
    local_118 = v16;
    shadow_0 = 0xffffffff;
    v17 = *(uint32_u *)(a3 + 52);
    if (v17 < 4) {
        if (v17 < 1) {
            v18 = 0xffffffff;
            goto L_b23;
        }
        v8 = 0;
        v19 = *(ptr_u *)(a3 + 64);
        v20 = -3.4028235e38f;
        v21 = v1->f0x0_f32;
        v22 = v1->f0x4_f32;
        v23 = v1->f0x8_f32;
        v24 = 0;
        v25 = 0xffffffff;
    } else {
        v19 = *(ptr_u *)(a3 + 64);
        v23 = v1->f0x8_f32;
        v21 = v1->f0x0_f32;
        v22 = v1->f0x4_f32;
        v26 = v1->f0x24_f32;
        *(float_u *)local_138 = v26;
        v20 = -3.4028235e38f;
        v27 = v19 + 36;
        v28 = 0;
        v29 = 0xffffffff;
        v8 = 0;
        do {
            v30 = *(float_u *)(v27 - 4);
            v31 = *(float_u *)v27;
            v32 = *(float_u *)(v27 + 4);
            v33 = (v30 * v1->f0x10_f32 + v1->f0x14_f32 * v31 + v32 * v1->f0x18_f32) * v11 + (v30 * v21 + v22 * v31 + v32 * v23) * v10 + (v30 * v1->f0x20_f32 + v26 * v31 + v32 * v1->f0x28_f32) * v12;
            v34 = !(v33 > v20);
            if (!v34) {
                v20 = v33;
            }
            shadow_0 = as_u32(v20);
            v35 = *(float_u *)(v27 + 44);
            v36 = *(float_u *)(v27 + 48);
            v37 = *(float_u *)(v27 + 52);
            v38 = v1->f0x20_f32;
            v39 = (v36 * v1->f0x14_f32 + v35 * v1->f0x10_f32 + v37 * v1->f0x18_f32) * v11 + (v36 * v22 + v35 * v21 + v37 * v23) * v10 + (v35 * v38 + v36 * v26 + v37 * v1->f0x28_f32) * v12;
            if (v39 > v20) {
                v20 = v39;
            }
            *(float_u *)local_148 = v20;
            v40 = !(v39 > as_f32(shadow_0)) ? (v34 ? v29 : (uint32_t)v28) : (uint32_t)(v28 + 1);
            v41 = *(float_u *)(v27 + 92);
            v42 = *(float_u *)(v27 + 96);
            v43 = *(float_u *)(v27 + 100);
            v44 = (v1->f0x14_f32 * v42 + v41 * v1->f0x10_f32 + v1->f0x18_f32 * v43) * v11 + (v22 * v42 + v41 * v21 + v23 * v43) * v10 + (v26 * v42 + v41 * v38 + v1->f0x28_f32 * v43) * v12;
            if (v44 > v20) {
                v20 = v44;
            }
            v45 = !(v44 > *(float_u *)local_148) ? v40 : (uint32_t)(v28 + 2);
            v46 = *(float_u *)(v27 + 140);
            v47 = *(float_u *)(v27 + 144);
            v48 = *(float_u *)(v27 + 148);
            v49 = (v1->f0x14_f32 * v47 + v1->f0x10_f32 * v46 + v1->f0x18_f32 * v48) * v11 + (v22 * v47 + v21 * v46 + v23 * v48) * v10 + (v1->f0x24_f32 * v47 + v1->f0x20_f32 * v46 + v1->f0x28_f32 * v48) * v12;
            v50 = !(v49 > v20);
            if (!v50) {
                v20 = v49;
            }
            v51 = v50 ? v45 : (uint32_t)(v28 + 3);
            v8 = v8 + 4;
            v52 = (uint32_t)v28 + 4;
            v27 = v27 + 192;
            v26 = *(float_u *)local_138;
            v28 = (uint32_t)v52;
            v29 = v51;
        } while (v52 < v17 - 3);
        if (v52 >= v17) {
            shadow_0 = v51;
            v18 = v51;
            goto L_b23;
        }
        v24 = v52;
        v25 = v51;
    }
    v53 = v1->f0x24_f32;
    v54 = v19 + 36 + v8 * 48;
    do {
        v55 = *(float_u *)(v54 - 4);
        v56 = *(float_u *)v54;
        v57 = *(float_u *)(v54 + 4);
        v58 = (v21 * v55 + v22 * v56 + v23 * v57) * v10 + (v55 * v1->f0x10_f32 + v1->f0x14_f32 * v56 + v1->f0x18_f32 * v57) * v11 + (v1->f0x20_f32 * v55 + v56 * v53 + v57 * v1->f0x28_f32) * v12;
        v59 = !(v58 > v20);
        if (!v59) {
            v20 = v58;
        }
        v60 = v59 ? v25 : (uint32_t)v24;
        v61 = v24 + 1;
        v54 = v54 + 48;
        v24 = v61;
        v25 = v60;
    } while (v24 < v17);
    shadow_0 = v60;
    v18 = v60;
L_b23:
    v62 = (v8 & 0xffffffffffffff00) | 1;
    local_f0 = 1;
    local_f8 = 0;
    *(uint64_u *)local_104 = 0;
    v63 = *(uint64_u *)(a3 + 64) + (int64_t)v18 * 48;
    v64 = *(uint32_u *)(v63 + 4);
    *(uint64_u *)local_148 = v64;
    if (v64 < 1) {
        v65 = NULL;
    } else {
        *(uint32_u *)&local_128[12] = 0;
        v66 = 0;
        v67 = 0;
        v68 = 0;
        v69 = v64;
        v65 = NULL;
        do {
            v70 = *(uint64_u *)(a3 + 32) + ((int64_t)*(int32_u *)(*(uint64_u *)(v63 + 16) + (v66 << 2)) << 4);
            v71 = *(float_u *)(v70 + 4);
            v72 = *(float_u *)v70;
            v73 = *(float_u *)(v70 + 8);
            *(float_u *)local_128 = v72 * v1->f0x0_f32 + v71 * v1->f0x4_f32 + v73 * v1->f0x8_f32 + v1->f0x30_f32;
            *(float_u *)&local_128[4] = v72 * v1->f0x10_f32 + v71 * v1->f0x14_f32 + v73 * v1->f0x18_f32 + v1->f0x34_f32;
            *(float_u *)&local_128[8] = v71 * v1->f0x24_f32 + v72 * v1->f0x20_f32 + v73 * v1->f0x28_f32 + v1->f0x38_f32;
            if ((uint32_t)v67 == (uint32_t)v68) {
                if ((uint32_t)v67 != 0) {
                    v74 = v67 << 1;
                } else {
                    v74 = 1;
                }
                if (v68 < v74) {
                    if (v74 == 0) {
                        v75 = NULL;
                    } else {
                        v75 = (void *)sub_1402c4250((int64_t)v74 << 4, 16) /* likely */;
                        v62 = __clobbered_r8;
                    }
                    if ((int32_t)v67 >= 1) {
                        v62 = (uint64_t)v65 - (uint64_t)v75;
                        v76 = v75;
                        v77 = (int32_t)v67;
                        do {
                            if (v76 != NULL) {
                                *(uint128_u *)v76 = *(uint128_u *)(v76 + v62);
                            }
                            v76 = v76 + 16;
                            v77 = v77 - 1;
                        } while (v77 != 0);
                    }
                    if (v65 != NULL) {
                        sub_1402c4290(v65);
                        v62 = __clobbered_r8;
                    }
                    local_f0 = 1;
                    local_f8 = (uint64_t)v75;
                    *(uint32_u *)&local_104[4] = v74;
                    v65 = v75;
                    v69 = *(uint64_u *)local_148;
                    v68 = v74;
                    v62 = (v62 & 0xffffffffffffff00) | 1;
                }
                a3 = shadow_2;
            }
            v78 = ((int64_t)(int32_t)v67 << 4) + (uint64_t)v65;
            if (v78 != 0) {
                *(uint128_u *)v78 = *(uint128_u *)local_128;
            }
            v79 = (uint32_t)v67 + 1;
            *(uint32_u *)local_104 = v79;
            v66 = v66 + 1;
            v67 = v79;
        } while (v66 < v69);
        v18 = shadow_0;
        a4 = (struct s_1402a35e0_2 *)shadow_3;
        a2 = (struct s_1402a35e0_1 *)shadow_1;
    }
    if (v18 >= 0) {
        sub_1402a35e0(&local_118, a2, a4, local_108, a6, a7, a8);
        v65 = (void *)local_f8;
        v62 = local_f0;
    }
    if (v65 != NULL && (uint8_t)v62 != 0) {
        sub_1402c4290(v65);
    }
    return;
}

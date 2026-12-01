/* sub_1407d1020 @ 0x1407d1020
 * 1526 bytes, 48 blocks, 317 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d10b9 atexit
 *   0x1407d10f0 sub_140324c10
 *   0x1407d12c2 sub_14080a340
 *   0x1407d137d sub_1402d7bd0
 *   0x1407d13a7 sub_140324c10
 *   0x1407d1441 atexit
 *   0x1407d1472 sub_140324c10
 *   0x1407d1525 sub_1407d1620
 *   0x1407d159b sub_1407d6310
 *   0x1407d15bb sub_1402d7bd0
 *   0x1407d15dc sub_140324c10
 * structure: 20 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424fe3f0 g_1424fe3f0 read|write|arg 8
 *   0x1424fe3f8 g_1424fe3f8 read|write 4,8
 *   0x1424fe3fc g_1424fe3fc read|write 4
 *   0x1424fe400 g_1424fe400 read|write 4
 *   0x1424fe408 g_1424fe408 read|write|arg 8
 *   0x1424fe410 g_1424fe410 read|write 4,8
 *   0x1424fe414 g_1424fe414 read|write 4
 * interface:
 *   signature: void sub_1407d1020(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407d1020_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d1020_2) == 16, "");

struct s_1407d1020_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d1020_1) == 12, "");

struct s_1407d1020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[160];
    union { uint32_t f0x360_32; float f0x360_f32; };
    union { uint32_t f0x364_32; float f0x364_f32; };
    union { uint32_t f0x368_32; float f0x368_f32; };
    uint8_t _pad_0x36c[4];
    union { uint32_t f0x370_32; float f0x370_f32; };
    union { uint32_t f0x374_32; float f0x374_f32; };
    union { uint32_t f0x378_32; float f0x378_f32; };
    uint8_t _pad_0x37c[4];
    union { uint32_t f0x380_32; float f0x380_f32; };
    union { uint32_t f0x384_32; float f0x384_f32; };
    union { uint32_t f0x388_32; float f0x388_f32; };
    uint8_t _pad_0x38c[4];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d1020_0) == 924, "");

struct s_1407d1020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1372];
    union { uint32_t f0x55c_32; float f0x55c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d1020_32) == 1376, "");

struct s_1407d6310_0; /* likely: accessed elsewhere (types.h) */

// 0x1407d1020 sub_1407d1020 (1526 bytes)
// likely: that there is no result (heuristic)
void sub_1407d1020(struct s_1407d1020_0 *a1, struct s_1407d1020_1 *a2, struct s_1407d1020_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v11, v29, v57;
    int32_t v3, v18, v48, v49, v50, v53, v55, v59, v61, v62, v63, v66;
    uint64_t v4, v12, v20, v21, v23, v28, v52, v56, v58, v64, v65;
    float v5, v6, v7, v8, v9, v10, v14, v15, v16, v17, v22, v24, v25, v26, v27, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47;
    uint8_t v13;
    void *v19, *v51, *v54;
    struct s_1407d6310_0 *v60;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = a4;
    shadow_2 = (uint64_t)a3;
    shadow_1 = (uint64_t)a2;
    v1 = *(uint32_u *)&g_1424fe400;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = v1;
    } else {
        *(uint32_u *)&g_1424fe400 = v1 | 1;
        *(uint64_u *)&g_1424fe3f0 = 0;
        *(uint64_u *)&g_1424fe3f8 = 0;
        atexit(sub_141a10c00);
        v2 = *(uint32_u *)&g_1424fe400;
    }
    v3 = *(uint32_u *)&g_1424fe3fc;
    *(uint32_u *)&g_1424fe3f8 = 0;
    if (v3 <= -1 && v3 != 0) {
        v4 = *(uint64_u *)&g_1424fe3f0;
        *(uint32_u *)&g_1424fe3fc = 0;
        if (v4 != 0) {
            *(uint64_u *)&g_1424fe3f0 = sub_140324c10(v4, 0, 8) /* likely */;
            v2 = *(uint32_u *)&g_1424fe400;
        }
    }
    if ((int32_t)a2->f0x8_32 < 1) {
        v5 = 0.0f;
        v6 = 0.0f;
        v7 = 0.0f;
        v8 = 0.0f;
        v9 = 0.0f;
        v10 = 0.0f;
    } else {
        v11 = shadow_3;
        v12 = 0;
        v13 = 0;
        v14 = 0.0f;
        v15 = 0.0f;
        v16 = 0.0f;
        v17 = 0.0f;
        v9 = 0.0f;
        v7 = 0.0f;
        v18 = 0;
        do {
            v19 = (void *)a2->f0x0_64;
            if (v11 == 0) {
                v20 = v12 + (uint64_t)v19;
                v21 = *(uint64_u *)v20;
                v22 = *(float_u *)(v20 + 8);
                *(uint64_u *)local_f8 = v21;
            } else if (a1->f0x2bc_32 != 0) {
                v23 = v12 + (uint64_t)v19;
                v24 = *(float_u *)v23;
                v25 = *(float_u *)(v23 + 4);
                v26 = *(float_u *)(v23 + 8);
                v27 = v25 * a1->f0x378_f32 + v24 * a1->f0x368_f32 + v26 * a1->f0x388_f32 + a1->f0x398_f32;
                v21 = ((uint64_t)as_u32(v25 * a1->f0x374_f32 + v24 * a1->f0x364_f32 + v26 * a1->f0x384_f32 + a1->f0x394_f32) << 32) | as_u32(v25 * a1->f0x370_f32 + v24 * a1->f0x360_f32 + v26 * a1->f0x380_f32 + a1->f0x390_f32);
                *(uint64_u *)local_f8 = v21;
                v22 = v27;
            } else {
                v28 = v12 + (uint64_t)v19;
                v21 = *(uint64_u *)v28;
                v29 = *(uint32_u *)(v28 + 8);
                *(uint64_u *)local_e8 = v21;
                *(uint64_u *)local_f8 = v21;
                local_e0 = v29;
                v22 = as_f32(v29);
            }
            v30 = *(float_u *)local_f8;
            v31 = *(float_u *)&local_f8[4];
            v32 = v22;
            if (v13 == 0) {
                v13 = 1;
                v33 = v30;
                v34 = v31;
                v35 = v30;
                v36 = v31;
                v37 = v32;
            } else {
                v33 = f32_max_x86(v17, v30);
                v34 = f32_max_x86(v9, v31);
                v32 = f32_max_x86(v7, v22);
                v35 = f32_min_x86(v14, v30);
                v36 = f32_min_x86(v15, v31);
                v37 = f32_min_x86(v16, v22);
            }
            v38 = v30 + 0.0f;
            v39 = v31 + 0.0f;
            v40 = v22 + *(float_u *)(sub_14080a340() + 1372);
            if (v13 == 0) {
                v13 = 1;
                v41 = v38;
                v42 = v39;
                v43 = v40;
                v44 = v38;
                v45 = v39;
                v46 = v40;
            } else {
                v41 = f32_min_x86(v35, v38);
                v42 = f32_min_x86(v36, v39);
                v43 = f32_min_x86(v37, v40);
                v44 = f32_max_x86(v33, v38);
                v45 = f32_max_x86(v34, v39);
                v46 = f32_max_x86(v32, v40);
            }
            v47 = v22 + 5.0f;
            if (v13 == 0) {
                v13 = 1;
                v14 = v38;
                v15 = v39;
                v16 = v47;
                v17 = v38;
                v9 = v39;
                v7 = v47;
            } else {
                v14 = f32_min_x86(v41, v38);
                v15 = f32_min_x86(v42, v39);
                v16 = f32_min_x86(v43, v47);
                v17 = f32_max_x86(v44, v38);
                v9 = f32_max_x86(v45, v39);
                v7 = f32_max_x86(v46, v47);
            }
            v48 = *(uint32_u *)&g_1424fe3f8;
            v49 = *(uint32_u *)&g_1424fe3fc;
            v50 = v48 + 1;
            *(uint32_u *)&g_1424fe3f8 = v50;
            if (v50 <= v49) {
                v51 = *(ptr_u *)&g_1424fe3f0;
            } else {
                v52 = sub_1402d7bd0((uint32_t)v50, (uint32_t)v49, 12);
                v51 = *(ptr_u *)&g_1424fe3f0;
                *(uint32_u *)&g_1424fe3fc = v52;
                if (v51 != NULL || (int32_t)v52 >= 1) {
                    v51 = (void *)sub_140324c10(v51, (uint32_t)(v52 * 3) << 2, 8) /* likely */;
                    *(ptr_u *)&g_1424fe3f0 = v51;
                }
            }
            v53 = v18 + 1;
            v54 = v51 + (int64_t)v48 * 12;
            *(uint64_u *)v54 = v21;
            *(float_u *)(v54 + 8) = v22;
            a2 = (struct s_1407d1020_1 *)shadow_1;
            v12 = v12 + 12;
            v18 = v53;
        } while (v18 < (int32_t)a2->f0x8_32);
        v2 = *(uint32_u *)&g_1424fe400;
        v5 = v17;
        v6 = v14;
        v8 = v16;
        v10 = v15;
        a3 = (struct s_1407d1020_2 *)shadow_2;
    }
    if (((uint8_t)v2 & 2) == 0) {
        *(uint32_u *)&g_1424fe400 = v2 | 2;
        *(uint64_u *)&g_1424fe408 = 0;
        *(uint64_u *)&g_1424fe410 = 0;
        atexit(sub_141a10de0);
    }
    v55 = *(uint32_u *)&g_1424fe414;
    *(uint32_u *)&g_1424fe410 = 0;
    if (v55 <= -1 && v55 != 0) {
        v56 = *(uint64_u *)&g_1424fe408;
        *(uint32_u *)&g_1424fe414 = 0;
        if (v56 != 0) {
            *(uint64_u *)&g_1424fe408 = sub_140324c10(v56, 0, 8) /* likely */;
        }
    }
    v57 = a5;
    *(float_u *)local_f8 = (v5 - v6) * 0.5f;
    local_f0 = as_u32((v7 - v8) * 0.5f);
    *(float_u *)&local_f8[4] = (v9 - v10) * 0.5f;
    *(float_u *)local_e8 = (v5 + v6) * 0.5f;
    *(float_u *)&local_e8[4] = (v9 + v10) * 0.5f;
    local_e0 = as_u32((v7 + v8) * 0.5f);
    sub_1407d1620(a1, local_e8, local_f8, &g_1424fe408, 0, 1, v57, 0, 0);
    if (*(int32_u *)&g_1424fe410 < 1) {
        return;
    }
    v58 = 0;
    v59 = 0;
    do {
        v60 = *(ptr_u *)(v58 + *(uint64_u *)&g_1424fe408);
        if ((uint32_t)sub_1407d6310(v60, &g_1424fe3f0, 0, 0.0) == 0) goto continue_b43;
        v61 = a3->f0x8_32;
        v62 = a3->f0xc_32;
        v63 = v61 + 1;
        a3->f0x8_32 = v63;
        if (v63 > v62) {
            v64 = sub_1402d7bd0((uint32_t)v63, (uint32_t)v62, 8);
            a3->f0xc_32 = v64;
            v65 = a3->f0x0_64;
            if (v65 != 0 || (int32_t)v64 >= 1) {
                a3->f0x0_64 = sub_140324c10(v65, (uint32_t)(v64 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a3->f0x0_64 + ((int64_t)v61 << 3)) = v60;
    continue_b43:
        v66 = v59 + 1;
        v58 = v58 + 8;
        v59 = v66;
    } while (v59 < *(int32_u *)&g_1424fe410);
    return;
}

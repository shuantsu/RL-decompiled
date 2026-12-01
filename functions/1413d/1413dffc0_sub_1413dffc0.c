/* sub_1413dffc0 @ 0x1413dffc0
 * 1633 bytes, 62 blocks, 377 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e00ca sub_1413da010
 *   0x1413e0131 floorf (import)
 *   0x1413e014d floorf (import)
 *   0x1413e01d7 sub_1413d8d60
 *   0x1413e0255 sqrtf (import)
 *   0x1413e027d floor (import)
 *   0x1413e02ae ceilf (import)
 *   0x1413e0342 sub_141438a20
 *   0x1413e037b sub_1413dcd40
 *   0x1413e0383 sub_141438cc0
 *   0x1413e046c sub_141433d10
 *   0x1413e04a5 sub_1413dcd40
 *   0x1413e04f6 sub_141431430
 *   0x1413e050a sub_141420380
 *   0x1413e051c sub_141420360
 *   0x1413e0550 sub_1413dca60
 *   0x1413e055a sub_141420890
 *   0x1413e0584 sub_1413dbad0
 *   0x1413e058f sub_1413d8d60
 *   0x1413e05ac sub_14135f700
 *   0x1413e05ba sub_14135f700
 *   0x1413e05c9 __security_check_cookie
 * structure: 28 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 12 loads from read-only memory folded
 * globals:
 *   0x1420088a0 g_1420088a0 stored
 *   0x142011838 g_142011838 stored
 *   0x142011860 g_142011860 stored
 * interface:
 *   signature: void sub_1413dffc0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm2); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413da010_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1413dffc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dffc0_0) == 48, "");

struct class_142015528; /* likely: a class, its layout is in types.h */

struct s_1413dffc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1413dffc0_33 * */
    uint8_t _pad_0x58[24];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint32_t f0x78_32;
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint32_t f0x88_32;
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dffc0_32) == 148, "");

struct s_1413dffc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1688];
    union { uint32_t f0x698_32; float f0x698_f32; };
    uint32_t f0x69c_32;
    uint32_t f0x6a0_32;
    uint32_t f0x6a4_32;
    uint32_t f0x6a8_32;
    uint8_t _pad_0x6ac[244];
    union { uint32_t f0x7a0_32; float f0x7a0_f32; };
    uint8_t _pad_0x7a4[652];
    uint32_t f0xa30_32;
    uint32_t f0xa34_32;
    uint32_t f0xa38_32;
    uint32_t f0xa3c_32;
    uint8_t _pad_0xa40[8];
    union { uint32_t f0xa48_32; float f0xa48_f32; };
    union { uint32_t f0xa4c_32; float f0xa4c_f32; };
    union { uint32_t f0xa50_32; float f0xa50_f32; };
    union { uint32_t f0xa54_32; float f0xa54_f32; };
    uint8_t _pad_0xa58[696];
    union { uint32_t f0xd10_32; float f0xd10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dffc0_33) == 3348, "");

struct s_141420360_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1413dffc0 sub_1413dffc0 (1633 bytes)
// likely: that there is no result (heuristic)
void sub_1413dffc0(struct s_1413dffc0_0 *a1, struct class_142015528 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_1413dffc0_32 *v1;
    uint64_t v2, v3, v21;
    struct s_1413dffc0_33 *v4;
    uint32_t v5, v9, v19, v23, v24, v30, v34, v35, v40, v41, v42, v43, v44, v45, v46, v47, v48, v53, v54;
    float v6, v7, v11, v12, v13, v14, v15, v18, v22, v25, v26, v31, v33, v38, v49, v50, v51, v52;
    void *v8, *v10;
    bool v16, v20;
    uint128_t v17, v27, v28, v29, v32;
    uint8_t v36, v37;
    struct s_141420360_0 *v39;
    struct s_14135f700_0 *v55;
    struct s_14135f700_0 *v56;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint8_t local_150[4];
    uint32_t local_14c;
    uint32_t local_148;
    uint8_t local_140[16];
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;

    v1 = (struct s_1413dffc0_32 *)a5;
    v2 = a4;
    v3 = a3;
    local_160 = a6;
    local_174 = a3;
    v4 = (struct s_1413dffc0_33 *)v1->f0x50_64;
    v5 = v1->f0x90_32;
    v6 = v1->f0x70_f32;
    v7 = v1->f0x74_f32;
    v8 = (void *)v4 + 88;
    v9 = v1->f0x78_32;
    v10 = (void *)v4 + 3288;
    v11 = v1->f0x7c_f32;
    v12 = v1->f0x80_f32;
    v13 = v1->f0x84_f32;
    v14 = v1->f0x8c_f32;
    local_168 = v1->f0x88_32;
    *(uint128_u *)local_140 = 0;
    local_16c = a4;
    local_178 = v5;
    sub_1413da010(a1, v3, &local_158, v5);
    v15 = as_f32(local_14c);
    local_170 = *(uint32_u *)(a1->f0x28_64 + v2 * 20);
    if (1.0f > v15) {
        local_14c = 0x3f800000;
    }
    v16 = (*(uint8_t *)local_150 & 1) == 0;
    if (!v16) {
        v17 = floorf(v2 * 5) /* likely */;
        if (0.0f > v14) {
            v18 = -0.5f;
        } else {
            v18 = 0.5f;
        }
        v14 = as_f32((uint32_t)floorf(v14 + v18) /* likely */);
        v11 = as_f32((uint32_t)v17);
    }
    v19 = local_168;
    local_120 = (uint64_t)&g_142011838;
    local_108 = as_u32(v6);
    local_130 = (uint64_t)&g_142011860;
    local_104 = as_u32(v7);
    local_100 = v9;
    local_fc = as_u32(v11);
    local_f8 = as_u32(v12);
    local_f4 = as_u32(v13);
    local_f0 = v19;
    local_ec = as_u32(v14);
    local_118 = 0;
    local_128 = 0;
    if (a2 == NULL) {
        local_118 = (uint64_t)&local_108;
    } else {
        local_128 = (uint64_t)a2;
    }
    v20 = a2 != NULL;
    v21 = v20 ? (uint64_t)&local_130 : (uint64_t)&local_120;
    sub_1413d8d60(v8);
    v22 = as_f32(local_154);
    v23 = *(uint32_u *)local_150;
    if (!v20) {
        v24 = v23 & 6;
        if (v24 == 0) {
            v25 = v6 * 0.70710677f + v7 * 0.70710677f;
            v26 = v12 * 0.70710677f + v13 * 0.70710677f;
            v27 = (uint128_t)as_u32(v26 * v26 + v25 * v25);
            v22 = as_f32((uint32_t)sqrtf(v27) /* likely */);
        } else if (v24 == 2) {
            v28 = (uint128_t)as_u32(v6 * v6 + v12 * v12);
            v22 = as_f32((uint32_t)sqrtf(v28) /* likely */);
        } else if (v24 == 4) {
            v29 = (uint128_t)as_u32(v7 * v7 + v13 * v13);
            v22 = as_f32((uint32_t)sqrtf(v29) /* likely */);
        }
    }
    v30 = a7;
    v31 = as_f32(local_158) * v22;
    if (((uint8_t)v30 & 3) == 1) {
        v32 = (uint128_t)as_u32(v31);
        v33 = 0.5f;
    } else {
        v32 = (uint128_t)as_u32((float)(as_f64((uint64_t)floor(v_fconvert32to64x2((uint64_t)as_u32(v31))) /* likely */) + 1.0));
        v33 = 0.0f;
    }
    if (v16) {
        v34 = 0x3e800000;
    } else if (1.26f > as_f32((uint32_t)v32)) {
        v34 = 0x3f000000;
    } else if (((uint8_t)f32_to_i32_trunc(as_f32((uint32_t)ceilf(insert128(v32, as_u32(as_f32((uint32_t)v32) - 0.25f), 0, 32)) /* likely */)) & 1) != 0) {
        v34 = 0x3f000000;
    } else {
        v34 = 0;
    }
    v35 = local_148 & 0xff000000;
    if (v35 < 0xf0000000 || *(uint64_u *)local_140 != 0) {
        v36 = 0;
    } else {
        v36 = 1;
    }
    v37 = ((uint8_t)v30 & 2) == 0 ? (uint32_t)v36 : 0;
    if (1.25f > as_f32((uint32_t)v32) && v37 == 0) {
        if (v33 > 0.0f) {
            if (1.0f > as_f32((uint32_t)v32)) {
                v38 = v33;
            } else {
                v38 = as_f32((uint32_t)v32) - 1.0f + v33;
            }
            v39 = (void *)v4 + 1928;
            v4->f0x7a0_f32 = v38 + v38;
            sub_141438a20(v39, v10);
            v40 = local_178;
            v41 = local_174;
            sub_1413dcd40(a1, v8, v39, v10, v21, local_170, v41, v34, v40);
            sub_141438cc0(v39);
            v42 = v41;
            goto L_b57;
        }
    }
    v43 = v23 & 0x30;
    if (v43 == 16) {
        v44 = 3;
    } else if (v43 != 32) {
        v44 = 2;
    } else {
        v44 = 0;
    }
    v45 = v23 & 0xc0;
    if (v45 == 64) {
        v46 = 0;
    } else if (v45 != 128) {
        v46 = 2;
    } else {
        v46 = v45 - 127;
    }
    v47 = v23 & 0x300;
    if (v47 == 256) {
        v48 = 0;
    } else if (v47 != 512) {
        v48 = 2;
    } else {
        v48 = 1;
    }
    v49 = as_f32((uint32_t)v32) - (v33 + v33);
    if (0.1f > v49) {
        if (v37 == 0) {
            v49 = 0.1f;
            v33 = v33 + -0.05f;
            goto L_b56;
        }
        v49 = 0.0f;
    }
    if (v37 != 0) {
        v39 = (void *)v4 + 2600;
        v50 = v49 * 0.5f;
        v4->f0xa4c_f32 = v50;
        v4->f0xa48_f32 = v50;
        v51 = v33 * v4->f0xd10_f32;
        v52 = v51 + v51;
        v4->f0xa54_f32 = v52;
        v4->f0xa50_f32 = v52;
        v4->f0xa38_32 = v48;
        v4->f0xa30_32 = v44;
        v4->f0xa34_32 = v46;
        v4->f0xa3c_32 = local_14c;
        sub_141433d10(v39, v10);
        v40 = local_178;
        v53 = local_174;
        sub_1413dcd40(a1, v8, v39, v10, v21, local_170, v53, v34, v40);
        v42 = v53;
        goto L_b57;
    }
L_b56:
    v4->f0x6a4_32 = v48;
    v4->f0x69c_32 = v44;
    v4->f0x6a0_32 = v46;
    v4->f0x698_f32 = v49 * 0.5f;
    v4->f0x6a8_32 = local_14c;
    sub_141431430((void *)v4 + 1632, v10);
    v39 = (void *)v4 + 248;
    sub_141420380(v39, 2);
    sub_141420360(v39, v33 * v4->f0xd10_f32);
    v40 = local_178;
    v54 = local_174;
    sub_1413dca60(a1, v8, v10, v21, local_170, v54, v34, v40);
    sub_141420890(v39, 0);
    v42 = v54;
L_b57:
    sub_1413dbad0(a1, v39, &local_108, local_160, local_16c, v42, v30, v40);
    sub_1413d8d60(v8);
    v55 = *(ptr_u *)&local_140[8];
    local_130 = (uint64_t)&g_1420088a0;
    local_120 = (uint64_t)&g_1420088a0;
    if (v55 != NULL) {
        sub_14135f700(v55);
    }
    v56 = *(ptr_u *)local_140;
    if (v56 != NULL) {
        sub_14135f700(v56);
    }
    return;
}

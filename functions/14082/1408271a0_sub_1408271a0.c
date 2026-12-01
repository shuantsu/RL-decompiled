/* sub_1408271a0 @ 0x1408271a0
 * 1886 bytes, 16 blocks, 409 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082722c (indirect)
 *   0x14082723d (indirect)
 *   0x14082724e (indirect)
 *   0x140827275 (indirect)
 *   0x140827292 sub_1406536a0
 *   0x1408272ac sub_1406565a0
 *   0x14082730e sub_140437600
 *   0x140827555 tanf (import)
 *   0x14082769a sub_14081d070
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 20 loads from read-only memory folded
 * globals:
 *   0x1422b1448 g_1422b1448 read 4
 * interface:
 *   signature: i64@rax sub_1408271a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408271a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1408271a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1408271a0_33 * */
    uint8_t _pad_0x80[80];
    uint64_t f0xd0_64; /* struct s_1408271a0_32 * */
    uint8_t _pad_0xd8[8];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    uint8_t _pad_0xe8[848];
    uint8_t f0x438_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408271a0_0) == 1081, "");

struct s_1408271a0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408271a0_2) == 12, "");

struct s_1408271a0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408271a0_1) == 8, "");

struct s_1408271a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408271a0_32) == 120, "");

struct s_1408271a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* struct s_1408271a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408271a0_33) == 1160, "");

struct s_1408271a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[636];
    uint8_t f0x27c_8;
    uint8_t _pad_0x27d[7];
    union { uint32_t f0x284_32; float f0x284_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408271a0_34) == 648, "");

struct s_14081d070_0; /* likely: accessed elsewhere (types.h) */

// 0x1408271a0 sub_1408271a0 (1886 bytes)
// likely: the result (heuristic)
struct s_1408271a0_1 *sub_1408271a0(struct s_1408271a0_0 *a1, struct s_1408271a0_1 *a2, struct s_1408271a0_2 *a3)
{
    struct s_1408271a0_32 *v1;
    void *v2, *v3, *v4, *v6;
    uint64_t v5, v9, v15;
    float v7, v38, v47, v52, v55, v58, v59;
    uint32_t v8, v10, v12, v13, v14, v40;
    uint128_t v11, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v35, v36, v37, v39, v42, v43, v44, v45, v46, v48, v49, v50, v51, v53, v54, v56, v57;
    struct s_1408271a0_34 *v34;
    struct s_14081d070_0 *v41;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint8_t local_148[32];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[64];

    v1 = (struct s_1408271a0_32 *)a1->f0xd0_64;
    if (v1 == NULL) {
        a2->f0x0_64 = 0;
        return a2;
    }
    v2 = (void *)v1->f0x70_64;
    if (v2 == NULL) {
        a2->f0x0_64 = 0;
        return a2;
    }
    if (a1->f0x78_64 == 0) {
        a2->f0x0_64 = 0;
        return a2;
    }
    VCALL(v2, 2)(v2) /* likely */;
    v3 = *(ptr_u *)(a1->f0xd0_64 + 112);
    VCALL(v3, 3)(v3) /* likely */;
    v4 = *(ptr_u *)(a1->f0xd0_64 + 112);
    v5 = VCALL(v4, 2)(v4) /* likely */;
    v6 = *(ptr_u *)(a1->f0xd0_64 + 112);
    v7 = (float)(int64_t)(uint64_t)(uint32_t)v5 * a1->f0xe0_f32;
    v8 = f32_to_i32_trunc(v7);
    v9 = VCALL(v6, 3)(v6, v7) /* likely */;
    v10 = f32_to_i32_trunc((float)(int64_t)(uint64_t)(uint32_t)v9 * a1->f0xe4_f32);
    sub_1406536a0(a1->f0x78_64, /*out xmm0*/ &v11);
    sub_1406565a0(a1->f0x78_64, &local_158, local_108);
    v12 = local_158;
    v13 = local_154;
    v14 = local_150;
    *(uint32_u *)&local_118[12] = 0x3f800000;
    v15 = sub_140437600(local_f8, local_108);
    v16 = *(uint128_u *)v15;
    v17 = *(uint128_u *)(v15 + 16);
    v18 = *(uint128_u *)(v15 + 32);
    v19 = *(uint128_u *)(v15 + 48);
    v20 = v_fmul32x4(0, v17);
    v21 = v_fmul32x4(0, v18);
    v22 = v_fmul32x4(0, v19);
    v23 = v_fmul32x4(0, v16);
    v24 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16), v20), v21), v22);
    v25 = insert128(*(uint128_u *)local_118, v12 ^ 0x80000000, 0, 32);
    v26 = insert128(v_shuffle32x4(v25, v25, 1, 0, 6, 7), v13 ^ 0x80000000, 0, 32);
    v27 = insert128(v_shuffle32x4(v26, v26, 2, 1, 4, 7), v14 ^ 0x80000000, 0, 32);
    v28 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v23, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17)), v21), v22);
    v29 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    *(uint128_u *)local_118 = v29;
    v30 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v23, v20), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v18)), v22);
    v31 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 4, 4), v16), v_fmul32x4(v_shuffle32x4(v29, v29, 1, 1, 5, 5), v17)), v_fmul32x4(v_shuffle32x4(v29, v29, 2, 2, 6, 6), v18)), v_fmul32x4(v_shuffle32x4(v29, v29, 3, 3, 7, 7), v19));
    v32 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), 0x3f800000), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 4, 4), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    v33 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), 0x3f800000), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 4, 4), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    v34 = *(ptr_u *)(a1->f0x78_64 + 1152);
    v35 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), 0x3f800000), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 4, 4), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    v36 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), 0x3f800000), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 4, 4), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    if (v34 == NULL || (v34->f0x27c_8 & 2) == 0) {
        v37 = insert128(v11, as_u32(as_f32((uint32_t)v11) * 3.1415927f / 360.0f), 0, 32);
        if ((v8 <= v10 || a1->f0x438_8 != 2) && a1->f0x438_8 != 1) {
            v38 = 1.0f;
            v39 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v10 / (float)(int64_t)(uint64_t)v8);
        } else {
            v38 = (float)(int64_t)(uint64_t)v8 / (float)(int64_t)(uint64_t)v10;
            v39 = 0x3f800000;
        }
        v40 = *(uint32_u *)&g_1422b1448;
        v41 = (struct s_14081d070_0 *)sub_14081d070(local_f8, v37, v37, v39, v38, v40, v40);
        v42 = *(uint128_u *)v41;
        v43 = *(uint128_u *)((void *)v41 + 32);
        v44 = *(uint128_u *)((void *)v41 + 16);
        v45 = *(uint128_u *)((void *)v41 + 48);
    } else {
        v46 = tanf(insert128(v11, as_u32(as_f32((uint32_t)v11) * 3.1415927f / 360.0f), 0, 32), local_108, 1.0f, u128(0x3f800000, 0x0)) /* likely */;
        v47 = v34->f0x284_f32;
        *(uint64_u *)&local_148[12] = 0;
        *(uint64_u *)&local_148[4] = 0;
        *(uint64_u *)&local_148[24] = 0;
        *(uint64_u *)local_118 = 0;
        *(uint32_u *)&local_118[12] = 0;
        v48 = *(uint128_u *)local_118;
        v49 = *(uint128_u *)&local_148[16];
        v50 = insert128(v_shuffle32x4(v49, v49, 1, 0, 6, 7), as_u32(v47 / as_f32((uint32_t)v46)), 0, 32);
        v51 = insert128(v_shuffle32x4(v48, v48, 2, 0, 5, 7), as_u32(as_f32(*(uint32_u *)&g_1422b1448 ^ 0x80000000) * 0.999f), 0, 32);
        v42 = insert128(*(uint128_u *)local_148, as_u32(1.0f / as_f32((uint32_t)v46)), 0, 32);
        v43 = u128(0x3f8000003f7fbe77, 0x0);
        v44 = v_shuffle32x4(v50, v50, 1, 0, 6, 7);
        v45 = v_shuffle32x4(v51, v51, 1, 2, 4, 7);
    }
    v52 = a3->f0x8_f32;
    v53 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v44), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 4, 4), v42)), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v43)), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v45));
    v54 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v44), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 4, 4), v42)), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v43)), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v45));
    v55 = a3->f0x0_f32;
    v56 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v44), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 4, 4), v42)), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v43)), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v45));
    v57 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v44), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 4, 4), v42)), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v43)), v_fmul32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v45));
    v58 = a3->f0x4_f32;
    v59 = 1.0f / (v58 * as_f32((uint32_t)v_shuffle32x4(v54, v54, 3, 3, 7, 7)) + v55 * as_f32((uint32_t)v_shuffle32x4(v53, v53, 3, 3, 7, 7)) + v52 * as_f32((uint32_t)v_shuffle32x4(v56, v56, 3, 3, 7, 7)) + as_f32((uint32_t)v_shuffle32x4(v57, v57, 3, 3, 7, 7)));
    a2->f0x0_f32 = ((v58 * as_f32((uint32_t)v54) + v55 * as_f32((uint32_t)v53) + v52 * as_f32((uint32_t)v56) + as_f32((uint32_t)v57)) * v59 + 1.0f) * 0.5f;
    a2->f0x4_f32 = 1.0f - ((v58 * as_f32((uint32_t)v_shuffle32x4(v54, v54, 1, 1, 5, 5)) + v55 * as_f32((uint32_t)v_shuffle32x4(v53, v53, 1, 1, 5, 5)) + v52 * as_f32((uint32_t)v_shuffle32x4(v56, v56, 1, 1, 5, 5)) + as_f32((uint32_t)v_shuffle32x4(v57, v57, 1, 1, 5, 5))) * v59 + 1.0f) * 0.5f;
    return a2;
}

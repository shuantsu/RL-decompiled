/* sub_1407683e0 @ 0x1407683e0
 * 2133 bytes, 1 blocks, 446 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14076866b sub_1402d2e70
 *   0x140768859 (indirect)
 *   0x14076886a sub_1402d2e70
 *   0x140768a23 (indirect)
 *   0x140768a34 sub_1402d2e70
 *   0x140768be2 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fdd00 g_1424fdd00 read 16
 *   0x1424fdd10 g_1424fdd10 read 16
 *   0x1424fdd20 g_1424fdd20 read 16
 *   0x1424fdd30 g_1424fdd30 read 16
 *   0x1424fdd40 g_1424fdd40 read 16
 *   0x1424fdd50 g_1424fdd50 read 16
 * interface:
 *   signature: void sub_1407683e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c97a70; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

struct s_1407683e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407683e0_32) == 268, "");

// 0x1407683e0 sub_1407683e0 (2133 bytes)
// likely: that there is no result (heuristic)
void sub_1407683e0(struct class_141c97a70 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v18, v19, v20, v30, v31, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v48, v50, v51, v52, v53, v62, v63, v64, v65, v66;
    void *v5, *v13, *v28;
    struct s_1407683e0_32 *v17, *v32, *v49, *v61;
    float v21, v22, v23, v24, v25, v26, v27, v42, v43, v44, v45, v46, v54, v55, v56, v57, v58, v59, v67,
        v68, v69, v70, v71;
    uint64_t v29, v47, v60;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = *(uint128_u *)&g_1424fdd40;
    v2 = *(uint128_u *)&g_1424fdd30;
    v3 = *(uint128_u *)&g_1424fdd20;
    v4 = *(uint128_u *)a4;
    v5 = (void *)a5;
    v6 = *(uint128_u *)v5;
    v7 = *(uint128_u *)(v5 + 16);
    v8 = v_shuffle32x4(v6, v6, 2, 2, 6, 6);
    v9 = v_shuffle32x4(v6, v6, 1, 1, 5, 5);
    v10 = v_shuffle32x4(v6, v6, 3, 3, 7, 7);
    v11 = v_fmul32x4(v6, *(uint128_u *)&g_1424fdd50);
    v12 = v_shuffle32x4(v6, v6, 0, 0, 4, 4);
    v13 = a4 + 16;
    v14 = v_fmul32x4(v_shuffle32x4(v7, v7, 3, 3, 7, 7) & *(uint128_u *)&g_1424fdd00, *(uint128_u *)v13);
    v15 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 3, 2, 5, 4), v12), v1), v_fmul32x4(v10, v14)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 2, 3, 4, 5), v9), v2)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 1, 0, 7, 6), v8), v3));
    v16 = v_fmul32x4(v7, *(uint128_u *)v13);
    local_f8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 3, 2, 5, 4), v12), v1), v_fmul32x4(v10, v4)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 2, 3, 4, 5), v9), v2)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 1, 0, 7, 6), v8), v3));
    v17 = (struct s_1407683e0_32 *)a1->f0x88_64;
    v18 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 3, 2, 5, 4), v_shuffle32x4(v15, v15, 0, 0, 4, 4)), v1), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v11)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 2, 3, 4, 5), v_shuffle32x4(v15, v15, 1, 1, 5, 5)), v2)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 1, 0, 7, 6), v_shuffle32x4(v15, v15, 2, 2, 6, 6)), v3)), v7) ^ v16) & *(uint128_u *)&g_1424fdd00) ^ v16;
    *(uint128_u *)local_e8 = v18;
    v19 = v_shuffle32x4(v18, v18, 1, 1, 5, 5);
    v20 = v_shuffle32x4(v18, v18, 2, 2, 6, 6);
    v21 = as_f32((uint32_t)v19) * v17->f0xe8_f32;
    v22 = as_f32((uint32_t)v20) * v17->f0xf8_f32;
    v23 = as_f32((uint32_t)v19) * v17->f0xe4_f32 + as_f32((uint32_t)v18) * v17->f0xd4_f32;
    *(uint128_u *)local_d8 = v19;
    v24 = as_f32((uint32_t)v19) * v17->f0xe0_f32;
    v25 = v23 + as_f32((uint32_t)v20) * v17->f0xf4_f32;
    local_b8 = v20;
    v26 = v21 + as_f32((uint32_t)v18) * v17->f0xd8_f32 + v22 + v17->f0x108_f32;
    v27 = v24 + as_f32((uint32_t)v18) * v17->f0xd0_f32 + as_f32((uint32_t)v20) * v17->f0xf0_f32 + v17->f0x100_f32;
    v28 = *(ptr_u *)a2;
    local_114 = as_u32(v25 + v17->f0x104_f32);
    local_110 = as_u32(v26);
    v29 = *(uint64_u *)(v28 + 48);
    local_118 = as_u32(v27);
    sub_1402d2e70(local_c8, &shadow_2);
    v30 = local_f8;
    v31 = *(uint128_u *)&g_1424fdd10;
    v32 = (struct s_1407683e0_32 *)a1->f0x88_64;
    v33 = v_shuffle32x4(v18, v18, 3, 3, 7, 7);
    v34 = v_shuffle32x4(v30, v30, 0, 0, 4, 4);
    v35 = v_shuffle32x4(v30, v30, 1, 1, 5, 5);
    v36 = v_fmul32x4(v30, *(uint128_u *)&g_1424fdd50);
    v37 = v_shuffle32x4(v30, v30, 3, 3, 7, 7);
    v38 = v_shuffle32x4(v30, v30, 2, 2, 6, 6);
    v39 = v_fmul32x4(v_shuffle32x4(v31, v31, 3, 0, 4, 4), v33);
    v40 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 3, 2, 5, 4), v34), *(uint128_u *)&g_1424fdd40), v_fmul32x4(v37, v39)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 2, 3, 4, 5), v35), *(uint128_u *)&g_1424fdd30)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 1, 0, 7, 6), v38), *(uint128_u *)&g_1424fdd20));
    v41 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 3, 2, 5, 4), v_shuffle32x4(v40, v40, 0, 0, 4, 4)), *(uint128_u *)&g_1424fdd40), v_fmul32x4(v_shuffle32x4(v40, v40, 3, 3, 7, 7), v36)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 2, 3, 4, 5), v_shuffle32x4(v40, v40, 1, 1, 5, 5)), *(uint128_u *)&g_1424fdd30)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 1, 0, 7, 6), v_shuffle32x4(v40, v40, 2, 2, 6, 6)), *(uint128_u *)&g_1424fdd20));
    v42 = as_f32((uint32_t)v_shuffle32x4(v41, v41, 1, 1, 5, 5)) * 3.75f + *(float_u *)local_d8;
    v43 = as_f32((uint32_t)v41) * 3.75f + *(float_u *)local_e8;
    v44 = as_f32((uint32_t)v_shuffle32x4(v41, v41, 2, 2, 6, 6)) * 3.75f + as_f32((uint32_t)v20);
    v45 = v42 * v32->f0xe8_f32 + v43 * v32->f0xd8_f32 + v44 * v32->f0xf8_f32 + v32->f0x108_f32;
    v46 = v42 * v32->f0xe0_f32 + v43 * v32->f0xd0_f32 + v44 * v32->f0xf0_f32 + v32->f0x100_f32;
    local_104 = as_u32(v42 * v32->f0xe4_f32 + v43 * v32->f0xd4_f32 + v44 * v32->f0xf4_f32 + v32->f0x104_f32);
    local_100 = as_u32(v45);
    local_108 = as_u32(v46);
    ((fn_t)v29)(a2, &local_118, &local_108, local_c8, 2, 0) /* likely */;
    v47 = *(uint64_u *)(*(uint64_u *)a2 + 48);
    sub_1402d2e70(local_c8, &shadow_2);
    v48 = v_fmul32x4(local_f8, *(uint128_u *)&g_1424fdd50);
    v49 = (struct s_1407683e0_32 *)a1->f0x88_64;
    v50 = *(uint128_u *)&g_1424fdd10;
    v51 = v_fmul32x4(v_shuffle32x4(v50, v50, 0, 3, 4, 4), v33);
    v52 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v51, v51, 3, 2, 5, 4), v34), *(uint128_u *)&g_1424fdd40), v_fmul32x4(v37, v51)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v51, v51, 2, 3, 4, 5), v35), *(uint128_u *)&g_1424fdd30)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v51, v51, 1, 0, 7, 6), v38), *(uint128_u *)&g_1424fdd20));
    v53 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v48, v48, 3, 2, 5, 4), v_shuffle32x4(v52, v52, 0, 0, 4, 4)), *(uint128_u *)&g_1424fdd40), v_fmul32x4(v_shuffle32x4(v52, v52, 3, 3, 7, 7), v48)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v48, v48, 2, 3, 4, 5), v_shuffle32x4(v52, v52, 1, 1, 5, 5)), *(uint128_u *)&g_1424fdd30)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v48, v48, 1, 0, 7, 6), v_shuffle32x4(v52, v52, 2, 2, 6, 6)), *(uint128_u *)&g_1424fdd20));
    v54 = as_f32((uint32_t)v_shuffle32x4(v53, v53, 1, 1, 5, 5)) * 3.75f + *(float_u *)local_d8;
    v55 = as_f32((uint32_t)v53) * 3.75f + *(float_u *)local_e8;
    v56 = as_f32((uint32_t)local_b8);
    v57 = as_f32((uint32_t)v_shuffle32x4(v53, v53, 2, 2, 6, 6)) * 3.75f + v56;
    v58 = v54 * v49->f0xe0_f32 + v55 * v49->f0xd0_f32 + v57 * v49->f0xf0_f32 + v49->f0x100_f32;
    v59 = v54 * v49->f0xe8_f32 + v55 * v49->f0xd8_f32 + v57 * v49->f0xf8_f32 + v49->f0x108_f32;
    local_104 = as_u32(v54 * v49->f0xe4_f32 + v55 * v49->f0xd4_f32 + v57 * v49->f0xf4_f32 + v49->f0x104_f32);
    local_108 = as_u32(v58);
    local_100 = as_u32(v59);
    ((fn_t)v47)(a2, &local_118, &local_108, local_c8, 2, 0) /* likely */;
    v60 = *(uint64_u *)(*(uint64_u *)a2 + 48);
    sub_1402d2e70(&local_b8, &shadow_2);
    v61 = (struct s_1407683e0_32 *)a1->f0x88_64;
    v62 = *(uint128_u *)&g_1424fdd10;
    v63 = v_fmul32x4(local_f8, *(uint128_u *)&g_1424fdd50);
    v64 = v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 7, 4), v33);
    v65 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v64, v64, 3, 2, 5, 4), v34), *(uint128_u *)&g_1424fdd40), v_fmul32x4(v37, v64)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v64, v64, 2, 3, 4, 5), v35), *(uint128_u *)&g_1424fdd30)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v64, v64, 1, 0, 7, 6), v38), *(uint128_u *)&g_1424fdd20));
    v66 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v63, v63, 3, 2, 5, 4), v_shuffle32x4(v65, v65, 0, 0, 4, 4)), *(uint128_u *)&g_1424fdd40), v_fmul32x4(v_shuffle32x4(v65, v65, 3, 3, 7, 7), v63)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v63, v63, 2, 3, 4, 5), v_shuffle32x4(v65, v65, 1, 1, 5, 5)), *(uint128_u *)&g_1424fdd30)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v63, v63, 1, 0, 7, 6), v_shuffle32x4(v65, v65, 2, 2, 6, 6)), *(uint128_u *)&g_1424fdd20));
    v67 = as_f32((uint32_t)v_shuffle32x4(v66, v66, 1, 1, 5, 5)) * 3.75f + *(float_u *)local_d8;
    v68 = as_f32((uint32_t)v66) * 3.75f + *(float_u *)local_e8;
    v69 = as_f32((uint32_t)v_shuffle32x4(v66, v66, 2, 2, 6, 6)) * 3.75f + v56;
    v70 = v67 * v61->f0xe8_f32 + v68 * v61->f0xd8_f32 + v69 * v61->f0xf8_f32 + v61->f0x108_f32;
    v71 = v67 * v61->f0xe0_f32 + v68 * v61->f0xd0_f32 + v69 * v61->f0xf0_f32 + v61->f0x100_f32;
    local_104 = as_u32(v67 * v61->f0xe4_f32 + v68 * v61->f0xd4_f32 + v69 * v61->f0xf4_f32 + v61->f0x104_f32);
    local_100 = as_u32(v70);
    local_108 = as_u32(v71);
    ((fn_t)v60)(a2, &local_118, &local_108, &local_b8, 2, 0) /* likely */;
    return;
}

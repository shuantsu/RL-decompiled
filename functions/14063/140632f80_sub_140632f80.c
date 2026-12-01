/* sub_140632f80 @ 0x140632f80
 * 2319 bytes, 1 blocks, 528 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140632fcb (indirect)
 *   0x140632fda (indirect)
 *   0x140633033 (indirect)
 *   0x140633051 (indirect)
 *   0x1406333ea sub_140375a70
 *   0x14063354e sub_140375a70
 *   0x14063382a sub_140375a70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * globals:
 *   0x1422dc130 g_1422dc130 read 4
 *   0x1422dc134 g_1422dc134 read 4
 *   0x1424febb8 g_1424febb8 read 4
 *   0x1424fec40 g_1424fec40 write 4
 *   0x1424fec44 g_1424fec44 write 4
 *   0x1424fec48 g_1424fec48 write 4
 *   0x1424fec4c g_1424fec4c write 4
 * interface:
 *   signature: void sub_140632f80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140634440_0 (likely: the first parameter of 7 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140632f80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[8];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[544];
    uint32_t f0x2a0_32;
    uint32_t f0x2a4_32;
    uint32_t f0x2a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140632f80_1) == 684, "");

// 0x140632f80 sub_140632f80 (2319 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_140632f80(void *a1, struct s_140632f80_1 *a2, uint64_t a3)
{
    uint64_t v1, v9;
    int32_t v2, v3, v7, v10, v11, v12, v14, v15, v16, v17, v20, v24;
    float v4, v5, v6, v8, v13, v22, v25;
    void *v18, *v29, *v32, *v35, *v45, *v51, *v54, *v57, *v75;
    uint128_t v19, v21, v23, v26, v27, v28, v30, v31, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v46, v47, v48, v49, v50, v52, v53, v55, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v76, v77, v78, v79, v80, v81, v82, v83;
    uint8_t local_118[32];
    uint8_t local_a8[16];

    v1 = VCALL(a1, 2)(a1, a2, a3) /* likely */;
    VCALL(a1, 3)(a1) /* likely */;
    v2 = f32_to_i32_trunc(a2->f0x78_f32);
    v3 = f32_to_i32_trunc(a2->f0x7c_f32);
    v4 = (float)(int32_t)((uint32_t)v1 * *(uint32_u *)&g_1422dc130) / (float)(int32_t)((uint32_t)v1 - (*(uint32_u *)&g_1422dc134 << 1));
    v5 = v4 + v4;
    v6 = -0.5f - v5;
    v7 = -((int32_t)f32_to_i32_nearest(v6) >> 1);
    v8 = (float)v2 / (float)(int64_t)(uint64_t)(uint32_t)VCALL(a1, 2)(a1, insert128(0xbf000000, as_u32(v6), 0, 32), v5) /* likely */;
    v9 = VCALL(a1, 3)(a1) /* likely */;
    v10 = *(uint32_u *)&g_1422dc130;
    v11 = v2 * v10;
    v12 = v3 * v10;
    v13 = (float)v10;
    *(uint32_u *)&g_1424fec40 = f32_to_i32_trunc(a2->f0x68_f32);
    *(uint32_u *)&g_1424fec44 = f32_to_i32_trunc(a2->f0x6c_f32);
    *(uint32_u *)&g_1424fec48 = f32_to_i32_trunc(a2->f0x68_f32 + a2->f0x78_f32);
    *(uint32_u *)&g_1424fec4c = f32_to_i32_trunc(a2->f0x6c_f32 + a2->f0x7c_f32);
    v14 = *(uint32_u *)&g_1424febb8;
    v15 = v14 / v7;
    v16 = v14 % v7;
    v17 = (uint32_t)(((uint64_t)(uint32_t)v16 << 1) + 1) * *(uint32_u *)&g_1422dc134;
    v18 = (void *)a2 + 224;
    v19 = *(uint128_u *)v18;
    v20 = v11 - v2;
    *(uint32_u *)&local_a8[8] = 0;
    *(uint32_u *)&local_a8[12] = 0x3f800000;
    v21 = *(uint128_u *)local_a8;
    *(uint64_u *)&local_118[4] = 0;
    *(uint64_u *)&local_118[12] = 0;
    *(uint64_u *)&local_118[24] = 0;
    v22 = (float)(int32_t)(((v20 - (v20 >> 31)) >> 1) - f32_to_i32_trunc((float)(v16 * v2) - (float)v17 * v8));
    v23 = insert128(v21, as_u32((v22 + v22) / (float)v11), 0, 32);
    v24 = v12 - v3;
    v25 = (float)(int32_t)(((v24 - (v24 >> 31)) >> 1) - f32_to_i32_trunc((float)(v15 * v3) - (float)(int32_t)((uint32_t)(((uint64_t)(uint32_t)v15 << 1) + 1) * *(uint32_u *)&g_1422dc134) * ((float)v3 / (float)(int64_t)(uint64_t)(uint32_t)v9))) * -2.0f / (float)v12;
    v26 = insert128(v_shuffle32x4(v23, v23, 1, 0, 6, 7), as_u32(v25), 0, 32);
    v27 = v_shuffle32x4(v26, v26, 1, 0, 6, 7);
    *(uint128_u *)local_a8 = v27;
    v28 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v27));
    v29 = (void *)a2 + 240;
    v30 = *(uint128_u *)v29;
    v31 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), v27));
    v32 = (void *)a2 + 256;
    v33 = *(uint128_u *)v32;
    v34 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v27));
    v35 = (void *)a2 + 272;
    v36 = *(uint128_u *)v35;
    v37 = *(uint128_u *)&local_118[16];
    v38 = insert128(v_shuffle32x4(v37, v37, 1, 0, 6, 7), as_u32(v13), 0, 32);
    v39 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v27));
    v40 = v_shuffle32x4(v38, v38, 1, 0, 6, 7);
    v41 = insert128(*(uint128_u *)local_118, as_u32(v13), 0, 32);
    v42 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v40), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 4, 4), v41)), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    v43 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v40), v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 4, 4), v41)), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    v44 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v40), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 4, 4), v41)), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v39, v39, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    *(uint128_u *)v18 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v40), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 4, 4), v41)), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), u128(0x3f80000000000000, 0x0)));
    *(uint128_u *)v29 = v42;
    *(uint128_u *)v32 = v43;
    *(uint128_u *)v35 = v44;
    *(uint128_u *)((void *)a2 + 768) = sub_140375a70(0, v42, v43, v44);
    *(uint128_u *)((void *)a2 + 784) = __clobbered_xmm1;
    *(uint128_u *)((void *)a2 + 800) = __clobbered_xmm2;
    *(uint128_u *)((void *)a2 + 816) = __clobbered_xmm3;
    v45 = (void *)a2 + 176;
    v46 = *(uint128_u *)v45;
    v47 = *(uint128_u *)v29;
    v48 = *(uint128_u *)v18;
    v49 = *(uint128_u *)v32;
    v50 = *(uint128_u *)v35;
    v51 = (void *)a2 + 160;
    v52 = *(uint128_u *)v51;
    v53 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 4, 4), v48), v_fmul32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v47)), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v49)), v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), v50));
    v54 = (void *)a2 + 192;
    v55 = *(uint128_u *)v54;
    v56 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 4, 4), v48), v_fmul32x4(v_shuffle32x4(v55, v55, 1, 1, 5, 5), v47)), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 2, 6, 6), v49)), v_fmul32x4(v_shuffle32x4(v55, v55, 3, 3, 7, 7), v50));
    v57 = (void *)a2 + 208;
    v58 = *(uint128_u *)v57;
    v59 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 4, 4), v48), v_fmul32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), v47)), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), v49)), v_fmul32x4(v_shuffle32x4(v58, v58, 3, 3, 7, 7), v50));
    *(uint128_u *)((void *)a2 + 704) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 4, 4), v48), v_fmul32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), v47)), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), v49)), v_fmul32x4(v_shuffle32x4(v52, v52, 3, 3, 7, 7), v50));
    *(uint128_u *)((void *)a2 + 720) = v53;
    *(uint128_u *)((void *)a2 + 736) = v56;
    *(uint128_u *)((void *)a2 + 752) = v59;
    *(uint128_u *)((void *)a2 + 896) = sub_140375a70(0, v53, v56, v59);
    *(uint32_u *)&local_a8[12] = 0x3f800000;
    *(uint128_u *)((void *)a2 + 912) = __clobbered_xmm1;
    *(uint128_u *)((void *)a2 + 928) = __clobbered_xmm2;
    *(uint128_u *)((void *)a2 + 944) = __clobbered_xmm3;
    v60 = *(uint128_u *)v45;
    v61 = *(uint128_u *)v51;
    v62 = *(uint128_u *)v54;
    v63 = *(uint128_u *)v57;
    v64 = v_fmul32x4(0, v63);
    v65 = v_fmul32x4(0, v61);
    v66 = v_fmul32x4(0, v62);
    v67 = v_fmul32x4(0, v60);
    v68 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v60), v65), v66), v64);
    v69 = insert128(*(uint128_u *)local_a8, a2->f0x2a0_32 ^ 0x80000000, 0, 32);
    v70 = insert128(v_shuffle32x4(v69, v69, 1, 0, 6, 7), a2->f0x2a4_32 ^ 0x80000000, 0, 32);
    v71 = insert128(v_shuffle32x4(v70, v70, 2, 1, 4, 7), a2->f0x2a8_32 ^ 0x80000000, 0, 32);
    v72 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v65, v67), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v62)), v64);
    v73 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
    v74 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 4, 4), v61), v_fmul32x4(v_shuffle32x4(v73, v73, 1, 1, 5, 5), v60)), v_fmul32x4(v_shuffle32x4(v73, v73, 2, 2, 6, 6), v62)), v_fmul32x4(v_shuffle32x4(v73, v73, 3, 3, 7, 7), v63));
    v75 = (void *)a2 + 480;
    *(uint128_u *)v75 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v61), v67), v66), v64);
    *(uint128_u *)((void *)a2 + 496) = v68;
    *(uint128_u *)((void *)a2 + 512) = v72;
    *(uint128_u *)((void *)a2 + 528) = v74;
    v76 = *(uint128_u *)v29;
    v77 = *(uint128_u *)v18;
    v78 = *(uint128_u *)v75;
    v79 = *(uint128_u *)v32;
    v80 = *(uint128_u *)v35;
    v81 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v68, v68, 0, 0, 4, 4), v77), v_fmul32x4(v_shuffle32x4(v68, v68, 1, 1, 5, 5), v76)), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 2, 6, 6), v79)), v_fmul32x4(v_shuffle32x4(v68, v68, 3, 3, 7, 7), v80));
    v82 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 4, 4), v77), v_fmul32x4(v_shuffle32x4(v72, v72, 1, 1, 5, 5), v76)), v_fmul32x4(v_shuffle32x4(v72, v72, 2, 2, 6, 6), v79)), v_fmul32x4(v_shuffle32x4(v72, v72, 3, 3, 7, 7), v80));
    v83 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 4, 4), v77), v_fmul32x4(v_shuffle32x4(v74, v74, 1, 1, 5, 5), v76)), v_fmul32x4(v_shuffle32x4(v74, v74, 2, 2, 6, 6), v79)), v_fmul32x4(v_shuffle32x4(v74, v74, 3, 3, 7, 7), v80));
    *(uint128_u *)((void *)a2 + 544) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 4, 4), v77), v_fmul32x4(v_shuffle32x4(v78, v78, 1, 1, 5, 5), v76)), v_fmul32x4(v_shuffle32x4(v78, v78, 2, 2, 6, 6), v79)), v_fmul32x4(v_shuffle32x4(v78, v78, 3, 3, 7, 7), v80));
    *(uint128_u *)((void *)a2 + 560) = v81;
    *(uint128_u *)((void *)a2 + 576) = v82;
    *(uint128_u *)((void *)a2 + 592) = v83;
    *(uint128_u *)((void *)a2 + 608) = sub_140375a70(0, v81, v82, v83);
    *(uint128_u *)((void *)a2 + 624) = __clobbered_xmm1;
    *(uint128_u *)((void *)a2 + 640) = __clobbered_xmm2;
    *(uint128_u *)((void *)a2 + 656) = __clobbered_xmm3;
    return;
}

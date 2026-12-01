/* sub_1409e5480 @ 0x1409e5480
 * 2072 bytes, 6 blocks, 470 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409e54c2 (indirect)
 *   0x1409e54e3 (indirect)
 *   0x1409e5513 (indirect)
 *   0x1409e553e (indirect)
 *   0x1409e55af (indirect)
 *   0x1409e55c2 (indirect)
 *   0x1409e562c tanf (import)
 *   0x1409e5657 sub_14036c520
 *   0x1409e5a19 sub_140375a70
 *   0x1409e5c18 sub_1403a3420
 *   0x1409e5c28 sub_1409cae00
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 12 loads from read-only memory folded
 * globals:
 *   0x1422c2088 g_1422c2088 read 4
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1409e5480(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409e5480_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e5480_1) == 48, "");

struct s_1409e5480_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_1409e5480_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e5480_0) == 160, "");

struct s_1409e5480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e5480_32) == 72, "");

// 0x1409e5480 sub_1409e5480 (2072 bytes)
// likely: that there is no result (heuristic)
void sub_1409e5480(struct s_1409e5480_0 *a1, struct s_1409e5480_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v9, *v12, *v14, *v53, *v60, *v61;
    uint64_t v2, v3, v5, v7, v10, v15;
    struct s_1409e5480_32 *v11;
    int64_t v13;
    uint32_t v16, v17, v19, v20, v24, v31;
    float v18, v21, v22, v23, v26, v44;
    uint128_t v25, v27, v28, v29, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45,
        v46, v47, v48, v49, v50, v51, v52, v54, v55, v56, v57, v58, v59, v62, v63, v64, v65, v66;
    uint32_t local_1c8;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a0;
    uint32_t local_198;
    uint8_t local_188[32];
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint32_t local_108;
    uint8_t local_c8[16];

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    v3 = a2->f0x20_64;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(v3, a2, &local_1c0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_1b0) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v6 = (void *)a2->f0x28_64;
    local_1c8 = 0x42b40000;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_1c8) /* likely */;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        v10 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v10, a2, 0) /* likely */;
    }
    v11 = (struct s_1409e5480_32 *)a1->f0x98_64;
    if (v11 != NULL) {
        v12 = (void *)v11->f0x8_64;
        v13 = (uint32_t)VCALL(v12, 2)(v12) /* likely */;
        v14 = *(ptr_u *)(a1->f0x98_64 + 8);
        v15 = VCALL(v14, 3)(v14) /* likely */;
        v16 = local_1ac;
        v17 = local_1b0;
        v18 = as_f32(local_1c0);
        v19 = local_1b8;
        local_1c0 = local_1bc;
        local_1b0 = v16;
        v20 = local_1a8;
        v21 = (float)v13;
        local_1ac = v20;
        local_1a8 = v17;
        local_198 = as_u32(v21);
        v22 = v21 * 0.5f;
        local_1bc = v19;
        v23 = as_f32((uint32_t)tanf(v20, v17) /* likely */);
        local_1a0 = as_u32(v23);
        local_1b8 = as_u32(v22 * v23 + v18);
        sub_14036c520(&local_148, &local_1b0, &local_1c0);
        v24 = *(uint32_u *)&g_1422c2088;
        *(uint32_u *)&local_158[8] = 0;
        *(uint32_u *)&local_158[12] = 0x3f800000;
        v25 = insert128(*(uint128_u *)local_158, as_u32(v22), 0, 32);
        *(uint32_u *)&local_c8[8] = 0;
        v26 = (float)(int64_t)(uint64_t)(uint32_t)v15;
        *(uint32_u *)&local_c8[12] = 0x3f800000;
        v27 = insert128(v_shuffle32x4(v25, v25, 1, 0, 6, 7), as_u32(v26 * 0.5f), 0, 32);
        v28 = v_shuffle32x4(v27, v27, 1, 0, 6, 7);
        v29 = v_fmul32x4(0, v28);
        v30 = v_fadd32x4(0x3f800000, v29);
        v31 = v24 ^ 0x80000000;
        v32 = insert128(*(uint128_u *)local_c8, v31, 0, 32);
        v33 = insert128(v_shuffle32x4(v32, v32, 1, 0, 6, 7), v31, 0, 32);
        v34 = local_138;
        v35 = v_shuffle32x4(v33, v33, 1, 0, 6, 7);
        v36 = v_fadd32x4(u128(0x3f800000, 0x0), v29);
        v37 = v_fadd32x4(0xbf80000000000000, v29);
        v38 = local_128;
        v39 = local_148;
        v40 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), 0xbf80000000000000), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v28));
        v41 = local_118;
        v42 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), v34), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 4, 4), v39)), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), v38)), v_fmul32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), v41));
        v43 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v34), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 4, 4), v39)), v_fmul32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v38)), v_fmul32x4(v_shuffle32x4(v37, v37, 3, 3, 7, 7), v41));
        v44 = 1.0f / as_f32(local_1a0);
        *(uint64_u *)&local_188[12] = 0;
        *(uint64_u *)&local_188[24] = 0;
        *(uint64_u *)&local_188[4] = 0;
        v45 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 1, 1, 5, 5), v34), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 4, 4), v39)), v_fmul32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v38)), v_fmul32x4(v_shuffle32x4(v36, v36, 3, 3, 7, 7), v41));
        v46 = insert128(*(uint128_u *)local_188, as_u32(v44), 0, 32);
        v47 = *(uint128_u *)&local_188[16];
        v48 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v40, v40, 1, 1, 5, 5), v34), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 4, 4), v39)), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 2, 6, 6), v38)), v_fmul32x4(v_shuffle32x4(v40, v40, 3, 3, 7, 7), v41));
        v49 = insert128(v_shuffle32x4(v47, v47, 1, 0, 6, 7), as_u32(as_f32(local_198) / as_f32(local_1a0) / v26), 0, 32);
        v50 = v_shuffle32x4(v49, v49, 1, 0, 6, 7);
        v51 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 4, 4), v46), v_fmul32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), v50)), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), u128(0x3f8000003f7fbe77, 0x0))), v_fmul32x4(v_shuffle32x4(v42, v42, 3, 3, 7, 7), u128(0x80000000, 0x0)));
        v52 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v43, v43, 0, 0, 4, 4), v46), v_fmul32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v50)), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), u128(0x3f8000003f7fbe77, 0x0))), v_fmul32x4(v_shuffle32x4(v43, v43, 3, 3, 7, 7), u128(0x80000000, 0x0)));
        v53 = *(ptr_u *)(a1->f0x98_64 + 64);
        v54 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), v50), v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 4, 4), v46)), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 2, 6, 6), u128(0x3f8000003f7fbe77, 0x0))), v_fmul32x4(v_shuffle32x4(v45, v45, 3, 3, 7, 7), u128(0x80000000, 0x0)));
        v55 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), v50), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 4, 4), v46)), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), u128(0x3f8000003f7fbe77, 0x0))), v_fmul32x4(v_shuffle32x4(v48, v48, 3, 3, 7, 7), u128(0x80000000, 0x0)));
        v56 = sub_140375a70(0, *(uint128_u *)(v53 + 16), *(uint128_u *)(v53 + 32), *(uint128_u *)(v53 + 48));
        v57 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 4, 4), v56)), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v51, v51, 3, 3, 7, 7), __clobbered_xmm3));
        v58 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v52, v52, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 4, 4), v56)), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v52, v52, 3, 3, 7, 7), __clobbered_xmm3));
        v59 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 4, 4), v56)), v_fmul32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v54, v54, 3, 3, 7, 7), __clobbered_xmm3));
        v60 = (void *)(a1->f0x98_64 + 64);
        v61 = *(ptr_u *)v60;
        v62 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v55, v55, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 4, 4), v56)), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v55, v55, 3, 3, 7, 7), __clobbered_xmm3));
        v63 = *(uint128_u *)(v61 + 16);
        v64 = *(uint128_u *)v61;
        v65 = *(uint128_u *)(v61 + 32);
        v66 = *(uint128_u *)(v61 + 48);
        local_148 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 4, 4), v64), v_fmul32x4(v_shuffle32x4(v57, v57, 1, 1, 5, 5), v63)), v_fmul32x4(v_shuffle32x4(v57, v57, 2, 2, 6, 6), v65)), v_fmul32x4(v_shuffle32x4(v57, v57, 3, 3, 7, 7), v66));
        local_138 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 4, 4), v64), v_fmul32x4(v_shuffle32x4(v58, v58, 1, 1, 5, 5), v63)), v_fmul32x4(v_shuffle32x4(v58, v58, 2, 2, 6, 6), v65)), v_fmul32x4(v_shuffle32x4(v58, v58, 3, 3, 7, 7), v66));
        local_128 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v59, v59, 0, 0, 4, 4), v64), v_fmul32x4(v_shuffle32x4(v59, v59, 1, 1, 5, 5), v63)), v_fmul32x4(v_shuffle32x4(v59, v59, 2, 2, 6, 6), v65)), v_fmul32x4(v_shuffle32x4(v59, v59, 3, 3, 7, 7), v66));
        local_118 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 4, 4), v64), v_fmul32x4(v_shuffle32x4(v62, v62, 1, 1, 5, 5), v63)), v_fmul32x4(v_shuffle32x4(v62, v62, 2, 2, 6, 6), v65)), v_fmul32x4(v_shuffle32x4(v62, v62, 3, 3, 7, 7), v66));
        local_108 = (uint32_t)sub_1403a3420(&local_148, 64, 0);
        sub_1409cae00(v60, &local_148);
    }
    return;
}

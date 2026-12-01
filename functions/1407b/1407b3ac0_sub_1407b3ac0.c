/* sub_1407b3ac0 @ 0x1407b3ac0
 * 1606 bytes, 27 blocks, 325 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b3add sub_1403963c0
 *   0x1407b3e54 sqrt (import)
 *   0x1407b3eb8 sqrt (import)
 *   0x1407b3f0f sqrt (import)
 *   0x1407b3f60 sqrt (import)
 *   0x1407b405d sqrt (import)
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141c9fe90 u"WARNING: Degenerate poly (<3 verts) detected from CalcArea, ..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: f32@xmm0 sub_1407b3ac0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403ec340_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1407b3ac0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407b3ac0_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b3ac0_0) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407b3ac0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b3ac0_32) == 12, "");

struct s_1407b3ac0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint64_t f0xc_64;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b3ac0_33) == 36, "");

struct s_1407b3ac0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b3ac0_34) == 12, "");

struct s_1407b3ac0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b3ac0_35) == 12, "");

// 0x1407b3ac0 sub_1407b3ac0 (1606 bytes)
// likely: the result (heuristic)
float sub_1407b3ac0(struct s_1407b3ac0_0 *a1)
{
    int32_t v1, v5;
    struct s_1407b3ac0_32 *v2;
    float v3, v10, v13, v14, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v30, v31, v32,
        v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v53,
        v54, v55, v57, v69, v71, v72, v73, v74, v75, v76, v77, v78, v79;
    uint64_t v4, v8, v11, v12, v29, v36, v66, v67, v68, v70;
    int64_t v6;
    uint32_t v7;
    struct s_1407b3ac0_33 *v9;
    void *v15, *v18;
    double v52, v58, v59, v60, v61, v62, v63, v80, v81;
    uint128_t v56;
    struct s_1407b3ac0_34 *v64;
    struct s_1407b3ac0_35 *v65;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint64_t local_e8;

    v1 = a1->f0x8_32;
    if (v1 <= 2) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"WARNING: Degenerate poly (<3 verts) detected from CalcArea, returning 0 Area") /* likely */;
        return 0.0f;
    }
    v2 = (struct s_1407b3ac0_32 *)a1->f0x0_64;
    v3 = v2->f0x8_f32;
    v4 = v2->f0x0_64;
    local_f0 = as_u32(v3);
    v5 = v1 - 1;
    local_f8 = v4;
    if (v5 < 2) {
        return 0.0f;
    }
    if (v5 < 5) {
        v6 = 1;
        v7 = 0;
    } else {
        v8 = ((uint64_t)((int64_t)v5 - 5) >> 2) + 1;
        v6 = (v8 << 2) + 1;
        v9 = (void *)v2 + 36;
        v10 = 0.0f;
        do {
            v11 = *(uint64_u *)((void *)v9 - 12);
            v12 = *(uint64_u *)((void *)v9 - 24);
            v13 = as_f32((uint32_t)v4) - as_f32((uint32_t)v12);
            v14 = as_f32((uint32_t)(v4 >> 32)) - as_f32((uint32_t)(v12 >> 32));
            v15 = (void *)v9 - 16;
            v16 = v3 - *(float_u *)v15;
            v17 = as_f32((uint32_t)v11) - as_f32((uint32_t)v12);
            v18 = (void *)v9 - 4;
            v19 = *(float_u *)v18 - *(float_u *)v15;
            v20 = as_f32((uint32_t)(v11 >> 32)) - as_f32((uint32_t)(v12 >> 32));
            v21 = v3 - *(float_u *)v18;
            v22 = v17 * v16 - v19 * v13;
            v23 = v9->f0x8_f32 - *(float_u *)v18;
            v24 = v20 * v13 - v17 * v14;
            v25 = as_f32((uint32_t)v4) - as_f32((uint32_t)v11);
            v26 = as_f32((uint32_t)v9->f0x0_64) - as_f32((uint32_t)v11);
            v27 = as_f32((uint32_t)(v4 >> 32)) - as_f32((uint32_t)(v11 >> 32));
            v28 = v19 * v14 - v20 * v16;
            v29 = v9->f0xc_64;
            v30 = as_f32((uint32_t)(v9->f0x0_64 >> 32));
            v31 = v30 - as_f32((uint32_t)(v11 >> 32));
            v32 = v31 * v25 - v26 * v27;
            v33 = v23 * v27 - v31 * v21;
            v34 = v3 - v9->f0x8_f32;
            v35 = v26 * v21 - v23 * v25;
            local_108 = insert128(((uint128_t)as_u32(v30) << 96) | (((uint128_t)as_u32(v30) << 64) | (((uint64_t)as_u32(v30) << 32) | as_u32(v30))), as_u32(v32), 0, 32);
            v36 = v9->f0x0_64;
            v37 = as_f32((uint32_t)v29) - as_f32((uint32_t)v36);
            v38 = as_f32((uint32_t)(v4 >> 32)) - as_f32((uint32_t)(v36 >> 32));
            v39 = as_f32((uint32_t)v4) - as_f32((uint32_t)v36);
            v40 = v9->f0x14_f32 - v9->f0x8_f32;
            v41 = as_f32((uint32_t)(v29 >> 32)) - as_f32((uint32_t)(v36 >> 32));
            v42 = v40 * v38 - v41 * v34;
            v43 = v37 * v34 - v40 * v39;
            v44 = v9->f0x20_f32 - v9->f0x14_f32;
            v45 = v3 - v9->f0x14_f32;
            v46 = as_f32((uint32_t)v4) - as_f32((uint32_t)v29);
            v47 = as_f32((uint32_t)(v4 >> 32)) - as_f32((uint32_t)(v29 >> 32));
            v48 = v41 * v39 - v37 * v38;
            v49 = as_f32((uint32_t)v9->f0x18_64) - as_f32((uint32_t)v29);
            local_100 = insert128(((uint128_t)(uint32_t)(v29 >> 32) << 96) | (((uint128_t)(uint32_t)(v29 >> 32) << 64) | (((uint64_t)(uint32_t)(v29 >> 32) << 32) | (uint32_t)(v29 >> 32))), as_u32(v48), 0, 32);
            v50 = as_f32((uint32_t)(v9->f0x18_64 >> 32)) - as_f32((uint32_t)(v29 >> 32));
            v51 = v44 * v47 - v50 * v45;
            v52 = (double)(v22 * v22 + v28 * v28 + v24 * v24);
            v53 = v44 * v46;
            v54 = v50 * v46 - v49 * v47;
            v55 = v49 * v45 - v53;
            if (0.0 > v52) {
                v56 = sqrt(v52, v52, v53, v45) /* likely */;
            } else {
                v56 = v_fsqrt64x2((uint128_t)as_u64(v52));
            }
            v57 = as_f32((uint32_t)(insert128(v56, as_u32((float)as_f64((uint64_t)v56) * 0.5f), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v58 = (double)(v35 * v35 + v33 * v33 + v32 * v32);
            if (0.0 > v58) {
                v59 = as_f64((uint64_t)sqrt(v58) /* likely */);
            } else {
                v59 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v58)));
            }
            v60 = (double)(v43 * v43 + v42 * v42 + v48 * v48);
            if (0.0 > v60) {
                v61 = as_f64((uint64_t)sqrt(v60) /* likely */);
            } else {
                v61 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v60)));
            }
            v62 = (double)(v55 * v55 + v51 * v51 + v54 * v54);
            if (0.0 > v62) {
                v63 = as_f64((uint64_t)sqrt(v62) /* likely */);
            } else {
                v63 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v62)));
            }
            v10 = v57 + v10 + as_f32(as_u32((float)v59 * 0.5f) & 0x7fffffff) + as_f32(as_u32((float)v61 * 0.5f) & 0x7fffffff) + as_f32(as_u32((float)v63 * 0.5f) & 0x7fffffff);
            v7 = as_u32(v10);
            v9 = (void *)v9 + 48;
            v8 = v8 - 1;
        } while (v8 != 0);
        if (v6 >= v5) {
            return as_f32(v7);
        }
    }
    v64 = (void *)v2 + v6 * 12;
    v65 = (void *)v64 + 12;
    v66 = v5 - v6;
    for (;;) {
        v67 = v64->f0x0_64;
        v68 = v65->f0x0_64;
        v69 = as_f32((uint32_t)v4) - as_f32((uint32_t)v67);
        v70 = v65->f0x0_64;
        v71 = as_f32((uint32_t)v68) - as_f32((uint32_t)v67);
        local_e8 = v67;
        v72 = v65->f0x8_f32 - v64->f0x8_f32;
        v73 = as_f32((uint32_t)(v4 >> 32)) - as_f32((uint32_t)(v67 >> 32));
        v74 = v3 - v64->f0x8_f32;
        v75 = as_f32((uint32_t)(v70 >> 32)) - as_f32((uint32_t)(v67 >> 32));
        v76 = v71 * v74 - v72 * v69;
        v77 = v72 * v73 - v75 * v74;
        v78 = v75 * v69 - v71 * v73;
        v79 = v76 * v76 + v77 * v77 + v78 * v78;
        v80 = (double)v79;
        if (0.0 > v80) {
            v81 = as_f64((uint64_t)sqrt(v80, insert128((uint128_t)v68, as_u32(v79), 0, 32), v80, v74) /* likely */);
        } else {
            v81 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v80)));
        }
        v7 = as_u32(as_f32(v7) + as_f32(as_u32((float)v81 * 0.5f) & 0x7fffffff));
        if (v66 == 1) {
            return as_f32(v7);
        }
        v64 = (void *)v64 + 12;
        v65 = (void *)v65 + 12;
        v66 = v66 - 1;
    }
}

/* sub_1407c86d0 @ 0x1407c86d0
 * 1101 bytes, 46 blocks, 278 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407c8764 sub_140375a70
 * structure: 26 ifs, 0 switches, 4 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1407c86d0(i16 a0@rcx, i64 a1@rdx, i16 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407c86d0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c86d0_3) == 104, "");

struct s_1407c86d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c86d0_1) == 12, "");

struct s_1407c86d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c86d0_32) == 28, "");

struct s_1407c86d0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c86d0_33) == 12, "");

// 0x1407c86d0 sub_1407c86d0 (1101 bytes)
// likely: the result (heuristic)
int32_t sub_1407c86d0(uint16_t a1, struct s_1407c86d0_1 *a2, uint16_t a3, struct s_1407c86d0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1407c86d0_33 *v1;
    void *v2, *v4, *v12, *v13, *v20, *v38, *v49;
    uint128_t v3;
    float v5, v6, v7, v9, v10, v11, v21, v23, v24, v31, v32, v33, v34, v35, v42, v43, v44, v45, v46;
    uint64_t v8, v17, v18, v19, v27, v30, v36, v37, v39, v41, v47, v48;
    uint32_t v14, v29;
    struct s_1407c86d0_32 *v15;
    int32_t v16, v22, v25, v26, v50;
    uint16_t v28, v40;

    v1 = (struct s_1407c86d0_33 *)a5;
    v2 = (void *)a6;
    v3 = sub_140375a70(0, *(uint128_u *)((void *)a4 + 880), *(uint128_u *)((void *)a4 + 896), *(uint128_u *)((void *)a4 + 912));
    v4 = (void *)a4->f0x60_64;
    v5 = v1->f0x0_f32;
    v6 = v1->f0x4_f32;
    v7 = v1->f0x8_f32;
    v8 = (uint64_t)a1 * 56 + (uint64_t)v4;
    v9 = as_f32((uint32_t)__clobbered_xmm1) * v6 + as_f32((uint32_t)v3) * v5 + as_f32((uint32_t)__clobbered_xmm2) * v7 + as_f32((uint32_t)__clobbered_xmm3) * 0.0f;
    v10 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5)) * v6 + as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 5, 5)) * v5 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) * v7 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5)) * 0.0f;
    v11 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) * v6 + as_f32((uint32_t)v_shuffle32x4(v3, v3, 2, 2, 6, 6)) * v5 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) * v7 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6)) * 0.0f;
    v12 = (void *)(v8 + 24);
    if (*(int32_u *)v12 < 1) {
        return 0xffff;
    }
    v13 = *(ptr_u *)(v8 + 16);
    v14 = 0;
    for (;;) {
        v15 = *(ptr_u *)v13;
        v16 = v15->f0x18_32;
        if (v16 != 4) goto continue_b41;
        v17 = v15->f0x10_64;
        v18 = v17 + 8;
        if (v17 >= v18) {
            v19 = 0;
        } else {
            v20 = (void *)v17;
            while (*(uint16_u *)v20 != a1) {
                v20 = v20 + 2;
                if ((uint64_t)v20 >= v18) {
                    v19 = 0;
                    goto L_b8;
                }
            }
            v19 = (int64_t)((uint64_t)v20 - v17) >> 1;
        }
    L_b8:
        v21 = *(float_u *)v8;
        v22 = v19 + 1;
        v23 = *(float_u *)(v8 + 4);
        v24 = *(float_u *)(v8 + 8);
        v25 = v22 >= v16 ? 0 : v22;
        v26 = (int32_t)(v19 - 1) < 0 ? (uint32_t)v16 : (uint32_t)v19;
        v27 = (int64_t)v25 << 1;
        v28 = *(uint16_u *)(v17 + v27);
        v29 = v26 - 1;
        v30 = (uint64_t)v28 * 56 + (uint64_t)v4;
        v31 = *(float_u *)v30 - v21;
        v32 = *(float_u *)(v30 + 4) - v23;
        v33 = *(float_u *)(v30 + 8) - v24;
        v34 = v32 * v32 + v31 * v31;
        if (f32_unordered(v34, 1.0f) || f32_lessgreater(v34, 1.0f)) {
            if (!(1e-8f > v34)) {
                v35 = 1.0f / f32_sqrt(v34);
                v32 = v32 * v35;
                v31 = v31 * v35;
                v33 = 0.0f;
            } else {
                v32 = 0.0f;
                v31 = 0.0f;
                v33 = 0.0f;
            }
        } else if (f32_unordered(v33, 0.0f)) {
            v33 = 0.0f;
        } else if (f32_lessgreater(v33, 0.0f)) {
            v33 = 0.0f;
        }
        if (v10 * v32 + v9 * v31 + v11 * v33 > 0.99f) {
            v36 = a2->f0x0_64;
            v37 = v36 + ((int64_t)(int32_t)a2->f0x8_32 << 1);
            v38 = (void *)v36;
            while ((uint64_t)v38 < v37) {
                if (*(uint16_u *)v38 == v28) {
                    if ((uint32_t)(((uint64_t)v38 - v36) >> 1) == (uint32_t)v25) goto L_1407c899e;
                    *(ptr_u *)v2 = v15;
                    return (uint32_t)*(uint16_u *)(v15->f0x10_64 + v27);
                }
                v38 = v38 + 2;
            }
            if (a3 == (uint32_t)v25) {
                *(ptr_u *)v2 = v15;
                return (uint32_t)*(uint16_u *)(v15->f0x10_64 + v27);
            }
        }
    L_1407c899e:
        v39 = (int64_t)v26 << 1;
        v40 = *(uint16_u *)(v17 + v39 - 2);
        v41 = (uint64_t)v40 * 56 + (uint64_t)v4;
        v42 = *(float_u *)v41 - v21;
        v43 = *(float_u *)(v41 + 4) - v23;
        v44 = *(float_u *)(v41 + 8) - v24;
        v45 = v43 * v43 + v42 * v42;
        if (f32_unordered(v45, 1.0f) || f32_lessgreater(v45, 1.0f)) {
            if (!(1e-8f > v45)) {
                v46 = 1.0f / f32_sqrt(v45);
                v43 = v43 * v46;
                v42 = v42 * v46;
                v44 = 0.0f;
            } else {
                v43 = 0.0f;
                v42 = 0.0f;
                v44 = 0.0f;
            }
        } else if (f32_unordered(v44, 0.0f)) {
            v44 = 0.0f;
        } else if (f32_lessgreater(v44, 0.0f)) {
            v44 = 0.0f;
        }
        if (v43 * v10 + v9 * v42 + v11 * v44 > 0.99f) {
            v47 = a2->f0x0_64;
            v48 = v47 + ((int64_t)(int32_t)a2->f0x8_32 << 1);
            v49 = (void *)v47;
            while ((uint64_t)v49 < v48) {
                if (*(uint16_u *)v49 != v40) goto continue_1407c8a7c;
                if ((uint32_t)(((uint64_t)v49 - v47) >> 1) == v29) goto continue_b41;
                *(ptr_u *)v2 = v15;
                return (uint32_t)*(uint16_u *)(v15->f0x10_64 + v39 - 2);
            continue_1407c8a7c:
                v49 = v49 + 2;
            }
            if (a3 == v29) break;
        }
    continue_b41:
        v50 = v14 + 1;
        if (v50 >= *(int32_u *)v12) {
            return 0xffff;
        }
        v13 = v13 + 8;
        v14 = v50;
    }
    *(ptr_u *)v2 = v15;
    return (uint32_t)*(uint16_u *)(v15->f0x10_64 + v39 - 2);
}

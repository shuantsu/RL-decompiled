/* sub_140f6b930 @ 0x140f6b930
 * 1392 bytes, 17 blocks, 265 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6bb0c sub_140f63bd0
 *   0x140f6bb20 sub_140f60230
 *   0x140f6bc26 sub_140388610
 *   0x140f6be72 (indirect)
 * tail calls:
 *   sub_1405d54c0
 * structure: 7 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * globals:
 *   0x1423c1880 g_1423c1880 read|addr|indexed 4
 * interface:
 *   signature: void sub_140f6b930(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb5d58; /* likely: a class, its layout is in types.h; fields used here: f0x270_64, f0x27c_32, f0x2b8_64, f0x2c0_32, f0x2c8_32, f0x2c8_64, f0x2cc_32, f0x2d0_32 */

struct s_140f6b930_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b930_32) == 8, "");

struct s_140f6b930_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b930_33) == 12, "");

// 0x140f6b930 sub_140f6b930 (1392 bytes)
// likely: that there is no result (heuristic)
void sub_140f6b930(struct class_141eb5d58 *a1, uint128_t a2)
{
    uint64_t v1, v5, v9, v15, v17, v18, v44, v47, v54;
    int32_t v2, v3, v8, v19, v55;
    float v4, v6, v7, v10, v11, v12, v13, v14, v23, v24, v25, v26, v27, v28, v29, v30, v33, v35, v37,
        v38, v39, v45, v46, v48, v49, v50, v51, v52, v53;
    struct s_140f6b930_32 *v16;
    void *v20, *v21, *v22, *v31, *v32, *v34, *v36;
    struct s_140f6b930_33 *v40;
    uint32_t v41, v42, v43;
    uint8_t local_108[8];
    uint32_t local_100;
    uint8_t local_f8[8];
    uint32_t local_f0;
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint8_t local_d8[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x270_64 + 784;
    a1->f0x2c8_64 = 0;
    a1->f0x2d0_32 = 0;
    v2 = a1->f0x2c0_32;
    shadow_0 = v1;
    if (v2 >= 1) {
        v3 = 0;
        v4 = a1->f0x2c8_f32;
        v5 = 0;
        v6 = a1->f0x2cc_f32;
        v7 = a1->f0x2d0_f32;
        do {
            v8 = v3 + 1;
            v9 = a1->f0x2b8_64 + v5;
            v10 = v4 + *(float_u *)(v9 + 12);
            a1->f0x2c8_f32 = v10;
            v11 = v6 + *(float_u *)(v9 + 16);
            a1->f0x2cc_f32 = v11;
            v12 = v7 + *(float_u *)(v9 + 20);
            a1->f0x2d0_f32 = v12;
            v3 = v8;
            v4 = v10;
            v5 = v5 + 56;
            v6 = v11;
            v7 = v12;
        } while (v3 < v2);
        v13 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v2));
        v14 = v13 * a1->f0x2d0_f32;
        a1->f0x2cc_f32 = v13 * a1->f0x2cc_f32;
        a1->f0x2d0_f32 = v14;
        a1->f0x2c8_f32 = v13 * v10;
    }
    if ((int32_t)a1->f0x2c0_32 < 1) {
        v15 = (uint32_t)v2;
        v16 = (struct s_140f6b930_32 *)a1->f0x270_64;
        VCALL(v16, 6)(v16, 1, v15, 0) /* likely */;
        sub_1405d54c0(a1->f0x270_64); return;
    }
    v17 = 0;
    v18 = 0;
    v19 = 0;
    v15 = (uint32_t)v2;
    do {
        v20 = (void *)(a1->f0x2b8_64 + v17);
        if ((*(uint8_t *)v20 & 1) != 0) goto continue_b14;
        v21 = v20 + 24;
        *(uint64_u *)v21 = 0;
        v22 = v20 + 32;
        *(uint32_u *)v22 = 0;
        *(uint64_u *)local_f8 = 0;
        local_f0 = 0;
        *(uint64_u *)local_e8 = 0;
        local_e0 = 0;
        sub_140f63bd0(a1, local_f8, v20);
        sub_140f60230(a1, a2, local_e8, v20);
        v23 = a1->f0x27c_f32;
        v24 = *(float_u *)local_e8;
        v25 = *(float_u *)&local_e8[4];
        v26 = as_f32(local_e0);
        v27 = (*(float_u *)&local_f8[4] * v23 + v25) * as_f32((uint32_t)a2);
        v28 = *(float_u *)local_f8 * v23 + v24;
        v29 = (as_f32(local_f0) * v23 + v26) * as_f32((uint32_t)a2);
        *(float_u *)(v20 + 28) = v27;
        v30 = v28 * as_f32((uint32_t)a2);
        *(float_u *)v22 = v29;
        *(float_u *)v21 = v30;
        v31 = v20 + 16;
        v32 = v20 + 20;
        v33 = v29 + *(float_u *)v32;
        v34 = v20 + 12;
        v35 = v30 + *(float_u *)v34;
        *(float_u *)v31 = v27 + *(float_u *)v31;
        *(float_u *)v32 = v33;
        *(float_u *)v34 = v35;
        v36 = *(ptr_u *)v1;
        v37 = *(float_u *)(v20 + 8);
        v38 = v25 * v25 + v24 * v24 + v26 * v26;
        if (f32_unordered(v38, 1.0f) || f32_lessgreater(v38, 1.0f)) {
            if (1e-8f > v38) {
                *(uint64_u *)local_108 = 0;
                local_100 = 0;
                goto L_140f6bc1d;
            }
            v39 = 1.0f / f32_sqrt(v38);
            v26 = v26 * v39;
            v25 = v25 * v39;
            v24 = v24 * v39;
        }
        local_100 = as_u32(v26);
        *(float_u *)&local_108[4] = v25;
        *(float_u *)local_108 = v24;
    L_140f6bc1d:
        v40 = (struct s_140f6b930_33 *)sub_140388610(local_108, local_d8);
        v41 = *(uint32_u *)v34;
        v42 = *(uint32_u *)v31;
        v43 = *(uint32_u *)v32;
        v15 = (int32_t)v40->f0x8_32;
        v44 = (int32_t)v40->f0x0_32;
        v45 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v15 >> 2) & 0x3fff) << 2));
        v46 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v44 >> 2) & 0x3fff) << 2));
        v47 = (int32_t)v40->f0x4_32;
        v48 = v46 * v45;
        v49 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)(v47 >> 2) & 0x3fff) << 2));
        v50 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v15 + 0x4000) >> 2) & 0x3fff) << 2));
        v51 = v50 * v46;
        v52 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v44 + 0x4000) >> 2) & 0x3fff) << 2));
        v53 = *(float_u *)(g_1423c1880 + ((uint64_t)((uint32_t)((v47 + 0x4000) >> 2) & 0x3fff) << 2));
        v54 = v18 + (uint64_t)v36;
        *(float_u *)v54 = v53 * v52 * v37;
        *(float_u *)(v54 + 4) = v52 * v49 * v37;
        *(float_u *)(v54 + 8) = v46 * v37;
        *(uint32_u *)(v54 + 12) = 0;
        *(float_u *)(v54 + 16) = (v48 * v53 - v50 * v49) * v37;
        *(float_u *)(v54 + 20) = (v53 * v50 + v48 * v49) * v37;
        *(float_u *)(v54 + 24) = as_f32(as_u32(v45) ^ 0x80000000) * v52 * v37;
        *(uint32_u *)(v54 + 28) = 0;
        *(float_u *)(v54 + 32) = as_f32((uint32_t)((uint128_t)as_u32(v51 * v53 + v49 * v45) ^ 0x80000000)) * v37;
        *(float_u *)(v54 + 36) = (v53 * v45 - v51 * v49) * v37;
        *(float_u *)(v54 + 40) = v52 * v50 * v37;
        *(uint32_u *)(v54 + 44) = 0;
        *(uint32_u *)(v54 + 48) = v41;
        *(uint32_u *)(v54 + 52) = v42;
        *(uint32_u *)(v54 + 56) = v43;
        *(uint32_u *)(v54 + 60) = 0x3f800000;
        v1 = shadow_0;
    continue_b14:
        v55 = v19 + 1;
        v17 = v17 + 56;
        v18 = v18 + 80;
        v19 = v55;
    } while (v19 < (int32_t)a1->f0x2c0_32);
    v16 = (struct s_140f6b930_32 *)a1->f0x270_64;
    VCALL(v16, 6)(v16, 1, v15, 0) /* likely */;
    sub_1405d54c0(a1->f0x270_64); return;
}

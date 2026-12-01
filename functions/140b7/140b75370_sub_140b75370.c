/* sub_140b75370 @ 0x140b75370
 * 1051 bytes, 50 blocks, 274 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b7549e sqrt (import)
 *   0x140b75546 sqrt (import)
 *   0x140b75669 sqrt (import)
 * structure: 18 ifs, 0 switches, 1 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140b75370(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b75370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[48];
    uint64_t f0x128_64; /* struct s_140b75370_32 * */
    uint8_t _pad_0x130[8];
    union { uint32_t f0x138_32; float f0x138_f32; };
    uint8_t _pad_0x13c[4];
    union { uint32_t f0x140_32; float f0x140_f32; };
    uint8_t _pad_0x144[172];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b75370_0) == 504, "");

struct s_140b75370_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[960];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b75370_1) == 972, "");

struct s_140b75370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint8_t _pad_0x48[8];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[8];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[8];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b75370_32) == 120, "");

// 0x140b75370 sub_140b75370 (1051 bytes)
// likely: the result (heuristic)
float sub_140b75370(struct s_140b75370_0 *a1, struct s_140b75370_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v24, *v26, *v61;
    struct s_140b75370_32 *v3;
    float v4, v5, v6, v9, v11, v12, v17, v18, v19, v22, v23, v27, v28, v32, v35, v37, v40, v46, v47, v51,
        v53, v54, v62;
    uint32_t v7, v33;
    int32_t v8, v10, v13, v14, v15, v16, v25, v31, v34, v41, v42, v43, v44, v50, v55, v56, v57, v59, v60;
    uint128_t v20, v38, v45, v58;
    double v21, v29, v30, v48, v49;
    uint64_t v36;
    uint8_t v39, v52;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = (struct s_140b75370_32 *)a1->f0x128_64;
    v4 = a2->f0x3c0_f32;
    v5 = a2->f0x3c8_f32;
    v6 = a2->f0x3c4_f32;
    v7 = a1->f0xf4_32;
    v8 = a1->f0x1f4_32;
    v9 = v5 * v3->f0x64_f32;
    v10 = a1->f0xe8_32;
    v11 = as_f32((uint32_t)v_sitof32x4((uint128_t)v7)) * 0.5f;
    v12 = v6 * v3->f0x50_f32 + v4 * v3->f0x40_f32 + v5 * v3->f0x60_f32 + v3->f0x70_f32 - as_f32((uint32_t)v_sitof32x4((uint128_t)(v7 * a3)));
    v13 = v8 > -1 ? v8 : 0;
    v14 = v8 + v10;
    v15 = v10 <= v14 ? v10 : v14;
    v16 = a1->f0x1f0_32;
    v17 = v6 * v3->f0x54_f32 + v4 * v3->f0x44_f32 + v9 + v3->f0x74_f32 - as_f32((uint32_t)v_sitof32x4((uint128_t)(v7 * a4)));
    v18 = v12 - v11;
    v19 = v17 - v11;
    if (v16 < 0) {
        v20 = v_fconvert32to64x2((uint64_t)as_u32(v19 * v19 + v18 * v18));
        if (0.0 > as_f64((uint64_t)v20)) {
            v21 = as_f64((uint64_t)sqrt((uint32_t)v15, (uint32_t)v13, v20, v9) /* likely */);
        } else {
            v21 = as_f64((uint64_t)v_fsqrt64x2(v20));
        }
        v22 = ((float)v21 + a1->f0x140_f32) / a1->f0x138_f32;
        v23 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v13));
        if (!(v23 > v22)) {
            v23 = f32_min_x86(v22, as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v15)));
        }
    } else {
        v23 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v16));
    }
    *(float_u *)v2 = v23;
    v24 = (void *)a1 + 464;
    v25 = 0;
    v26 = (void *)a1 + 508;
    do {
        v27 = v17 - *(float_u *)(v24 + 4);
        v28 = v12 - *(float_u *)v24;
        v29 = (double)(v27 * v27 + v28 * v28);
        if (0.0 > v29) {
            v30 = as_f64((uint64_t)sqrt(v29, (uint32_t)v13, v29, v2) /* likely */);
        } else {
            v30 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v29)));
        }
        v31 = a1->f0xf0_32;
        v32 = (float)v30 + a1->f0x140_f32;
        if (v31 >= 2) {
            if (a3 != 0 || v25 != 2) {
                v33 = v31 - 1;
                if ((a3 != v33 || v25 != 1) && (a4 != 0 || v25 != 3) && (a4 != v33 || v25 != 0)) goto L_140b755cf;
            }
            v34 = a1->f0x1f0_32;
            if (v34 >= 0) {
                v35 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v34));
                v36 = (uint32_t)v13;
                goto L_b29;
            }
            v37 = v32 / a1->f0x138_f32;
            v35 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v13));
            if (v35 > v37) {
                v36 = (uint32_t)v13;
                goto L_b29;
            }
            v38 = (uint32_t)v15;
            v36 = (uint32_t)v13;
            v35 = f32_min_x86(v37, as_f32((uint32_t)v_sitof32x4(v38)));
            goto L_b29;
        }
    L_140b755cf:
        v39 = *(uint8_t *)(v26 - 4);
        if (v39 == 255) {
            v40 = v32 / a1->f0x138_f32;
            v41 = a1->f0xe8_32;
            v42 = (uint32_t)*(uint8_t *)v26 - 128;
            v43 = v42 + v41;
            v35 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v42 > -1 ? v42 : 0)));
            if (v35 > v40) {
                v36 = (uint32_t)v43;
            } else {
                v44 = v41 <= v43 ? v41 : v43;
                v45 = (uint32_t)v44;
                v36 = (uint32_t)v44;
                v35 = f32_min_x86(v40, as_f32((uint32_t)v_sitof32x4(v45)));
            }
        } else {
            v35 = as_f32((uint32_t)v_sitof32x4((uint128_t)v39));
            v36 = (uint32_t)v13;
        }
    L_b29:
        *(float_u *)v1 = v35;
        *(float_u *)v1 = f32_max_x86(*(float_u *)v2, v35);
        v46 = v17 - *(float_u *)(v24 + 12);
        v47 = v12 - *(float_u *)(v24 + 8);
        v48 = (double)(v46 * v46 + v47 * v47);
        if (0.0 > v48) {
            v49 = as_f64((uint64_t)sqrt(v48, v36, v48, v2) /* likely */);
        } else {
            v49 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v48)));
        }
        v50 = a1->f0xf0_32;
        v51 = (float)v49 + a1->f0x140_f32;
        if (v50 < 2 || ((a3 != 0 || v25 != 1) && (a3 != (uint32_t)(v50 - 1) || v25 != 0) && (a4 != 0 || v25 != 2))) {
            v52 = *(uint8_t *)(v26 - 3);
            if (v52 != 255) {
                v53 = as_f32((uint32_t)v_sitof32x4((uint128_t)v52));
                goto continue_b48;
            }
            v54 = v51 / a1->f0x138_f32;
            v55 = a1->f0xe8_32;
            v56 = (uint32_t)*(uint8_t *)(v26 + 1) - 128;
            v57 = v55 + v56;
            v53 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v56 > -1 ? v56 : 0)));
            if (v53 > v54) goto continue_b48;
            v58 = (uint32_t)(v55 <= v57 ? v55 : v57);
        } else {
            v59 = a1->f0x1f0_32;
            if (v59 >= 0) {
                v53 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v59));
                goto continue_b48;
            }
            v54 = v51 / a1->f0x138_f32;
            v53 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v13));
            if (v53 > v54) goto continue_b48;
            v58 = (uint32_t)v15;
        }
        v53 = f32_min_x86(v54, as_f32((uint32_t)v_sitof32x4(v58)));
    continue_b48:
        v60 = v25 + 2;
        v61 = v1 + 4;
        *(float_u *)v61 = v53;
        v62 = f32_max_x86(*(float_u *)v2, v53);
        *(float_u *)v61 = v62;
        v24 = v24 + 16;
        v25 = v60;
        v26 = v26 + 2;
        v1 = v1 + 8;
    } while (v25 < 4);
    return v62;
}

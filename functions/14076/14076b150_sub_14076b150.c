/* sub_14076b150 @ 0x14076b150
 * 894 bytes, 30 blocks, 204 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14076b24d sub_14076b150
 *   0x14076b324 sqrt (import)
 *   0x14076b3e7 sqrt (import)
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14076b150(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read r9, xmm2); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14076b150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[40];
    uint64_t f0xb0_64; /* pointer */
    uint8_t _pad_0xb8[16];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076b150_0) == 208, "");

struct s_14076b150_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076b150_2) == 12, "");

struct s_14076b150_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076b150_1) == 12, "");

// 0x14076b150 sub_14076b150 (894 bytes)
// likely: that there is no result (heuristic)
void sub_14076b150(struct s_14076b150_0 *a1, struct s_14076b150_1 *a2, struct s_14076b150_2 *a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v6, v9, v11, v41;
    int32_t v2, v18, v31;
    void *v3, *v13, *v19, *v20, *v28, *v29, *v32, *v33;
    uint64_t v4, v16, v17;
    float v5, v7, v8, v14, v15, v21, v22, v23, v24, v25, v34, v35, v36, v37;
    uint128_t v10, v12, v26, v38;
    double v27, v39;
    uint8_t v30, v40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    v1 = a5;
    if (v1 != -1) {
        v2 = v1;
        do {
            v3 = (void *)a6;
            v4 = ((int64_t)v2 << 6) + a1->f0x68_64;
            v5 = a2->f0x0_f32 * *(float_u *)v4;
            v6 = *(uint32_u *)(v4 + 36);
            v7 = *(float_u *)(v4 + 4) * a2->f0x4_f32;
            a5 = v6;
            v8 = v7 + v5 + *(float_u *)(v4 + 8) * a2->f0x8_f32 - *(float_u *)(v4 + 12);
            if (v8 >= as_f32((uint32_t)(a4 ^ 0x80000000))) {
                v9 = *(uint32_u *)(v4 + 40);
                if (v9 != -1) {
                    sub_14076b150(a1, a2, a3, a4, v9, v3, /*out xmm0*/ &v10) /* likely */;
                    if (as_f32((uint32_t)v10) >= 0.0f) {
                        a4 = v10;
                    }
                }
            }
            if (!(v8 > as_f32((uint32_t)a4 ^ 0x80000000)) || !(as_f32((uint32_t)a4) >= v8) || v2 == -1) {
                v11 = v6;
            } else {
                v12 = a2->f0x0_32;
                do {
                    v13 = (void *)a1->f0xb0_64;
                    v14 = a2->f0x4_f32;
                    v15 = a2->f0x8_f32;
                    v16 = ((int64_t)v2 << 6) + a1->f0x68_64;
                    v17 = (int64_t)*(int32_u *)(v16 + 20) * 96;
                    v18 = *(uint32_u *)(v17 + a1->f0xc8_64 + 12);
                    v19 = v13 + (int64_t)v18 * 12;
                    v20 = v19 + 8;
                    v21 = *(float_u *)v20 - v15;
                    v22 = *(float_u *)v19 - as_f32((uint32_t)v12);
                    v23 = *(float_u *)(v19 + 4) - v14;
                    v24 = v23 * v23 + v22 * v22 + v21 * v21;
                    if (!(as_f32((uint32_t)a4) * as_f32((uint32_t)a4) > v24)) {
                        v25 = as_f32((uint32_t)v12);
                    } else {
                        v26 = v_fconvert32to64x2((uint64_t)as_u32(v24));
                        *(uint32_u *)v3 = v18;
                        if (0.0 > as_f64((uint64_t)v26)) {
                            v27 = as_f64((uint64_t)sqrt(v17, (int64_t)v18, v24, v12) /* likely */);
                        } else {
                            v27 = as_f64((uint64_t)v_fsqrt64x2(v26));
                        }
                        a3->f0x0_64 = *(uint64_u *)v19;
                        a3->f0x8_32 = *(uint32_u *)v20;
                        v25 = a2->f0x0_f32;
                        v13 = (void *)a1->f0xb0_64;
                        v15 = a2->f0x8_f32;
                        v14 = a2->f0x4_f32;
                        a4 = (uint128_t)as_u32((float)v27);
                        v12 = (uint128_t)as_u32(v25);
                    }
                    v28 = (void *)(v16 + 54);
                    if (*(uint8_t *)v28 == 0) goto continue_b23;
                    v29 = (void *)(a1->f0x80_64 + (int64_t)*(int32_u *)(v16 + 16) * 24);
                    v30 = 0;
                    do {
                        v31 = *(uint32_u *)v29;
                        v32 = v13 + (int64_t)v31 * 12;
                        v33 = v32 + 8;
                        v34 = *(float_u *)v33 - v15;
                        v35 = *(float_u *)v32 - v25;
                        v36 = *(float_u *)(v32 + 4) - v14;
                        v37 = v36 * v36 + v35 * v35 + v34 * v34;
                        if (!(as_f32((uint32_t)a4) * as_f32((uint32_t)a4) > v37)) {
                            a1 = (struct s_14076b150_0 *)shadow_0;
                        } else {
                            v38 = v_fconvert32to64x2((uint64_t)as_u32(v37));
                            *(uint32_u *)a6 = v31;
                            if (0.0 > as_f64((uint64_t)v38)) {
                                v39 = as_f64((uint64_t)sqrt((int64_t)v31 * 3, (int64_t)v31, v37, v12) /* likely */);
                            } else {
                                v39 = as_f64((uint64_t)v_fsqrt64x2(v38));
                            }
                            a3->f0x0_64 = *(uint64_u *)v32;
                            a1 = (struct s_14076b150_0 *)shadow_0;
                            a3->f0x8_32 = *(uint32_u *)v33;
                            v25 = a2->f0x0_f32;
                            v13 = (void *)a1->f0xb0_64;
                            v15 = a2->f0x8_f32;
                            v14 = a2->f0x4_f32;
                            a4 = (uint128_t)as_u32((float)v39);
                            v12 = (uint128_t)as_u32(v25);
                        }
                        v40 = v30 + 1;
                        v29 = v29 + 24;
                        v30 = v40;
                    } while (v30 < *(uint8_t *)v28);
                continue_b23:
                    v41 = *(uint32_u *)(v16 + 44);
                    v2 = v41;
                    v3 = (void *)a6;
                } while (v2 != -1);
                v11 = a5;
            }
            if (v8 > as_f32((uint32_t)a4)) break;
            v2 = v11;
        } while (v2 != -1);
    }
    return;
}

/* sub_1419aad30 @ 0x1419aad30
 * 1047 bytes, 23 blocks, 231 instructions; found by UnwindHint (High confidence); state ok
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1419aad30(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0}; preserves {r8, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419aad30_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419aad30_2) == 44, "");

struct s_1419aad30_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint8_t _pad_0x8[4];
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419aad30_32) == 24, "");

// 0x1419aad30 sub_1419aad30 (1047 bytes)
// likely: that there is no result (heuristic)
void sub_1419aad30(void *a1, uint32_t a2, struct s_1419aad30_2 *a3, float a4, uint32_t a5)
{
    struct s_1419aad30_32 *v1;
    uint64_t v2;
    void *v3, *v6, *v11, *v13, *v33, *v39, *v40, *v41, *v49, *v55;
    float v4, v5, v7, v8, v9, v10, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v34, v35, v36, v37, v38, v42, v43, v44, v45, v46, v47, v50, v51,
        v52, v53, v54;
    uint32_t v48;
    uint32_t local_b8;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (a2 == 0) {
        return;
    }
    v1 = a1 + 36;
    v2 = a2;
    do {
        v3 = (void *)v1 - 32;
        v4 = *(float_u *)v3;
        v5 = *(float_u *)((void *)v1 - 36);
        v6 = (void *)v1 - 28;
        v7 = *(float_u *)v6;
        v8 = a3->f0x28_f32;
        v9 = v8 * v8;
        v10 = v5 * v5 + v4 * v4 + v7 * v7;
        if (v10 >= v9) {
            v11 = (void *)v1 - 12;
            v12 = *(float_u *)v11;
            v13 = (void *)v1 - 16;
            v14 = *(float_u *)v13;
            v15 = *(float_u *)((void *)v1 - 20);
            v16 = v14 - v4;
            v17 = v15 - v5;
            shadow_1 = as_u32(v12 - v7);
            shadow_2 = as_u32(v16);
            v18 = as_f32(shadow_1) * v7;
            v19 = v5 * v17;
            v20 = v16 * v4;
            v21 = as_f32(shadow_2);
            v22 = v21 * v21;
            v23 = as_f32(shadow_1);
            local_b8 = as_u32(v19 + v19 + (v20 + v20) + (v18 + v18));
            v24 = v23 * v23;
            v25 = v17 * v17;
            v26 = as_f32(local_b8);
            v27 = v25 + v25 + (v22 + v22) + (v24 + v24);
            local_b8 = as_u32(v26 * v26);
            v28 = as_f32(local_b8) - (v27 + v27) * (v10 - v9);
            if (v28 > 0.0f && f32_lessgreater(v27, 0.0f)) {
                v29 = as_f32(as_u32((f32_sqrt(v28) + v26) / v27) ^ 0x80000000);
                if (v29 >= 0.0f) {
                    if (!(v29 > 1.0f)) {
                        v30 = as_f32(shadow_2) * v29 + v4;
                        v31 = v17 * v29 + v5;
                        v1->f0x14_f32 = as_f32(shadow_1) * v29 + v7;
                        v32 = 1.0f / v8;
                        v1->f0xc_f32 = v31;
                        v1->f0x10_f32 = v30;
                        v33 = (void *)v1 - 4;
                        *(float_u *)v33 = v31;
                        v1->f0x0_32 = v1->f0x10_32;
                        v34 = v32 * v1->f0x0_f32;
                        v1->f0x4_32 = v1->f0x14_32;
                        v35 = v31 * v32;
                        v36 = v32 * v1->f0x4_f32;
                        v1->f0x0_f32 = v34;
                        *(float_u *)v33 = v35;
                        v1->f0x4_f32 = v36;
                        v37 = v35 * a4 + v1->f0xc_f32;
                        v38 = v36 * a4 + v1->f0x14_f32;
                        v1->f0x10_f32 = v34 * a4 + v1->f0x10_f32;
                        v1->f0xc_f32 = v37;
                        v1->f0x14_f32 = v38;
                        v39 = (void *)v1 - 8;
                        *(uint32_u *)v39 = *(uint32_u *)v39 | 4;
                        *(float_u *)((void *)v1 - 24) = v29;
                        goto continue_b19;
                    }
                }
            }
            v40 = (void *)v1 - 8;
            if ((*(uint8_t *)v40 & 2) != 0) goto continue_b19;
            v41 = (void *)v1 - 4;
            *(float_u *)v41 = v15;
            v1->f0x0_32 = *(uint32_u *)v13;
            v42 = v8 + as_f32(a5);
            v1->f0x4_32 = *(uint32_u *)v11;
            v43 = f32_sqrt(v14 * v14 + v15 * v15 + v12 * v12);
            if (v43 >= v42) goto continue_b19;
            if (!f32_lessgreater(v43, 0.0f)) {
                v1->f0x0_64 = 0;
                *(uint32_u *)v41 = 0;
            } else {
                v44 = 1.0f / v43;
                *(float_u *)v41 = v44 * v15;
                v1->f0x0_f32 = v44 * v1->f0x0_f32;
                v1->f0x4_f32 = v44 * v1->f0x4_f32;
            }
            v45 = v8 + a4;
            v46 = v45 * v1->f0x0_f32;
            v47 = v45 * v1->f0x4_f32;
            v1->f0xc_f32 = v45 * *(float_u *)v41;
            v1->f0x10_f32 = v46;
            v1->f0x14_f32 = v47;
            v48 = *(uint32_u *)v40;
            *(uint32_u *)v40 = v48 | 0x10;
            if (!(v43 >= v45)) {
                *(uint32_u *)v40 = v48 | 0x18;
            }
        } else {
            v49 = (void *)v1 - 4;
            *(float_u *)v49 = v5;
            v1->f0x0_32 = *(uint32_u *)v3;
            v1->f0x4_32 = *(uint32_u *)v6;
            if (!(v10 > 0.0f)) {
                v1->f0x0_64 = 0;
                *(uint32_u *)v49 = 0;
            } else {
                v50 = 1.0f / f32_sqrt(v10);
                v51 = v50 * v1->f0x4_f32;
                v1->f0x0_f32 = v50 * v1->f0x0_f32;
                v1->f0x4_f32 = v51;
                *(float_u *)v49 = v50 * v5;
            }
            v52 = v8 + a4;
            v53 = v52 * v1->f0x0_f32;
            v54 = v52 * v1->f0x4_f32;
            v1->f0xc_f32 = v52 * *(float_u *)v49;
            v1->f0x10_f32 = v53;
            v1->f0x14_f32 = v54;
            v55 = (void *)v1 - 8;
            *(uint32_u *)v55 = *(uint32_u *)v55 | 4;
            *(uint32_u *)((void *)v1 - 24) = 0;
        }
    continue_b19:
        v1 = (void *)v1 + 128;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}

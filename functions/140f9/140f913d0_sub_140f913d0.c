/* sub_140f913d0 @ 0x140f913d0
 * 1148 bytes, 24 blocks, 241 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140f913d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f913d0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f913d0_2) == 12, "");

struct s_140f913d0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f913d0_3) == 12, "");

struct s_140f913d0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f913d0_1) == 12, "");

struct s_140f913d0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f913d0_0) == 12, "");

struct s_140f913d0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f913d0_32) == 12, "");

// 0x140f913d0 sub_140f913d0 (1148 bytes)
// likely: the result (heuristic)
float sub_140f913d0(struct s_140f913d0_0 *a1, struct s_140f913d0_1 *a2, struct s_140f913d0_2 *a3, struct s_140f913d0_3 *a4, uint64_t a5)
{
    float v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v48, v49;
    struct s_140f913d0_32 *v4;
    uint32_t v47, v50;
    uint32_t local_b8;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a3->f0x0_f32;
    v2 = a4->f0x0_f32;
    v3 = v2 - v1;
    shadow_3 = as_u32(v2);
    shadow_2 = as_u32(v1);
    shadow_1 = as_u32(v3);
    v4 = (struct s_140f913d0_32 *)a5;
    v5 = a3->f0x4_f32;
    v6 = a3->f0x8_f32;
    v7 = v4->f0x8_f32;
    v8 = a2->f0x0_f32 - v1;
    v9 = a2->f0x4_f32;
    v10 = v7 - v6;
    v11 = a4->f0x4_f32 - v5;
    v12 = v4->f0x0_f32;
    v13 = a4->f0x8_f32 - v6;
    v14 = v4->f0x4_f32;
    v15 = v9 - v5;
    *(float_u *)&a5 = v7;
    v16 = v14 - v5;
    v17 = a2->f0x8_f32 - v6;
    v18 = v12 - v1;
    v19 = v8 * v3;
    v20 = v15 * v11 + v19 + v17 * v13;
    v21 = v15 * v16 + v8 * v18 + v17 * v10;
    if (!(0.0f >= v20) || !(0.0f >= v21)) {
        v22 = v9 - a4->f0x4_f32;
        v23 = a2->f0x0_f32 - v2;
        v24 = a2->f0x8_f32 - a4->f0x8_f32;
        v25 = v22 * v11 + v23 * as_f32(shadow_1) + v24 * v13;
        v26 = v22 * v16 + v23 * v18 + v24 * v10;
        if (!(v25 >= 0.0f) || !(v25 >= v26)) {
            v27 = v26 * v20 - v25 * v21;
            local_b8 = as_u32(v27);
            if (!(0.0f >= v27) || !(v20 >= 0.0f) || !(0.0f >= v25)) {
                v28 = v9 - v4->f0x4_f32;
                v29 = a2->f0x0_f32 - v12;
                *(float_u *)&a5 = a2->f0x8_f32 - as_f32((uint32_t)a5);
                v30 = as_f32((uint32_t)a5);
                v31 = v30 * v10;
                v32 = v28 * v16 + v29 * v18 + v31;
                v33 = v28 * v11 + v29 * as_f32(shadow_1) + v30 * v13;
                if (v32 >= 0.0f && v32 >= v33) {
                    a1->f0x0_f32 = v12;
                    a1->f0x4_32 = v4->f0x4_32;
                    a1->f0x8_32 = v4->f0x8_32;
                    return v31;
                }
                v34 = v33 * v21 - v32 * v20;
                if (0.0f >= v34 && v21 >= 0.0f && 0.0f >= v32) {
                    v35 = v21 - v32;
                    v36 = v21 / v35;
                    a1->f0x0_f32 = v18 * v36 + as_f32(shadow_2);
                    a1->f0x4_f32 = v16 * v36 + a3->f0x4_f32;
                    a1->f0x8_f32 = v10 * v36 + a3->f0x8_f32;
                    return v35;
                }
                v37 = v32 * v25 - v33 * v26;
                if (0.0f >= v37) {
                    v38 = v26 - v25;
                    if (v38 >= 0.0f) {
                        v39 = v33 - v32;
                        if (v39 >= 0.0f) {
                            v40 = v38 / (v39 + v38);
                            a1->f0x0_f32 = (v12 - as_f32(shadow_3)) * v40 + as_f32(shadow_3);
                            a1->f0x4_f32 = (v4->f0x4_f32 - a4->f0x4_f32) * v40 + a4->f0x4_f32;
                            v41 = (v4->f0x8_f32 - a4->f0x8_f32) * v40 + a4->f0x8_f32;
                            a1->f0x8_f32 = v41;
                            return v41;
                        }
                    }
                }
                v42 = 1.0f / (v37 + v34 + as_f32(local_b8));
                v43 = v42 * as_f32(local_b8);
                v44 = v42 * v34;
                v45 = v44 * as_f32(shadow_1) + as_f32(shadow_2) + v18 * v43;
                a1->f0x0_f32 = v45;
                a1->f0x4_f32 = v11 * v44 + a3->f0x4_f32 + v16 * v43;
                v46 = v13 * v44 + a3->f0x8_f32 + v10 * v43;
                v47 = as_u32(v45);
            } else {
                v48 = v20 - v25;
                v49 = v20 / v48;
                a1->f0x0_f32 = v49 * as_f32(shadow_1) + as_f32(shadow_2);
                a1->f0x4_f32 = v11 * v49 + a3->f0x4_f32;
                v46 = v13 * v49 + a3->f0x8_f32;
                v47 = as_u32(v48);
            }
            a1->f0x8_f32 = v46;
        } else {
            v50 = shadow_3;
            a1->f0x0_32 = v50;
            a1->f0x4_32 = a4->f0x4_32;
            a1->f0x8_32 = a4->f0x8_32;
            v47 = v50;
        }
    } else {
        a1->f0x0_f32 = v1;
        a1->f0x4_32 = a3->f0x4_32;
        a1->f0x8_32 = a3->f0x8_32;
        v47 = as_u32(v19);
    }
    return as_f32(v47);
}

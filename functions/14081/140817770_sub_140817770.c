/* sub_140817770 @ 0x140817770
 * 834 bytes, 34 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408177f3 sqrt (import)
 *   0x140817847 (indirect)
 *   0x1408178e6 sqrt (import)
 * structure: 13 ifs, 0 switches, 1 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_140817770(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140817770_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140817770_1) == 12, "");

struct s_140817770_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140817770_2) == 12, "");

struct s_140817770_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[856];
    union { uint32_t f0x360_32; float f0x360_f32; };
    uint8_t _pad_0x364[8];
    union { uint32_t f0x36c_32; float f0x36c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140817770_0) == 880, "");

struct s_140817770_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140817770_3) == 12, "");

// 0x140817770 sub_140817770 (834 bytes)
// likely: the result (heuristic)
float sub_140817770(struct s_140817770_0 *a1, struct s_140817770_1 *a2, struct s_140817770_2 *a3, struct s_140817770_3 *a4, uint32_t a5)
{
    uint32_t v1, v25;
    float v2, v3, v4, v5, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v24;
    uint128_t v6, v7, v9;
    bool v19;
    double v22, v23;

    v1 = a5;
    v2 = a3->f0x8_f32 - a4->f0x8_f32;
    v3 = a3->f0x0_f32 - a4->f0x0_f32;
    v4 = a3->f0x4_f32 - a4->f0x4_f32;
    v5 = v3 * v3 + v4 * v4 + 0.0f;
    v6 = v_fconvert32to64x2((uint64_t)as_u32(v5));
    if (0.0 > as_f64((uint64_t)v6)) {
        v7 = sqrt(v6, v5) /* likely */;
    } else {
        v7 = v_fsqrt64x2(v6);
    }
    v8 = (float)as_f64((uint64_t)v7);
    if (f32_unordered(v8, 0.0f) || f32_lessgreater(v8, 0.0f)) {
        if (!(0.0f >= a1->f0x36c_f32)) {
            if (!(0.0f >= a1->f0x360_f32)) {
                v9 = VCALL(a1, 82)(a1) /* likely */;
                v10 = a1->f0x360_f32;
                v11 = a1->f0x36c_f32;
                v12 = v8 / v10;
                v13 = as_f32((uint32_t)v9) + as_f32((uint32_t)v9);
                v14 = v11 * 0.25f;
                v15 = v2 / v12 - v12 * as_f32((uint32_t)v9);
                if (!(v14 > v15) || !(0.0f > v2)) {
                    if (v15 > v11 || (v1 != 0 && v13 * v12 + v15 > 0.0f)) {
                        v16 = v12;
                        v14 = v15;
                        for (;;) {
                            v17 = v16 + 0.1f;
                            v16 = v17;
                            v18 = v2 / v17 - v17 * as_f32((uint32_t)v9);
                            if (v1 == 0) {
                                v19 = !(v18 > v14);
                                v14 = v18;
                                goto L_b22;
                            }
                        L_b19:
                            if (v14 >= v18 && 0.0f > v18) break;
                            v14 = v18;
                            v19 = !(v18 > v15);
                        L_b22:
                            if (!v19) break;
                            if (!(v14 > v11)) {
                                if (v1 != 0) {
                                    if (v13 * v16 + v15 > 0.0f) {
                                        v20 = v16 + 0.1f;
                                        v18 = v2 / v20 - v20 * as_f32((uint32_t)v9);
                                        v16 = v20;
                                        goto L_b19;
                                    }
                                }
                                v10 = v8 / v16;
                                goto L_b28;
                            }
                        }
                        v21 = 1.0f / v8;
                        a2->f0x0_f32 = v3 * v10 * v21 + 0.0f;
                        a2->f0x4_f32 = v4 * v10 * v21 + 0.0f;
                        a2->f0x8_f32 = v10 * 0.0f * v21 + v11;
                        return v21;
                    }
                    v14 = v15;
                } else {
                    v22 = (double)(as_f32((uint32_t)v9) * 4.0f * v2 + v14 * v14);
                    if (0.0 > v22) {
                        v23 = as_f64((uint64_t)sqrt(v22, v22, v12) /* likely */);
                    } else {
                        v23 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v22)));
                    }
                    v10 = v8 / ((v14 * -1.0f - (float)v23) / v13);
                }
            L_b28:
                v24 = 1.0f / v8;
                a2->f0x0_f32 = v3 * v10 * v24 + 0.0f;
                a2->f0x4_f32 = v4 * v10 * v24 + 0.0f;
                a2->f0x8_f32 = v10 * 0.0f * v24 + v14;
                return v24;
            }
        }
    }
    v25 = a1->f0x36c_32;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v25;
    return as_f32(v25);
}

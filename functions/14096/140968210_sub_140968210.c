/* sub_140968210 @ 0x140968210
 * 1279 bytes, 27 blocks, 267 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140968360 (indirect)
 *   0x1409683d2 sqrtf (import)
 *   0x140968416 sqrtf (import)
 *   0x14096858a (indirect)
 *   0x140968597 (indirect)
 *   0x1409686ee sub_140974fa0
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140968210(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140968210_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140968210_3) == 12, "");

struct s_140968210_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140968210_2) == 12, "");

struct s_140968210_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64; /* struct class_1612 * */
            uint8_t _pad_0x48[8];
            uint64_t f0x50_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint64_t f0x1c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140968210_1) == 88, "");

struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x5a0_64, f0x5c0_64, f0x5c8_32 */

struct s_140968210_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140968210_32) == 12, "");

// 0x140968210 sub_140968210 (1279 bytes)
// likely: the result (heuristic)
int32_t sub_140968210(struct class_141cdf598 *a1, struct s_140968210_1 *a2, struct s_140968210_2 *a3, struct s_140968210_3 *a4, uint64_t a5)
{
    struct s_140968210_32 *v1;
    float v2, v4, v5, v8, v9, v10, v11, v12, v13, v14, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v45, v46;
    uint32_t v3;
    void *v6, *v7;
    uint128_t v15, v16, v17;
    uint64_t v18, v43;
    uint8_t local_148[16];
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint8_t local_98[16];

    v1 = (struct s_140968210_32 *)a5;
    v2 = v1->f0x0_f32;
    if (f32_unordered(v2, 0.0f)) {
        v3 = 0;
    } else if (f32_lessgreater(v2, 0.0f)) {
        v3 = 0;
    } else {
        v4 = v1->f0x4_f32;
        if (f32_unordered(v4, 0.0f)) {
            v3 = 0;
        } else if (f32_lessgreater(v4, 0.0f)) {
            v3 = 0;
        } else {
            v5 = v1->f0x8_f32;
            if (f32_unordered(v5, 0.0f)) {
                v3 = 0;
            } else if (!f32_lessgreater(v5, 0.0f)) {
                v3 = 1;
            } else {
                v3 = 0;
            }
        }
    }
    a2->f0x50_64 = 0;
    a2->f0x2c_32 = 0xffffffff;
    a2->f0x28_32 = 0x3f800000;
    a2->f0x40_64 = 0;
    a2->f0x30_64 = 0;
    a2->f0x38_64 = 0;
    v6 = (void *)a1->f0x5a0_64;
    v7 = *(ptr_u *)v6;
    a5 = 0;
    if (v3 == 0) {
        *(uint64_u *)local_148 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_148[8] = 0xff7fffff7f7fffff;
        local_138 = 0xff7fffff;
        local_134 = 0xff7fffff;
        VTCALL(v7, 29)(v6, local_148) /* likely */;
        v8 = as_f32((uint32_t)VCALL(v6, 20)(v6) /* likely */);
        v9 = *(float_u *)&local_148[12] + v8;
        v10 = as_f32(local_138) + v8;
        v11 = as_f32(local_134) + v8;
        v12 = *(float_u *)local_148 - v8;
        v13 = *(float_u *)&local_148[4] - v8;
        v14 = *(float_u *)&local_148[8] - v8;
        *(float_u *)&local_148[12] = v9;
        local_138 = as_u32(v10);
        local_134 = as_u32(v11);
        local_118 = 0x3f800000;
        *(uint32_u *)&local_98[12] = 0x3f800000;
        local_d8 = as_u32((v9 - v12) * 50.0f);
        *(float_u *)local_148 = v12;
        local_d0 = as_u32((v11 - v14) * 50.0f);
        *(float_u *)&local_148[4] = v13;
        *(float_u *)&local_148[8] = v14;
        local_108 = 0x3f80000000000000;
        local_f8 = u128(0x3f800000, 0x0);
        local_d4 = as_u32((v10 - v13) * 50.0f);
        v15 = insert128(*(uint128_u *)local_98, as_u32((v9 + v12) * 0.5f * 50.0f), 0, 32);
        v16 = insert128(v_shuffle32x4(v15, v15, 1, 0, 6, 7), as_u32((v10 + v13) * 0.5f * 50.0f), 0, 32);
        v17 = insert128(v_shuffle32x4(v16, v16, 2, 1, 4, 7), as_u32((v11 + v14) * 0.5f * 50.0f), 0, 32);
        local_e8 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
        v18 = sub_140974fa0(&local_118, a2, &local_118, 1.0f, a3, a4, v1, 0);
        if ((uint32_t)v18 == 0) {
            a2->f0x40_64 = (uint64_t)a1;
            a2->f0x8_64 = a1->f0x90_64;
        }
    } else {
        v19 = a4->f0x4_f32;
        v20 = a4->f0x8_f32;
        v21 = a4->f0x0_f32 * 0.02f;
        v22 = a3->f0x0_f32 * 0.02f;
        local_130 = as_u32(v21);
        v23 = v19 * 0.02f;
        v24 = v20 * 0.02f;
        v25 = a3->f0x4_f32 * 0.02f;
        local_124 = as_u32(v22 - v21);
        v26 = a3->f0x8_f32 * 0.02f;
        local_12c = as_u32(v23);
        local_128 = as_u32(v24);
        local_120 = as_u32(v25 - v23);
        local_11c = as_u32(v26 - v24);
        if ((uint8_t)VTCALL(v7, 42)(v6, &local_130, local_148, &a5) /* likely */ == 0) {
            v18 = 1;
        } else {
            v27 = *(float_u *)local_148;
            v28 = *(float_u *)&local_148[4];
            v29 = v27 - as_f32(local_130);
            v30 = *(float_u *)&local_148[8];
            v31 = v28 - as_f32(local_12c);
            v32 = v30 - as_f32(local_128);
            v33 = v29 * v29;
            v34 = v31 * v31 + v33 + v32 * v32;
            if (0.0f > v34) {
                v35 = as_f32((uint32_t)sqrtf(v34, v33) /* likely */);
            } else {
                v35 = f32_sqrt(v34);
            }
            v36 = as_f32(local_120);
            v37 = as_f32(local_124);
            v38 = as_f32(local_11c);
            v39 = v37 * v37;
            v40 = v38 * v38;
            v41 = v36 * v36 + v39 + v40;
            if (0.0f > v41) {
                v42 = as_f32((uint32_t)sqrtf(v41, v39, v40) /* likely */);
            } else {
                v42 = f32_sqrt(v41);
            }
            if (!(v42 >= v35)) {
                v18 = 1;
            } else {
                a2->f0x10_f32 = v27 * 50.0f;
                a2->f0x14_f32 = v28 * 50.0f;
                a2->f0x18_f32 = v30 * 50.0f;
                if ((int32_t)a1->f0x5c8_32 >= 1) {
                    v43 = a1->f0x5c0_64 + (int64_t)(int32_t)a5 * 12;
                    a2->f0x1c_64 = *(uint64_u *)v43;
                    a2->f0x24_32 = *(uint32_u *)(v43 + 8);
                    v44 = a2->f0x1c_f32;
                    v45 = a2->f0x20_f32;
                    v46 = a2->f0x24_f32;
                    if ((a3->f0x4_f32 - a4->f0x4_f32) * v45 + (a3->f0x0_f32 - a4->f0x0_f32) * v44 + (a3->f0x8_f32 - a4->f0x8_f32) * v46 > 0.0f) {
                        a2->f0x1c_32 = as_u32(v44) ^ 0x80000000;
                        a2->f0x20_32 = as_u32(v45) ^ 0x80000000;
                        a2->f0x24_32 = as_u32(v46) ^ 0x80000000;
                    }
                }
                a2->f0x40_64 = (uint64_t)a1;
                a2->f0x28_f32 = v35 / v42;
                a2->f0x8_64 = a1->f0x90_64;
                v18 = 0;
            }
        }
    }
    return v18;
}

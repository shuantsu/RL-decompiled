/* sub_1414228a0 @ 0x1414228a0
 * 1045 bytes, 16 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141422924 sqrtf (import)
 *   0x14142295c sqrtf (import)
 *   0x14142297d sub_14141f1c0
 *   0x141422bdd sqrtf (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1414228a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_1414228a0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414228a0_3) == 8, "");

struct s_1414228a0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414228a0_2) == 8, "");

struct s_1414228a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414228a0_1) == 8, "");

struct s_1414228a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[940];
    union { uint32_t f0x3ac_32; float f0x3ac_f32; };
    uint8_t _pad_0x3b0[4];
    union { uint32_t f0x3b4_32; float f0x3b4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414228a0_0) == 952, "");

struct s_1414228a0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414228a0_32) == 8, "");

struct s_1414228a0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414228a0_33) == 8, "");

// 0x1414228a0 sub_1414228a0 (1045 bytes)
// likely: the result (heuristic)
int8_t sub_1414228a0(struct s_1414228a0_0 *a1, struct s_1414228a0_1 *a2, struct s_1414228a0_2 *a3, struct s_1414228a0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1414228a0_33 *v1;
    struct s_1414228a0_32 *v2;
    float v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v41, v42, v43;
    uint128_t v9, v14, v39;
    uint8_t v18;
    bool v40;
    uint32_t local_e8;
    uint32_t local_e4;

    v1 = (struct s_1414228a0_33 *)a5;
    v2 = (struct s_1414228a0_32 *)a6;
    v3 = a2->f0x0_f32;
    v4 = a3->f0x0_f32;
    v5 = a3->f0x4_f32;
    v6 = v4 - v3;
    v7 = v5 - a2->f0x4_f32;
    v8 = v6 * v6;
    v9 = sqrtf(v7 * v7 + v8, v8) /* likely */;
    v10 = a4->f0x4_f32 - v5;
    v11 = a4->f0x0_f32 - v4;
    v12 = v11 * v11;
    v13 = as_f32((uint32_t)sqrtf(v10 * v10 + v12, v12) /* likely */);
    v14 = sub_14141f1c0(a2, a3, a4, v9, v13);
    v15 = a1->f0x3ac_f32;
    v16 = a4->f0x0_f32;
    v17 = (v13 + as_f32((uint32_t)v9)) * a1->f0x3b4_f32;
    v18 = 0;
    local_e8 = as_u32(v17);
    v19 = (v3 - v4) * v15 / as_f32((uint32_t)v9);
    v20 = (float)as_f64(as_u64((double)as_f32((uint32_t)v14)) & 0x7fffffffffffffff);
    v21 = v10 * v15 / v13;
    v22 = v15 * v7 / as_f32((uint32_t)v9);
    v23 = (v4 - v16) * v15 / v13;
    if (!(0.125f > v20)) {
        v24 = v3 + v22;
        v25 = a4->f0x4_f32 + v23;
        v26 = v4 + v22;
        v27 = v5 + v23;
        v28 = v4 + v21;
        v29 = a2->f0x4_f32 + v19;
        v30 = v26 - v24;
        local_e4 = as_u32(v27);
        v31 = v5 + v19;
        v32 = v25 - v27;
        v33 = v16 + v21 - v28;
        v34 = v31 - v29;
        v35 = v32 * v30 - v33 * v34;
        if (v17 > as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)as_u32(v35)) & u128(0x7fffffffffffffff, 0x7fffffffffffffff)))) {
            v36 = v4;
            v37 = v5;
        } else {
            v38 = ((v29 - v27) * v33 - (v24 - v28) * v32) / v35;
            v36 = v30 * v38 + v24;
            v37 = v34 * v38 + v29;
            v39 = sqrtf(a2, a3, a4, v28) /* likely */;
            v40 = !(0.0f > as_f32((uint32_t)v14));
            if (v40) {
                v41 = f32_min_x86(as_f32((uint32_t)v9), v13) / v20;
            } else {
                v41 = v15 * 4.0f;
            }
            if (as_f32((uint32_t)v39) > v41) {
                if (v2 == NULL) {
                    v42 = v41 / as_f32((uint32_t)v39);
                    v36 = (v36 - v4) * v42 + v4;
                    v37 = (v37 - v5) * v42 + v5;
                } else {
                    if (v40) {
                        v43 = 0.0f;
                    } else {
                        v43 = 2.0f;
                    }
                    v2->f0x0_f32 = v43 * v23 + v28;
                    v2->f0x4_f32 = v23 + a3->f0x4_f32 - v43 * v21;
                    v18 = 1;
                    v36 = v26 - v43 * v19;
                    v37 = v43 * v22 + v31;
                }
            }
        }
    } else if (!(as_f32((uint32_t)v9) > v13)) {
        v36 = v4 + v21;
        v37 = v5 + v23;
    } else {
        v37 = v5 + v19;
        v36 = v4 + v22;
    }
    v1->f0x0_f32 = v36;
    v1->f0x4_f32 = v37;
    return v18;
}

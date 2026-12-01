/* sub_140607c80 @ 0x140607c80
 * 706 bytes, 21 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140607e0a sqrt (import)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140607c80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140607c80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140607c80_1) == 12, "");

struct s_140607c80_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140607c80_2) == 12, "");

struct s_140607c80_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140607c80_0) == 12, "");

struct s_140607c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140607c80_32) == 24, "");

// 0x140607c80 sub_140607c80 (706 bytes)
// likely: the result (heuristic)
struct s_140607c80_0 *sub_140607c80(struct s_140607c80_0 *a1, struct s_140607c80_1 *a2, struct s_140607c80_2 *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_140607c80_32 *v1;
    void *v2, *v3;
    float v4, v5, v6, v7, v8, v9, v13, v14, v15, v16, v19, v20, v21, v22, v23, v27, v28, v30;
    uint64_t v10, v17, v18;
    uint128_t v11, v25;
    int32_t v12, v24, v29;
    double v26;

    v1 = (struct s_140607c80_32 *)a5;
    v2 = (void *)a7;
    v3 = (void *)a6;
    if ((int32_t)a2->f0x8_32 > 0) {
        v4 = as_f32((uint32_t)a4) * as_f32((uint32_t)a4);
        *(uint32_u *)v2 = 0xffffffff;
        if ((int32_t)a2->f0x8_32 < 1) {
            v5 = 0.0f;
            v6 = 3.4e38f;
            v7 = 0.0f;
            v8 = 0.0f;
            v9 = 0.0f;
        } else {
            v10 = 0;
            v11 = insert128(a4, as_u32(v4), 0, 32);
            v12 = 0;
            v6 = 3.4e38f;
            v13 = 0.0f;
            v14 = 0.0f;
            v15 = 0.0f;
            v16 = 0.0f;
            do {
                v17 = a2->f0x0_64 + v10;
                v18 = *(uint64_u *)v17;
                v19 = *(float_u *)(v17 + 8);
                v20 = a3->f0x0_f32 - as_f32((uint32_t)v18);
                v21 = a3->f0x8_f32 - v19;
                v22 = a3->f0x4_f32 - as_f32((uint32_t)(v18 >> 32));
                v23 = v22 * v22 + v20 * v20 + v21 * v21;
                if (v23 > as_f32((uint32_t)v11)) goto continue_b14;
                if (v12 < (int32_t)v1->f0x10_32) goto continue_b14;
                v24 = v1->f0x14_32;
                if (v24 >= 0 && v12 > v24) goto continue_b14;
                v25 = v_fconvert32to64x2((uint64_t)as_u32(v23));
                if (0.0 > as_f64((uint64_t)v25)) {
                    v26 = as_f64((uint64_t)sqrt(v25, v25, v23, v11) /* likely */);
                } else {
                    v26 = as_f64((uint64_t)v_fsqrt64x2(v25));
                }
                v27 = (float)v26;
                v28 = 1.0f - v27 / as_f32((uint32_t)a4);
                if (v6 > v27) {
                    *(uint32_u *)v2 = v12;
                    v6 = v27;
                }
                v11 = (uint128_t)as_u32(v4);
                v13 = v13 + v28;
                v14 = v14 + v28 * as_f32((uint32_t)v18);
                v15 = v15 + v28 * as_f32((uint32_t)(v18 >> 32));
                v16 = v16 + v28 * v19;
            continue_b14:
                v29 = v12 + 1;
                v10 = v10 + 20;
                v12 = v29;
            } while (v12 < (int32_t)a2->f0x8_32);
            v5 = v13;
            v7 = v14;
            v8 = v15;
            v9 = v16;
        }
        if (!(0.0f >= v5)) {
            v30 = 1.0f / v5;
            *(float_u *)v3 = v6;
            a1->f0x0_f32 = v30 * v7;
            a1->f0x4_f32 = v30 * v8;
            a1->f0x8_f32 = v30 * v9;
        } else {
            *(uint32_u *)v3 = 0x7f7fc99e;
            a1->f0x0_32 = 0x7f7fc99e;
            a1->f0x4_32 = 0x7f7fc99e;
            a1->f0x8_32 = 0x7f7fc99e;
        }
    } else {
        a1->f0x0_32 = 0x7f7fc99e;
        a1->f0x4_32 = 0x7f7fc99e;
        a1->f0x8_32 = 0x7f7fc99e;
        *(uint32_u *)v3 = 0x7f7fc99e;
    }
    return a1;
}

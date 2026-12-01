/* sub_14176b9c0 @ 0x14176b9c0
 * 538 bytes, 9 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_14176b9c0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b9c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14176b9c0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176b9c0_0) == 12, "");

struct s_14176b9c0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176b9c0_3) == 12, "");

struct s_14176b9c0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176b9c0_1) == 12, "");

struct s_14176b9c0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176b9c0_32) == 12, "");

struct s_14176b9c0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176b9c0_33) == 12, "");

// 0x14176b9c0 sub_14176b9c0 (538 bytes)
// likely: the result (heuristic)
float sub_14176b9c0(struct s_14176b9c0_0 *a1, struct s_14176b9c0_1 *a2, uint128_t a3, struct s_14176b9c0_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22,
        v24, v25, v26;
    uint32_t v16;
    struct s_14176b9c0_33 *v23;
    struct s_14176b9c0_32 *v27;

    v1 = a1->f0x0_f32;
    v2 = as_f32(a5);
    v3 = a4->f0x4_f32;
    v4 = v3 - a1->f0x4_f32;
    v5 = a4->f0x0_f32;
    v6 = a4->f0x8_f32;
    v7 = v5 - v1;
    v8 = v2 * v2;
    v9 = v6 - a1->f0x8_f32;
    v10 = v4 * v4;
    if (v7 * v7 + v10 + v9 * v9 > v8) {
        v11 = a2->f0x0_f32;
        v12 = a2->f0x4_f32;
        v13 = v12 * v4;
        v14 = a2->f0x8_f32;
        v15 = v11 * v7 + v13 + v14 * v9;
        if (!(v15 > 0.0f)) {
            v16 = as_u32(v13);
        } else {
            v17 = as_f32((uint32_t)a3) + v2;
            if (v15 > v17) {
                v16 = as_u32(v17);
            } else {
                v18 = a1->f0x4_f32 + v12 * v15;
                v19 = v5 - (v1 + v11 * v15);
                v20 = v3 - v18;
                v21 = v6 - (a1->f0x8_f32 + v14 * v15);
                v22 = v8 - (v20 * v20 + v19 * v19 + v21 * v21);
                if (v22 >= 0.0f) {
                    v23 = (struct s_14176b9c0_33 *)a7;
                    v24 = v15 - f32_sqrt(v22);
                    *(float_u *)a6 = v24;
                    v25 = v24 * a2->f0x4_f32 + a1->f0x4_f32;
                    v26 = v24 * a2->f0x8_f32 + a1->f0x8_f32;
                    v23->f0x0_f32 = v24 * a2->f0x0_f32 + a1->f0x0_f32;
                    v23->f0x4_f32 = v25;
                    v23->f0x8_f32 = v26;
                    return v25;
                }
                v16 = as_u32(v18);
            }
        }
        return as_f32(v16);
    }
    v27 = (struct s_14176b9c0_32 *)a7;
    v27->f0x0_f32 = v1;
    v27->f0x4_32 = a1->f0x4_32;
    v27->f0x8_32 = a1->f0x8_32;
    *(uint32_u *)a6 = 0;
    return v10;
}

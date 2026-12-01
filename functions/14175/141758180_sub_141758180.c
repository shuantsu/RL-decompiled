/* sub_141758180 @ 0x141758180
 * 574 bytes, 8 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417582ba acosf (import)
 *   0x1417582df sinf (import)
 *   0x1417582ec sinf (import)
 *   0x141758324 sinf (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141758180(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3 (likely))  [parameters likely, at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141758180_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_141758180_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141758180_1) == 16, "");

struct s_141758180_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141758180_2) == 16, "");

struct s_141758180_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141758180_0) == 16, "");

// 0x141758180 sub_141758180 (574 bytes)
// likely: the result; parameter a4 (heuristic)
struct s_141758180_0 *sub_141758180(struct s_141758180_0 *a1, struct s_141758180_1 *a2, struct s_141758180_2 *a3, float a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19;
    uint128_t v13;

    v1 = a2->f0xc_f32;
    v2 = a2->f0x0_f32;
    v3 = a2->f0x4_f32;
    v4 = a2->f0x8_f32;
    if (!(v2 * a3->f0x0_f32 + v1 * a3->f0xc_f32 + v3 * a3->f0x4_f32 + v4 * a3->f0x8_f32 >= 0.0f)) {
        a2->f0xc_32 = as_u32(v1) ^ 0x80000000;
        a2->f0x0_32 = as_u32(v2) ^ 0x80000000;
        a2->f0x4_32 = as_u32(v3) ^ 0x80000000;
        a2->f0x8_32 = as_u32(v4) ^ 0x80000000;
    }
    v5 = a3->f0x0_f32;
    v6 = a2->f0xc_f32;
    v7 = a2->f0x0_f32;
    v8 = a3->f0x4_f32;
    v9 = a2->f0x4_f32;
    v10 = a2->f0x8_f32;
    v11 = v8 * v9;
    v12 = v5 * v7 + a3->f0xc_f32 * v6 + v11 + a3->f0x8_f32 * v10;
    if (!(v12 >= 1.0f)) {
        v13 = acosf(v12, v11) /* likely */;
        if (f32_lessgreater(as_f32((uint32_t)v13), 0.0f)) {
            v14 = as_f32((uint32_t)v13) * a4;
            v15 = 1.0f / as_f32((uint32_t)sinf() /* likely */);
            v16 = as_f32((uint32_t)sinf(insert128(v13, as_u32(v14), 0, 32)) /* likely */) * v15;
            v17 = a3->f0xc_f32 * v16;
            v18 = a3->f0x8_f32 * v16;
            v19 = as_f32((uint32_t)sinf(insert128(v13, as_u32(as_f32((uint32_t)v13) - v14), 0, 32), v17) /* likely */) * v15;
            a1->f0x0_f32 = v7 * v19 + v5 * v16;
            a1->f0x4_f32 = v9 * v19 + v8 * v16;
            a1->f0x8_f32 = v10 * v19 + v18;
            a1->f0xc_f32 = v6 * v19 + v17;
        } else {
            *(uint128_u *)a1 = *(uint128_u *)a2;
        }
    } else {
        *(uint128_u *)a1 = *(uint128_u *)a2;
    }
    return a1;
}

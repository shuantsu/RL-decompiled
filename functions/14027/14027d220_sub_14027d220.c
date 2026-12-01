/* sub_14027d220 @ 0x14027d220
 * 291 bytes, 20 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027d287 sub_1402c4290
 *   0x14027d327 sub_1402c4290
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14027d220(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14026e320_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14027d220_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14027d220_16 * */
    uint64_t f0x8_64; /* struct s_14027d220_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027d220_0) == 16, "");

struct s_14027d220_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14027d220_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027d220_1) == 40, "");

struct s_14027d220_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14027d220_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027d220_16) == 40, "");

struct s_14027d220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14027d220_33 * */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027d220_32) == 56, "");

struct s_14027d220_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* struct s_14027d220_33 * */
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027d220_33) == 56, "");

// 0x14027d220 sub_14027d220 (291 bytes)
// likely: the result (heuristic)
void *sub_14027d220(struct s_14027d220_0 *a1, struct s_14027d220_1 *a2)
{
    struct s_14027d220_32 *v1;
    struct s_14027d220_33 *v2;
    struct s_14027d220_16 *v3, *v4;
    void *v5, *v6;
    uint128_t v7, v8, v9;
    float v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    if ((uint64_t)a2 == a1->f0x0_64) {
        a1->f0x0_64 = 0;
        return NULL;
    }
    v1 = (struct s_14027d220_32 *)a2->f0x20_64;
    v2 = (struct s_14027d220_33 *)v1->f0x20_64;
    v3 = *(ptr_u *)((void *)v1 + (v1->f0x30_64 != (uint64_t)a2 ? (uint32_t)48 : 40));
    if (v2 == NULL) {
        a1->f0x0_64 = (uint64_t)v3;
        v3->f0x20_64 = 0;
        sub_1402c4290(a1->f0x8_64);
        v4 = (struct s_14027d220_16 *)a1->f0x0_64;
        a1->f0x8_64 = (uint64_t)v1;
        return (void *)v4;
    }
    *(ptr_u *)((void *)v2 + (v2->f0x30_64 == (uint64_t)v1 ? (uint32_t)48 : 40)) = v3;
    v3->f0x20_64 = (uint64_t)v2;
    sub_1402c4290(a1->f0x8_64);
    a1->f0x8_64 = (uint64_t)v1;
    for (;;) {
        v5 = (void *)v2->f0x28_64;
        v6 = (void *)v2->f0x30_64;
        v7 = *(uint128_u *)v2;
        v8 = v_fmax_x86_32x4(*(uint128_u *)(v5 + 16), *(uint128_u *)(v6 + 16));
        v9 = *(uint128_u *)&v2->f0x10_32;
        *(uint128_u *)v2 = v_fmin_x86_32x4(*(uint128_u *)v5, *(uint128_u *)v6);
        *(uint128_u *)&v2->f0x10_32 = v8;
        v10 = v2->f0x0_f32;
        if (f32_unordered(as_f32((uint32_t)v7), v10) || f32_lessgreater(as_f32((uint32_t)v7), v10)) goto continue_b16;
        v11 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 5, 5));
        v12 = v2->f0x4_f32;
        if (f32_unordered(v11, v12) || f32_lessgreater(v11, v12)) goto continue_b16;
        v13 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 2, 2, 6, 6));
        v14 = v2->f0x8_f32;
        if (f32_unordered(v13, v14) || f32_lessgreater(v13, v14)) goto continue_b16;
        v15 = v2->f0x10_f32;
        if (f32_unordered(as_f32((uint32_t)v9), v15) || f32_lessgreater(as_f32((uint32_t)v9), v15)) goto continue_b16;
        v16 = as_f32((uint32_t)v_shuffle32x4(v9, v9, 1, 1, 5, 5));
        v17 = v2->f0x14_f32;
        if (f32_unordered(v16, v17) || f32_lessgreater(v16, v17)) goto continue_b16;
        v18 = as_f32((uint32_t)v_shuffle32x4(v9, v9, 2, 2, 6, 6));
        v19 = v2->f0x18_f32;
        if (!f32_unordered(v18, v19) && !f32_lessgreater(v18, v19)) break;
    continue_b16:
        v2 = (struct s_14027d220_33 *)v2->f0x20_64;
        if (v2 == NULL) {
            v2 = (struct s_14027d220_33 *)a1->f0x0_64;
            break;
        }
    }
    return (void *)v2;
}

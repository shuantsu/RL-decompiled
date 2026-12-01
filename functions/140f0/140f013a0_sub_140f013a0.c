/* sub_140f013a0 @ 0x140f013a0
 * 982 bytes, 15 blocks, 204 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f013ee sub_14036f8c0
 *   0x140f0146f sub_140f076b0
 *   0x140f01484 sub_140f076b0
 *   0x140f01499 sub_140f076b0
 *   0x140f01538 sqrt (import)
 *   0x140f015ee sqrt (import)
 *   0x140f0160e sinf (import)
 *   0x140f01686 sub_14036c520
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: i64@rax sub_140f013a0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f013a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f013a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* struct s_140f013a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f013a0_0) == 168, "");

struct s_140f013a0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f013a0_1) == 16, "");

struct s_140f013a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f013a0_32) == 12, "");

struct s_140f013a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f076b0_0 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140f076b0_0 * */
    uint64_t f0x18_64; /* struct s_140f076b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f013a0_33) == 32, "");

struct s_140f076b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14036c520_1; /* likely: accessed elsewhere (types.h) */

struct s_140f013a0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f013a0_34) == 12, "");

// 0x140f013a0 sub_140f013a0 (982 bytes)
// likely: the result (heuristic)
struct s_140f013a0_1 *sub_140f013a0(struct s_140f013a0_0 *a1, struct s_140f013a0_1 *a2, float a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v25, v26, v27,
        v28, v29, v30, v32;
    uint128_t v10, v21, v23;
    double v11, v22;
    struct s_14036c520_1 *v24;
    struct s_140f013a0_34 *v31;
    struct s_140f013a0_32 *v33;
    uint32_t v34;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = 0;
    v1 = as_f32((uint32_t)sub_14036f8c0((void *)a1 + 176, a4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), &shadow_2, 0)) * a3;
    if (f32_unordered(v1, 0.0f) || f32_lessgreater(v1, 0.0f)) {
        sub_140f076b0(*(uint64_u *)a1->f0xa0_64, &local_108);
        sub_140f076b0(*(uint64_u *)(a1->f0xa0_64 + 16), &local_128);
        sub_140f076b0(*(uint64_u *)(a1->f0xa0_64 + 24), &local_118);
        v2 = as_f32(local_110) - as_f32(local_120);
        v3 = as_f32(local_128);
        v4 = as_f32(local_124);
        v5 = as_f32(local_118) - v3;
        v6 = as_f32(local_114) - v4;
        v7 = v2 * 0.5f + as_f32(local_120);
        v8 = v2 * v2;
        v9 = v6 * v6 + v5 * v5 + v8;
        v10 = v_fconvert32to64x2((uint64_t)as_u32(v9));
        if (0.0 > as_f64((uint64_t)v10)) {
            v11 = as_f64((uint64_t)sqrt(v10, v8, v9) /* likely */);
            v12 = as_f32(local_128);
            v13 = as_f32(local_124);
        } else {
            v11 = as_f64((uint64_t)v_fsqrt64x2(v10));
            v12 = v3;
            v13 = v4;
        }
        v14 = (float)v11;
        v15 = 1.0f / v14;
        shadow_0 = as_u32(v14);
        shadow_2 = as_u32(v15 * v5);
        shadow_3 = as_u32(v15 * v6);
        if (!(0.0f > v1)) {
            v16 = 1.0f;
        } else {
            v16 = -1.0f;
        }
        v17 = as_f32(local_108) - v12;
        v18 = as_f32(local_104) - v13;
        v19 = as_f32(local_100) - as_f32(local_120);
        v20 = v18 * v18 + v17 * v17 + v19 * v19;
        v21 = v_fconvert32to64x2((uint64_t)as_u32(v20));
        if (0.0 > as_f64((uint64_t)v21)) {
            v22 = as_f64((uint64_t)sqrt(v21, v21, v20) /* likely */);
        } else {
            v22 = as_f64((uint64_t)v_fsqrt64x2(v21));
        }
        v23 = sinf(v_fconvert64to32x2((uint128_t)as_u64((double)v1 * 0.017453292519943295))) /* likely */;
        v24 = (struct s_14036c520_1 *)a6;
        v25 = as_f32(as_u32((float)v22 / as_f32((uint32_t)v23)) & 0x7fffffff);
        v26 = v16 * as_f32(shadow_3) * v25 + (v6 * 0.5f + v4);
        a2->f0x0_f32 = v16 * as_f32(shadow_2) * v25 + (v5 * 0.5f + v3);
        v27 = as_f32(shadow_0);
        a2->f0x4_f32 = v26;
        a2->f0x8_f32 = v16 * (v15 * v2) * v25 + v7;
        a2->f0xc_f32 = v25 - v27 * 0.5f;
        sub_14036c520(&local_f8, v24, &g_1423e7980);
        v28 = a2->f0x0_f32;
        v29 = a2->f0x4_f32;
        v30 = a2->f0x8_f32;
        v31 = (struct s_140f013a0_34 *)a5;
        v32 = v29 * as_f32(local_e0) + v28 * as_f32(local_f0) + v30 * as_f32(local_d0) + as_f32(local_c0) + v31->f0x8_f32;
        a2->f0x0_64 = ((uint64_t)as_u32(v29 * as_f32(local_e4) + v28 * as_f32(local_f4) + v30 * as_f32(local_d4) + as_f32(local_c4) + v31->f0x4_f32) << 32) | as_u32(v29 * as_f32(local_e8) + v28 * as_f32(local_f8) + v30 * as_f32(local_d8) + as_f32(local_c8) + v31->f0x0_f32);
        a2->f0x8_f32 = v32;
    } else {
        v33 = (struct s_140f013a0_32 *)a5;
        a2->f0xc_32 = 0x459c4000;
        v34 = v33->f0x8_32;
        a2->f0x0_64 = v33->f0x0_64;
        a2->f0x8_32 = v34;
    }
    return a2;
}

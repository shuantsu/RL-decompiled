/* sub_1402aab60 @ 0x1402aab60
 * 750 bytes, 12 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402aac22 sqrtf (import)
 *   0x1402aac90 sinf (import)
 *   0x1402aacbd cosf (import)
 *   0x1402aacce sub_1402790d0
 *   0x1402aade8 sqrtf (import)
 *   0x1402aae15 sub_14027f9b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_1402aab60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14027a650_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1402aab60_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402aab60_1) == 12, "");

struct s_1402aab60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402aab60_0) == 60, "");

struct s_1402aab60_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402aab60_2) == 12, "");

struct s_1402aab60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402aab60_32) == 64, "");

// 0x1402aab60 sub_1402aab60 (750 bytes)
// likely: that there is no result (heuristic)
void sub_1402aab60(struct s_1402aab60_0 *a1, struct s_1402aab60_1 *a2, struct s_1402aab60_2 *a3, uint128_t a4, uint64_t a5)
{
    struct s_1402aab60_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8, v10, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29;
    uint128_t v9, v11, v12, v13, v17, v30;
    uint8_t local_88[16];

    v1 = (struct s_1402aab60_32 *)a5;
    v2 = as_f32((uint32_t)a4) * a2->f0x4_f32 + a1->f0x34_f32;
    v3 = as_f32((uint32_t)a4) * a2->f0x8_f32 + a1->f0x38_f32;
    v1->f0x30_f32 = as_f32((uint32_t)a4) * a2->f0x0_f32 + a1->f0x30_f32;
    v1->f0x34_f32 = v2;
    v1->f0x38_f32 = v3;
    v1->f0x3c_32 = 0;
    v4 = a3->f0x4_f32;
    v5 = a3->f0x0_f32;
    v6 = a3->f0x8_f32;
    v7 = v6 * v6;
    v8 = v5 * v5 + v4 * v4 + v7;
    if (0.0f > v8) {
        v9 = sqrtf(v8, v7) /* likely */;
    } else {
        v9 = (uint128_t)as_u32(f32_sqrt(v8));
    }
    v10 = as_f32((uint32_t)v9) * as_f32((uint32_t)a4);
    if (!(v10 > 0.7853982f)) {
        v11 = v9;
    } else {
        v11 = insert128(0x3f490fdb, as_u32(0.7853982f / as_f32((uint32_t)a4)), 0, 32);
    }
    if (!(0.001f > as_f32((uint32_t)v11))) {
        v12 = sinf(insert128(v11, as_u32(as_f32((uint32_t)v11) * 0.5f * as_f32((uint32_t)a4)), 0, 32), insert128(v9, as_u32(v10), 0, 32)) /* likely */;
        v13 = insert128(v12, as_u32(as_f32((uint32_t)v12) / as_f32((uint32_t)v11)), 0, 32);
    } else {
        v13 = insert128(a4, as_u32(as_f32((uint32_t)a4) * 0.5f - as_f32((uint32_t)a4) * as_f32((uint32_t)a4) * as_f32((uint32_t)a4) * 0.020833334f * as_f32((uint32_t)v11) * as_f32((uint32_t)v11)), 0, 32);
    }
    v14 = v5 * as_f32((uint32_t)v13);
    v15 = v6 * as_f32((uint32_t)v13);
    v16 = v4 * as_f32((uint32_t)v13);
    v17 = cosf(insert128(v11, as_u32(as_f32((uint32_t)v11) * as_f32((uint32_t)a4) * 0.5f), 0, 32), v13) /* likely */;
    sub_1402790d0(a1, local_88);
    v18 = *(float_u *)&local_88[12];
    v19 = *(float_u *)local_88;
    v20 = *(float_u *)&local_88[8];
    v21 = *(float_u *)&local_88[4];
    v22 = v14 * v18 + as_f32((uint32_t)v17) * v19 + v20 * v16 - v15 * v21;
    *(float_u *)local_88 = v22;
    v23 = v14 * v21;
    v24 = as_f32((uint32_t)v17) * v21 + v18 * v16 + v15 * v19 - v14 * v20;
    *(float_u *)&local_88[4] = v24;
    v25 = as_f32((uint32_t)v17) * v20 + v15 * v18 + v23 - v16 * v19;
    v26 = as_f32((uint32_t)v17) * v18 - v14 * v19 - v16 * v21 - v15 * v20;
    *(float_u *)&local_88[8] = v25;
    v27 = v25 * v25;
    *(float_u *)&local_88[12] = v26;
    v28 = v24 * v24 + v22 * v22 + v27 + v26 * v26;
    if (0.0f > v28) {
        v29 = as_f32((uint32_t)sqrtf(insert128(v17, as_u32(v28), 0, 32), v23, insert128(v17, as_u32(v27), 0, 32), v21) /* likely */);
    } else {
        v29 = f32_sqrt(v28);
    }
    v30 = insert128(0x3f800000, as_u32(1.0f / v29), 0, 32);
    *(uint128_u *)local_88 = v_fmul32x4(*(uint128_u *)local_88, v_shuffle32x4(v30, v30, 0, 0, 4, 4));
    sub_14027f9b0(v1, local_88);
    return;
}

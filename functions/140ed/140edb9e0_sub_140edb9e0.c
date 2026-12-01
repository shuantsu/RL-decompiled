/* sub_140edb9e0 @ 0x140edb9e0
 * 665 bytes, 7 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140edba2c sub_14036c520
 *   0x140edbb84 sub_14036c520
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: i64@rax sub_140edb9e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140edb9e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140edb9e0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edb9e0_1) == 12, "");

struct s_140edb9e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    union { uint32_t f0x4c0_32; float f0x4c0_f32; };
    union { uint32_t f0x4c4_32; float f0x4c4_f32; };
    union { uint32_t f0x4c8_32; float f0x4c8_f32; };
    union { uint32_t f0x4cc_32; float f0x4cc_f32; };
    union { uint32_t f0x4d0_32; float f0x4d0_f32; };
    union { uint32_t f0x4d4_32; float f0x4d4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edb9e0_0) == 1240, "");

struct s_140edb9e0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edb9e0_2) == 12, "");

// 0x140edb9e0 sub_140edb9e0 (665 bytes)
// likely: the result (heuristic)
struct s_140edb9e0_1 *sub_140edb9e0(struct s_140edb9e0_0 *a1, struct s_140edb9e0_1 *a2, struct s_140edb9e0_2 *a3)
{
    void *v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;

    v1 = (void *)a1 + 1192;
    sub_14036c520(&local_88, v1, &g_1423e7980);
    v2 = a3->f0x4_f32 - a1->f0x4d0_f32;
    v3 = a3->f0x0_f32 - a1->f0x4cc_f32;
    v4 = a3->f0x8_f32 - a1->f0x4d4_f32;
    v5 = as_f32(local_84) * v2 + as_f32(local_88) * v3 + as_f32(local_80) * v4 + as_f32(local_7c) * 0.0f;
    v6 = as_f32(local_74) * v2 + as_f32(local_78) * v3 + as_f32(local_70) * v4 + as_f32(local_6c) * 0.0f;
    v7 = a1->f0x4c0_f32;
    v8 = as_f32(local_64) * v2 + as_f32(local_68) * v3 + as_f32(local_60) * v4 + as_f32(local_5c) * 0.0f;
    if (as_f32(as_u32(v5) & 0x7fffffff) > v7) {
        v9 = as_f32(as_u32(v7 / v5) & 0x7fffffff);
        v6 = v6 * v9;
        v5 = v5 * v9;
        v8 = v8 * v9;
    }
    v10 = a1->f0x4c4_f32;
    if (as_f32(as_u32(v6) & 0x7fffffff) > v10) {
        v11 = as_f32(as_u32(v10 / v6) & 0x7fffffff);
        v8 = v8 * v11;
        v5 = v5 * v11;
        v6 = v6 * v11;
    }
    v12 = a1->f0x4c8_f32;
    if (as_f32(as_u32(v8) & 0x7fffffff) > v12) {
        v13 = as_f32(as_u32(v12 / v8) & 0x7fffffff);
        v6 = v6 * v13;
        v5 = v5 * v13;
        v8 = v8 * v13;
    }
    sub_14036c520(&local_88, v1, &g_1423e7980);
    v14 = as_f32(local_64) * v8;
    v15 = as_f32(local_84) * v5 + as_f32(local_74) * v6;
    v16 = as_f32(local_54) * 0.0f;
    a2->f0x0_f32 = as_f32(local_88) * v5 + as_f32(local_78) * v6 + as_f32(local_68) * v8 + as_f32(local_58) * 0.0f + a1->f0x4cc_f32;
    v17 = as_f32(local_60) * v8;
    v18 = as_f32(local_80) * v5 + as_f32(local_70) * v6;
    v19 = as_f32(local_50) * 0.0f;
    a2->f0x4_f32 = v15 + v14 + v16 + a1->f0x4d0_f32;
    a2->f0x8_f32 = v18 + v17 + v19 + a1->f0x4d4_f32;
    return a2;
}

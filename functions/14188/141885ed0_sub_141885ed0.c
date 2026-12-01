/* sub_141885ed0 @ 0x141885ed0
 * 510 bytes, 1 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141885fe6 sub_14178c850
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_141885ed0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, r9}; writes {rax, xmm0}; preserves {r8, r9, r10, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141885ed0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141885ed0_0) == 20, "");

struct s_141885ed0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141885ed0_32) == 60, "");

struct s_141885ed0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141885ed0_33) == 12, "");

struct s_141885ed0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141885ed0_34) == 12, "");

// 0x141885ed0 sub_141885ed0 (510 bytes)
// likely: the result (heuristic)
float sub_141885ed0(struct s_141885ed0_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_141885ed0_32 *v1;
    struct s_141885ed0_33 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v20, v21, v22, v23, v24,
        v25;
    struct s_141885ed0_34 *v14;
    uint32_t v19;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_78[16];

    v1 = (struct s_141885ed0_32 *)a6;
    v2 = (struct s_141885ed0_33 *)a5;
    v3 = v2->f0x4_f32;
    v4 = v2->f0x0_f32;
    v5 = v2->f0x8_f32;
    v6 = v4 * v1->f0x20_f32;
    v7 = v3 * v1->f0x4_f32 + v4 * v1->f0x0_f32 + v5 * v1->f0x8_f32;
    v8 = v5 * v1->f0x18_f32;
    v9 = v4 * v1->f0x10_f32 + v3 * v1->f0x14_f32;
    v10 = v3 * v1->f0x24_f32;
    local_98 = as_u32(v7);
    v11 = v9 + v8;
    local_88 = (local_98 & 0x80000000) | a1->f0x8_32;
    v12 = v5 * v1->f0x28_f32;
    local_94 = as_u32(v11);
    v13 = v6 + v10 + v12;
    local_84 = (local_94 & 0x80000000) | a1->f0xc_32;
    local_90 = as_u32(v13);
    local_80 = (local_90 & 0x80000000) | a1->f0x10_32;
    v14 = (struct s_141885ed0_34 *)sub_14178c850(&local_98, local_78);
    v15 = v4 * v1->f0x30_f32;
    v16 = as_f32(local_88);
    v17 = as_f32(local_84);
    v18 = v3 * v1->f0x34_f32;
    local_98 = (v14->f0x0_32 & 0x80000000) | a1->f0x8_32;
    v19 = (v14->f0x4_32 & 0x80000000) | a1->f0xc_32;
    v20 = as_f32(local_80);
    v21 = v5 * v1->f0x38_f32;
    local_90 = (v14->f0x8_32 & 0x80000000) | a1->f0x10_32;
    v22 = v15 + v18 + v21;
    local_94 = v19;
    v23 = as_f32(local_94) * v11;
    v24 = as_f32(local_90) * v13;
    v25 = as_f32(local_98) * v7 + v23;
    *(float_u *)a4 = v16 * v7 + v17 * v11 + v20 * v13 + v22;
    *(float_u *)a3 = v25 + v24 + v22;
    return v23;
}

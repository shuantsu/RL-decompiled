/* sub_140b7d730 @ 0x140b7d730
 * 309 bytes, 6 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b7d75a sub_14047d910
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140b7d730(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b7d730_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7d730_1) == 12, "");

struct s_140b7d730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* pointer */
    uint8_t _pad_0x270[192];
    uint32_t f0x330_32;
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7d730_0) == 824, "");

struct s_140b7d730_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b7d730_32) == 60, "");

// 0x140b7d730 sub_140b7d730 (309 bytes)
// likely: the result (heuristic)
struct s_140b7d730_1 *sub_140b7d730(struct s_140b7d730_0 *a1, struct s_140b7d730_1 *a2, int32_t a3, int32_t a4)
{
    struct s_140b7d730_32 *v1;
    uint32_t v2, v4, v5;
    int32_t v3, v6;
    float v7, v8, v9, v10, v11, v12;
    uint8_t local_58[64];

    v1 = (struct s_140b7d730_32 *)sub_14047d910(a1, local_58);
    v2 = a1->f0x330_32;
    if (a3 > -1) {
        v3 = v2 - 1;
        v4 = a3 < v3 ? a3 : v3;
    } else {
        v4 = 0;
    }
    if (a4 < 0) {
        v5 = 0;
    } else {
        v6 = a1->f0x334_32 - 1;
        v5 = a4 < v6 ? a4 : v6;
    }
    v7 = (float)a4;
    v8 = (float)a3;
    v9 = ((float)(int32_t)(uint32_t)*(uint16_u *)(a1->f0x268_64 + ((int64_t)(int32_t)(v2 * v5 + v4) << 1)) - 32768.0f) * 0.0078125f;
    v10 = v7 * v1->f0x14_f32 + v8 * v1->f0x4_f32 + v9 * v1->f0x24_f32;
    v11 = v7 * v1->f0x18_f32 + v8 * v1->f0x8_f32 + v9 * v1->f0x28_f32;
    a2->f0x0_f32 = v7 * v1->f0x10_f32 + v8 * v1->f0x0_f32 + v9 * v1->f0x20_f32 + v1->f0x30_f32;
    v12 = v11 + v1->f0x38_f32;
    a2->f0x4_f32 = v10 + v1->f0x34_f32;
    a2->f0x8_f32 = v12;
    return a2;
}

/* sub_1417bd9d0 @ 0x1417bd9d0
 * 208 bytes, 1 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417bd9e0 sub_1417bd820
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1417bd9d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417bd9d0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bd9d0_1) == 24, "");

struct s_1417bd9d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[476];
    union { uint32_t f0x1dc_32; float f0x1dc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bd9d0_0) == 480, "");

struct s_1417bd9d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bd9d0_32) == 48, "");

// 0x1417bd9d0 sub_1417bd9d0 (208 bytes)
// likely: that there is no result (heuristic)
void sub_1417bd9d0(struct s_1417bd9d0_0 *a1, struct s_1417bd9d0_1 *a2)
{
    struct s_1417bd9d0_32 *v1;
    float v2, v3, v4, v5, v6, v7, v8;

    v1 = (struct s_1417bd9d0_32 *)sub_1417bd820(a1);
    a2->f0xc_32 = v1->f0x4_32;
    a2->f0x10_32 = v1->f0x10_32;
    a2->f0x14_32 = v1->f0x1c_32;
    v2 = a1->f0x1dc_f32;
    v3 = v2 * a2->f0xc_f32;
    v4 = v2 * a2->f0x10_f32;
    v5 = v2 * a2->f0x14_f32;
    a2->f0xc_f32 = v3;
    a2->f0x10_f32 = v4;
    a2->f0x14_f32 = v5;
    v6 = as_f32(as_u32(v3) ^ 0x80000000);
    a2->f0x0_f32 = v6;
    v7 = as_f32(as_u32(v4) ^ 0x80000000);
    a2->f0x4_f32 = v7;
    v8 = as_f32(as_u32(v5) ^ 0x80000000);
    a2->f0x8_f32 = v8;
    a2->f0x0_f32 = v6 + v1->f0x24_f32;
    a2->f0x4_f32 = v7 + v1->f0x28_f32;
    a2->f0x8_f32 = v8 + v1->f0x2c_f32;
    a2->f0xc_f32 = v1->f0x24_f32 + a2->f0xc_f32;
    a2->f0x10_f32 = v1->f0x28_f32 + a2->f0x10_f32;
    a2->f0x14_f32 = v1->f0x2c_f32 + a2->f0x14_f32;
    return;
}

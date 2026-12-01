/* sub_140a64800 @ 0x140a64800
 * 103 bytes, 3 blocks, 25 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140a64800(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a64800_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a64800_1) == 16, "");

struct s_140a64800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[8];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a64800_0) == 128, "");

// 0x140a64800 sub_140a64800 (103 bytes)
// likely: the result (heuristic)
int32_t sub_140a64800(struct s_140a64800_0 *a1, struct s_140a64800_1 *a2, void *a3)
{
    float v1, v2;

    v1 = a2->f0xc_f32;
    if (!(v1 > 0.0f)) {
        return 0;
    }
    v2 = 1.0f / v1;
    *(uint64_u *)a3 = v_shuffle32x4((uint128_t)as_u32((a2->f0x0_f32 * 0.5f * v2 + 0.5f) * a1->f0x78_f32 + a1->f0x68_f32), insert128(0x3f000000, as_u32((0.5f - a2->f0x4_f32 * 0.5f * v2) * a1->f0x7c_f32 + a1->f0x6c_f32), 0, 32), 0, 4, 1, 5);
    return 1;
}

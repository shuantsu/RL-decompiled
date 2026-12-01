/* sub_14193c1f0 @ 0x14193c1f0
 * 299 bytes, 3 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14193c2e7 sub_1419402e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14193c1f0(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14193c1f0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193c1f0_2) == 24, "");

struct s_14193c1f0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193c1f0_0) == 24, "");

// 0x14193c1f0 sub_14193c1f0 (299 bytes)
// likely: the result (heuristic)
uint64_t sub_14193c1f0(struct s_14193c1f0_0 *a1, float a2, struct s_14193c1f0_2 *a3, void *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint64_t v10;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a3->f0x8_f32 - a1->f0x8_f32;
    v2 = a3->f0x4_f32 - a1->f0x4_f32;
    v3 = a3->f0x0_f32 - a1->f0x0_f32;
    v4 = a3->f0x10_f32 - a1->f0x10_f32 - v2;
    v5 = a3->f0x14_f32 - a1->f0x14_f32 - v1;
    v6 = a3->f0xc_f32 - a1->f0xc_f32 - v3;
    v7 = v4 * v2;
    v8 = v5 * v1;
    v9 = v6 * v3;
    sub_1419402e0(v4 * v4 + v6 * v6 + v5 * v5, v9 + v9 + (v7 + v7) + (v8 + v8), v3 * v3 + v2 * v2 + v1 * v1 - a2 * a2, 0.0f, 0x3f800000, &shadow_1, /*out rax*/ &v10);
    if ((uint8_t)v10 != 0) {
        *(uint32_u *)a4 = shadow_1;
        v10 = (v10 & 0xffffffffffffff00) | 1;
    }
    return v10;
}

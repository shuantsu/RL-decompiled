/* sub_140ac8b30 @ 0x140ac8b30
 * 113 bytes, 3 blocks, 25 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: f32@xmm0 sub_140ac8b30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d2e8d8; /* likely: a class, its layout is in types.h; fields used here: f0xc_32 */

struct s_140ac8b30_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac8b30_2) == 28, "");

struct s_140ac8b30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[960];
    union { uint32_t f0x3c0_32; float f0x3c0_f32; };
    union { uint32_t f0x3c4_32; float f0x3c4_f32; };
    union { uint32_t f0x3c8_32; float f0x3c8_f32; };
    uint8_t _pad_0x3cc[372];
    union { uint32_t f0x540_32; float f0x540_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac8b30_1) == 1348, "");

// 0x140ac8b30 sub_140ac8b30 (113 bytes)
// likely: the result (heuristic)
__regs_t sub_140ac8b30(struct class_141d2e8d8 *a1, struct s_140ac8b30_1 *a2, struct s_140ac8b30_2 *a3)
{
    float v1, v2, v3, v4, v7, v8, v9;
    uint64_t v5;
    uint128_t v6;

    v1 = a1->f0xc_f32;
    v2 = a3->f0x0_f32 - a2->f0x3c0_f32;
    v3 = a3->f0x4_f32 - a2->f0x3c4_f32;
    v4 = a3->f0x8_f32 - a2->f0x3c8_f32;
    if (!(v1 > 0.0f)) {
        v5 = 0;
        v6 = 0;
    } else {
        v7 = a2->f0x540_f32;
        v8 = a3->f0x18_f32;
        v9 = v7 * v7;
        v5 = v8 * v8 > (v3 * v3 + v2 * v2 + v4 * v4) * v1 * v9;
        v6 = (uint128_t)as_u32(v9);
    }
    return __regs(/*rax*/ v5, /*xmm0*/ v6);
}

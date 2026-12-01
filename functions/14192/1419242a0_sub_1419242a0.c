/* sub_1419242a0 @ 0x1419242a0
 * 269 bytes, 4 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1419242a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419242a0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419242a0_2) == 12, "");

struct s_1419242a0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419242a0_0) == 12, "");

struct s_1419242a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419242a0_1) == 12, "");

// 0x1419242a0 sub_1419242a0 (269 bytes)
// likely: the result (heuristic)
__regs_t sub_1419242a0(struct s_1419242a0_0 *a1, struct s_1419242a0_1 *a2, struct s_1419242a0_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v11, v12, v13, v14, v15;
    uint64_t v9;
    uint128_t v10;

    v1 = a2->f0x0_f32;
    v2 = a3->f0x0_f32 - v1;
    v3 = a2->f0x4_f32;
    v4 = a3->f0x4_f32 - v3;
    v5 = a2->f0x8_f32;
    v6 = a3->f0x8_f32 - v5;
    v7 = (a1->f0x4_f32 - v3) * v4 + (a1->f0x0_f32 - v1) * v2 + (a1->f0x8_f32 - v5) * v6;
    v8 = v4 * v4 + v2 * v2 + v6 * v6;
    if (!(v7 >= 0.0f) || v7 > v8) {
        v9 = 0;
        v10 = 0;
    } else {
        v11 = v7 / v8;
        v12 = v4 * v11 + (v3 - a1->f0x4_f32);
        v13 = v11 * v2 + (v1 - a1->f0x0_f32);
        v14 = v11 * v6 + (v5 - a1->f0x8_f32);
        v15 = v13 * v13;
        v9 = !(v12 * v12 + v15 + v14 * v14 >= 0.0001f);
        v10 = (uint128_t)as_u32(v15);
    }
    return __regs(/*rax*/ v9, /*xmm0*/ v10);
}

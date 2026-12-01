/* sub_140b7a600 @ 0x140b7a600
 * 190 bytes, 1 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b7a63e sub_140b82690
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x142509b70 g_142509b70 arg
 * interface:
 *   signature: i64@rax sub_140b7a600(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b7a600_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b7a600_1) == 12, "");

struct s_140b82690_1; /* likely: accessed elsewhere (types.h) */

// 0x140b7a600 sub_140b7a600 (190 bytes)
// likely: the result (heuristic)
struct s_140b7a600_1 *sub_140b7a600(uint64_t a1, struct s_140b7a600_1 *a2, struct s_140b82690_1 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v4, v5, v6;
    uint128_t v7;
    float v8;

    v1 = a5;
    v2 = a6;
    v3 = a8;
    v4 = a7;
    v5 = (v4 << 4) / v3;
    v6 = (v2 << 4) / v3;
    v7 = sub_140b82690(&g_142509b70, a3, v6, v5);
    v8 = (float)(int64_t)(uint64_t)v3;
    a2->f0x8_f32 = (as_f32((uint32_t)v7) - 32768.0f) * 0.0078125f;
    a2->f0x0_f32 = (float)(int64_t)(uint64_t)v2 / v8 + (float)(int64_t)(uint64_t)a4;
    a2->f0x4_f32 = (float)(int64_t)(uint64_t)v4 / v8 + (float)(int64_t)(uint64_t)v1;
    return a2;
}

/* sub_140ffbcf0 @ 0x140ffbcf0
 * 94 bytes, 3 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * globals:
 *   0x14238fe7c g_14238fe7c read 2
 *   0x142517c64 g_142517c64 read 4
 * interface:
 *   signature: f32@xmm0 sub_140ffbcf0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ffbcf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[676];
    union { uint32_t f0x2a4_32; float f0x2a4_f32; };
    uint8_t _pad_0x2a8[120];
    uint32_t f0x320_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffbcf0_0) == 804, "");

// 0x140ffbcf0 sub_140ffbcf0 (94 bytes)
// likely: the result (heuristic)
__regs_t sub_140ffbcf0(struct s_140ffbcf0_0 *a1)
{
    float v1, v2, v4;
    int32_t v3, v5;

    v1 = (float)(int64_t)(uint64_t)(*(uint16_u *)&g_14238fe7c * (*(uint32_u *)&g_142517c64 + 1)) * a1->f0x2a4_f32;
    if (!(v1 > 0.0f)) {
        v2 = -0.5f + v1;
        v3 = f32_to_i32_trunc(v2);
        return __regs(/*rax*/ ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x320_32 < v3), /*xmm0*/ insert128(0xbf000000, as_u32(v2), 0, 32));
    }
    v4 = 0.5f + v1;
    v5 = f32_to_i32_trunc(v4);
    return __regs(/*rax*/ ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x320_32 < v5), /*xmm0*/ insert128(0x3f000000, as_u32(v4), 0, 32));
}

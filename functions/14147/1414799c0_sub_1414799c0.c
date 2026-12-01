/* sub_1414799c0 @ 0x1414799c0
 * 129 bytes, 9 blocks, 38 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1414799c0(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, xmm2}; writes {rax, xmm0}; preserves {rcx, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414782a0_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_1414799c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[16];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[4];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414799c0_0) == 64, "");

struct s_1414799c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2];
    uint16_t f0x16_16;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414799c0_32) == 28, "");

// 0x1414799c0 sub_1414799c0 (129 bytes)
// likely: the result (heuristic)
__regs_t sub_1414799c0(struct s_1414799c0_0 *a1, uint32_t a2, float a3)
{
    uint128_t xmm0; // = xmm0 at entry
    struct s_1414799c0_32 *v1;
    uint32_t v2, v4, v5;
    float v3, v6;

    v1 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)a2 << 3));
    v2 = a1->f0x20_32;
    if (a2 == v2) {
        v3 = a1->f0x3c_f32 - a1->f0x34_f32 + 20.0f;
        return __regs(/*rax*/ v3 >= as_f32((uint32_t)v_sitof32x4((uint128_t)v1->f0x10_32)) + a3, /*xmm0*/ (uint128_t)as_u32(v3));
    }
    if (a2 <= v2) {
        return __regs(/*rax*/ 0, /*xmm0*/ xmm0);
    }
    v4 = v1->f0x10_32;
    if ((uint8_t)(v1->f0x0_32 >> 31) == 0) {
        v5 = v1->f0x18_32;
    } else {
        v5 = v1->f0x16_16;
    }
    v6 = a1->f0x3c_f32 - a1->f0x34_f32 + 20.0f;
    if (v6 >= as_f32((uint32_t)v_sitof32x4((uint128_t)(v5 + v4))) + a3) {
        return __regs(/*rax*/ 1, /*xmm0*/ (uint128_t)as_u32(v6));
    }
    xmm0 = (uint128_t)as_u32(v6);
    return __regs(/*rax*/ 0, /*xmm0*/ xmm0);
}

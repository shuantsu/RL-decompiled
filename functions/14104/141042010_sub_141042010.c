/* sub_141042010 @ 0x141042010
 * 148 bytes, 6 blocks, 31 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 9 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f1d828 slot 9, class_141f1d8d0 slot 9
 * vtable slots:
 *   slot 9 of 0x141f1d828 vtable_141f1d828 [code]
 *   slot 9 of 0x141f1d8d0 vtable_141f1d8d0 [code]
 * interface:
 *   signature: i64@rax sub_141042010(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141042010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141042010_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141042010_0) == 40, "");

struct s_141042010_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141042010_16) == 24, "");

// 0x141042010 sub_141042010 (148 bytes)
// likely: the result (heuristic)
__regs_t sub_141042010(struct s_141042010_0 *a1)
{
    struct s_141042010_16 *v1;
    float v2, v4, v5;
    uint32_t v3;

    v1 = (struct s_141042010_16 *)a1->f0x20_64;
    v2 = v1->f0x14_f32 * 0.05f;
    if (!(v2 >= -37.0f) || v2 > 37.0f) {
        return __regs(/*rax*/ (uint64_t)v1, /*xmm0*/ 0);
    }
    if (f32_lessgreater(v2, 0.0f)) {
        v3 = f32_to_i64_trunc(v2 * 27866352.0f + 1065353200.0f);
        v4 = as_f32(v3 & 0xff800000);
        v5 = as_f32((v3 & 0x7fffff) + 0x3f800000);
        return __regs(/*rax*/ (uint64_t)as_u32(v4), /*xmm0*/ (uint128_t)as_u32(((v5 * 0.32518977f + 0.020805772f) * v5 + 0.65304345f) * v4));
    }
    return __regs(/*rax*/ (uint64_t)v1, /*xmm0*/ 0x3f800000);
}

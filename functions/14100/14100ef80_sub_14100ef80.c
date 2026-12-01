/* sub_14100ef80 @ 0x14100ef80
 * 223 bytes, 11 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100ef95 (indirect)
 *   0x14100ef9a (indirect)
 *   0x14100efac (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * globals:
 *   0x14238fe88 g_14238fe88 read 4
 * interface:
 *   signature: i64@rax sub_14100ef80(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100ef80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[116];
    union { uint32_t f0x100_32; float f0x100_f32; };
    uint8_t _pad_0x104[236];
    uint8_t f0x1f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100ef80_0) == 497, "");

// 0x14100ef80 sub_14100ef80 (223 bytes)
// likely: the result (heuristic)
uint64_t sub_14100ef80(struct s_14100ef80_0 *a1)
{
    void *v1;
    uint64_t v2;
    float v3, v4, v6, v7;
    uint32_t v5;

    v1 = (void *)a1->f0x0_64;
    if ((a1->f0x1f0_8 & 1) != 0) {
        v2 = VTCALL(v1, 14)(a1) /* likely */;
        if ((a1->f0x1f0_8 & 0x10) != 0) {
            v2 = VCALL(a1, 15)(a1) /* likely */;
        }
    } else {
        v2 = VTCALL(v1, 13)(a1) /* likely */;
    }
    v3 = a1->f0x88_f32 * 0.05f;
    if (!(v3 >= -37.0f) || v3 > 37.0f) {
        v4 = 0.0f;
    } else if (f32_lessgreater(v3, 0.0f)) {
        v5 = f32_to_i64_trunc(v3 * 27866352.0f + 1065353200.0f);
        v6 = as_f32(v5 & 0xff800000);
        v7 = as_f32((v5 & 0x7fffff) + 0x3f800000);
        v4 = ((v7 * 0.32518977f + 0.020805772f) * v7 + 0.65304345f) * v6;
        v2 = (uint64_t)as_u32(v6);
    } else {
        v4 = 1.0f;
    }
    return (v2 & 0xffffffffffffff00) | (uint8_t)(*(float_u *)&g_14238fe88 >= v4 * a1->f0x100_f32);
}

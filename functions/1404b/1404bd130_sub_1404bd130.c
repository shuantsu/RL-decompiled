/* sub_1404bd130 @ 0x1404bd130
 * 137 bytes, 6 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404bd147 sub_1404ad7d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1404bd130(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404bd130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[712];
    union { uint32_t f0x2c8_32; float f0x2c8_f32; };
    union { uint32_t f0x2cc_32; float f0x2cc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bd130_0) == 720, "");

struct s_1404b1f40_2; /* likely: accessed elsewhere (types.h) */

struct s_1404ad7d0_2; /* likely: accessed elsewhere (types.h) */

// 0x1404bd130 sub_1404bd130 (137 bytes)
// likely: the result (heuristic)
__regs_t sub_1404bd130(struct s_1404bd130_0 *a1, struct s_1404b1f40_2 *a2, struct s_1404ad7d0_2 *a3, uint32_t a4)
{
    uint128_t v1, v5;
    float v2, v3, v6, v7;
    uint32_t v4;

    v1 = sub_1404ad7d0(a1, a2, a3);
    v2 = a1->f0x2c8_f32;
    if (v2 * v2 >= as_f32((uint32_t)v1)) {
        return __regs(/*rax*/ 1, /*xmm0*/ v1);
    }
    v3 = a1->f0x2cc_f32;
    if (!(v3 > 0.0001f) || a4 == 0) {
        v4 = 0;
        v5 = (uint128_t)as_u32(v3);
    } else {
        v6 = v3 + v2;
        v7 = v6 * v6;
        v4 = v7 >= as_f32((uint32_t)v1);
        v5 = (uint128_t)as_u32(v7);
    }
    return __regs(/*rax*/ v4, /*xmm0*/ v5);
}

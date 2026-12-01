/* sub_140b75270 @ 0x140b75270
 * 251 bytes, 6 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b75310 sqrt (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140b75270(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b75270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[8];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[64];
    union { uint32_t f0x138_32; float f0x138_f32; };
    uint8_t _pad_0x13c[4];
    union { uint32_t f0x140_32; float f0x140_f32; };
    uint8_t _pad_0x144[176];
    uint32_t f0x1f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b75270_0) == 504, "");

struct s_140b75270_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b75270_3) == 8, "");

// 0x140b75270 sub_140b75270 (251 bytes)
// likely: the result (heuristic)
__regs_t sub_140b75270(struct s_140b75270_0 *a1, uint32_t a2, uint32_t a3, struct s_140b75270_3 *a4)
{
    uint32_t v1;
    int32_t v2, v3, v4;
    float v5, v6, v7, v8, v9, v12, v13;
    uint128_t v10, v11;

    v1 = a1->f0xf4_32;
    v2 = a1->f0xe8_32;
    v3 = a1->f0x1f4_32;
    v4 = v3 + v2;
    v5 = as_f32((uint32_t)v_sitof32x4((uint128_t)v1)) * 0.5f;
    v6 = a4->f0x0_f32 - as_f32((uint32_t)v_sitof32x4((uint128_t)(v1 * a2))) - v5;
    v7 = a4->f0x4_f32 - as_f32((uint32_t)v_sitof32x4((uint128_t)(v1 * a3))) - v5;
    v8 = v6 * v6;
    v9 = v7 * v7 + v8;
    v10 = v_fconvert32to64x2((uint64_t)as_u32(v9));
    if (0.0 > as_f64((uint64_t)v10)) {
        v11 = sqrt((uint32_t)v3, v10, v9, v8) /* likely */;
    } else {
        v11 = v_fsqrt64x2(v10);
    }
    v12 = ((float)as_f64((uint64_t)v11) + a1->f0x140_f32) / a1->f0x138_f32;
    v13 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(v3 > -1 ? v3 : 0)));
    if (!(v13 > v12)) {
        v11 = v_sitof32x4((uint128_t)(uint32_t)(v2 <= v4 ? v2 : v4));
        v13 = f32_min_x86(v12, as_f32((uint32_t)v11));
    }
    return __regs(/*rax*/ (uint32_t)((int32_t)f32_to_i32_nearest(v13 + v13 - 0.5f) >> 1), /*xmm0*/ v11);
}

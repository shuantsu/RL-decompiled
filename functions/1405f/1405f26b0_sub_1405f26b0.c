/* sub_1405f26b0 @ 0x1405f26b0
 * 184 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f26eb sub_1405ecee0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1405f26b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405f26b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    union { uint32_t f0x140_32; float f0x140_f32; };
    uint8_t _pad_0x144[4];
    union { uint32_t f0x148_32; float f0x148_f32; };
    uint8_t _pad_0x14c[4];
    uint64_t f0x150_64; /* struct s_1405f26b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f26b0_0) == 344, "");

struct s_1405f26b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f26b0_32) == 156, "");

// 0x1405f26b0 sub_1405f26b0 (184 bytes)
// likely: the result (heuristic)
uint128_t sub_1405f26b0(struct s_1405f26b0_0 *a1)
{
    struct s_1405f26b0_32 *v1;
    float v2, v4;
    uint128_t v3;

    v1 = (struct s_1405f26b0_32 *)a1->f0x150_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x148_f32;
    if (v2 > 0.0f) {
        v3 = (uint128_t)as_u32(v2);
    } else {
        v3 = v1->f0x98_32;
    }
    v4 = as_f32((uint32_t)sub_1405ecee0(a1));
    if (v4 > 0.0f) {
        return insert128(v3, as_u32(f32_max_x86(as_f32((uint32_t)v3) - a1->f0x140_f32, 0.0f) / v4), 0, 32);
    }
    if (!(0.0f > v4)) {
        return 0x47c34f80;
    }
    return (uint128_t)as_u32(f32_max_x86(a1->f0x140_f32, 0.0f) / as_f32(as_u32(v4) ^ 0x80000000));
}

/* sub_1418c3df0 @ 0x1418c3df0
 * 589 bytes, 1 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c3e7b sub_1417bd820
 *   0x1418c3e88 sub_1417bd8c0
 *   0x1418c3e90 sub_1417bd820
 *   0x1418c3ea2 sub_14181c0b0
 *   0x1418c3feb sub_1418c3720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418c3df0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c3df0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint32_t f0x1d8_32;
    union { uint32_t f0x1dc_32; float f0x1dc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c3df0_0) == 480, "");

struct s_1417bd820_0; /* likely: accessed elsewhere (types.h) */

struct s_1417bd8c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409c4f50_2; /* likely: accessed elsewhere (types.h) */

// 0x1418c3df0 sub_1418c3df0 (589 bytes)
// likely: that there is no result (heuristic)
void sub_1418c3df0(struct s_1418c3df0_0 *a1, struct s_1417bd820_0 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint128_t local_e0;
    uint128_t local_d0;
    uint32_t local_c0;
    uint32_t local_bc;
    uint64_t local_b8;

    local_e0 = 0x3f800000;
    local_b8 = 0;
    local_d0 = 0x3f800000;
    local_bc = 0;
    local_c0 = 0x3f800000;
    sub_1417bd8c0(sub_1417bd820(a2), &local_e0);
    sub_14181c0b0(&local_e0, &local_118, sub_1417bd820(a1));
    v1 = as_f32(local_114);
    v2 = as_f32(local_108);
    v3 = as_f32(local_fc);
    v4 = as_f32(local_f0);
    v5 = as_f32(local_ec);
    v6 = as_f32(a1->f0x1dc_32 ^ 0x80000000);
    v7 = as_f32(local_118) * 0.0f;
    v8 = as_f32(local_10c) * 0.0f;
    v9 = as_f32(local_110) * 0.0f;
    v10 = as_f32(local_104) * 0.0f;
    v11 = as_f32(local_100) * 0.0f;
    v12 = as_f32(local_f8) * 0.0f;
    v13 = as_f32(local_f4);
    local_138 = as_u32(v13 + (v1 * v6 + v7 + v9));
    local_134 = as_u32(v4 + (v2 * v6 + v8 + v10));
    local_130 = as_u32(v5 + (v3 * v6 + v11 + v12));
    v14 = a1->f0x1dc_f32;
    local_120 = a1->f0x1d8_32;
    local_128 = as_u32(v4 + (v2 * v14 + v8 + v10));
    local_12c = as_u32(v13 + (v1 * v14 + v7 + v9));
    local_124 = as_u32(v5 + (v3 * v14 + v11 + v12));
    sub_1418c3720(a2, &local_138);
    return;
}

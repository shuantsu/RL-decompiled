/* sub_1417996d0 @ 0x1417996d0
 * 163 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417996e9 sub_1417a1e80
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_1417996d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417996d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417996d0_0) == 12, "");

// 0x1417996d0 sub_1417996d0 (163 bytes)
// likely: the result (heuristic)
__regs_t sub_1417996d0(struct s_1417996d0_0 *a1, void *a2)
{
    uint32_t v1, v6;
    uint64_t v2;
    float v3, v4, v5, v8;
    int64_t v7;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = a1->f0x8_32;
    sub_1417a1e80(a2, &shadow_0, &shadow_2, /*out rax*/ &v2);
    v3 = (float)(int64_t)(uint64_t)(v1 - 1) * 0.5f;
    v4 = (as_f32(shadow_2) + 1.0f) * v3;
    v5 = (as_f32(shadow_0) + 1.0f) * v3;
    v6 = f32_to_i64_trunc(v4);
    v7 = f32_to_i64_trunc(v5);
    v8 = (float)(int64_t)(uint64_t)(uint32_t)v7;
    if (v5 - v8 > 0.5f) {
        v7 = (uint32_t)v7 + 1;
    }
    if (v4 - (float)(int64_t)(uint64_t)v6 > 0.5f) {
        v6 = v6 + 1;
    }
    return __regs(/*rax*/ (uint32_t)(v7 + (uint64_t)((uint32_t)v2 * v1)) * v1 + v6, /*xmm0*/ (uint128_t)as_u32(v8));
}

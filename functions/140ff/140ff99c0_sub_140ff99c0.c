/* sub_140ff99c0 @ 0x140ff99c0
 * 79 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff99ee sub_140fa4050
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: f32@xmm0 sub_140ff99c0(i64 a0@rcx (unused), i64 a1@rdx, v128 a2@xmm2)  [parameters proven; result likely]
 *   summary: reads {rdx, xmm2}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff99c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff99c0_32) == 20, "");

// 0x140ff99c0 sub_140ff99c0 (79 bytes)
// likely: the result (heuristic)
float sub_140ff99c0(uint64_t a1, void *a2, uint128_t a3)
{
    struct s_140ff99c0_32 *v1;
    uint32_t v2;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)a2;
    if (v1->f0x0_64 == 0) {
        return 0.0f;
    }
    shadow_1 = v1->f0x10_32;
    shadow_3 = 0;
    sub_140fa4050(v1, a3, &shadow_1, &shadow_3);
    v2 = shadow_3;
    v1->f0x10_32 = shadow_1;
    return as_f32(v2);
}

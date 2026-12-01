/* sub_14106d140 @ 0x14106d140
 * 186 bytes, 4 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_14106d140(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rdx, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14106d140_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106d140_0) == 18, "");

// 0x14106d140 sub_14106d140 (186 bytes)
// likely: that there is no result (heuristic)
void sub_14106d140(struct s_14106d140_0 *a1, void *a2, uint64_t a3)
{
    uint16_t v1;
    void *v2, *v3, *v7;
    uint32_t v4, v9;
    float v5;
    uint128_t v6, v8, v10, v11;

    v1 = a1->f0x10_16;
    v2 = (void *)a1->f0x0_64;
    v3 = *(ptr_u *)a2;
    v4 = (uint32_t)v1 >> 2;
    v5 = (as_f32((uint32_t)(a3 >> 32)) - as_f32((uint32_t)a3)) / as_f32((uint32_t)v_sitof32x4((uint128_t)v1));
    v6 = ((uint128_t)as_u32(v5) << 96) | (((uint128_t)as_u32(v5) << 64) | (((uint64_t)as_u32(v5) << 32) | as_u32(v5)));
    v7 = v2 + ((uint64_t)v1 << 2);
    v8 = v_fadd32x4(v_fmul32x4(v6, u128(0x4080000040400000, 0x400000003f800000)), ((uint128_t)(uint32_t)a3 << 96) | (((uint128_t)(uint32_t)a3 << 64) | (((uint64_t)(uint32_t)a3 << 32) | (uint32_t)a3)));
    v9 = v4;
    while (v9 != 0) {
        v10 = v_fmul32x4(*(uint128_u *)v2, v8);
        v11 = v_fmul32x4(*(uint128_u *)v7, v8);
        *(uint64_u *)v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_shuffle32x4(v10, v11, 0, 4, 1, 5), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00))));
        *(uint64_u *)(v3 + 8) = v_truncsats32to16x4(v_ftosi_rtz32x4(v_fmul32x4(v_shuffle32x4(v10, v11, 2, 6, 3, 7), u128(0x46fffe0046fffe00, 0x46fffe0046fffe00))));
        v2 = v2 + 16;
        v7 = v7 + 16;
        v8 = v_fadd32x4(v8, v_fmul32x4(u128(0x4080000040800000, 0x4080000040800000), v6));
        v3 = v3 + 16;
        v9 = v9 - 1;
    }
    return;
}

/* sub_14106d2a0 @ 0x14106d2a0
 * 210 bytes, 6 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_14106d2a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14106d2a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106d2a0_0) == 18, "");

// 0x14106d2a0 sub_14106d2a0 (210 bytes)
// likely: that there is no result (heuristic)
void sub_14106d2a0(struct s_14106d2a0_0 *a1, void *a2, uint64_t a3)
{
    uint16_t v1;
    void *v2, *v3, *v9, *v13;
    uint64_t v4;
    float v5;
    uint128_t v6, v7, v8, v10, v11, v12, v14;

    v1 = a1->f0x10_16;
    v2 = (void *)a1->f0x0_64;
    v3 = *(ptr_u *)a2;
    v4 = (uint64_t)v2 + ((uint64_t)v1 << 2);
    v5 = (as_f32((uint32_t)(a3 >> 32)) - as_f32((uint32_t)a3)) / as_f32((uint32_t)v_sitof32x4((uint128_t)v1));
    v6 = ((uint128_t)as_u32(v5) << 96) | (((uint128_t)as_u32(v5) << 64) | (((uint64_t)as_u32(v5) << 32) | as_u32(v5)));
    v7 = v_fmul32x4(u128(0x4080000040800000, 0x4080000040800000), v6);
    v8 = v_fadd32x4(v_fmul32x4(v6, u128(0x4080000040400000, 0x400000003f800000)), ((uint128_t)(uint32_t)a3 << 96) | (((uint128_t)(uint32_t)a3 << 64) | (((uint64_t)(uint32_t)a3 << 32) | (uint32_t)a3)));
    if (!f32_lessgreater(as_f32((uint32_t)(a3 >> 32)), as_f32((uint32_t)a3))) {
        do {
            v9 = v2 + 32;
            v10 = v_fmul32x4(*(uint128_u *)(v2 + 16), v8);
            *(uint128_u *)v3 = v_fmul32x4(*(uint128_u *)v2, v8);
            *(uint128_u *)(v3 + 16) = v10;
            v2 = v9;
            v3 = v3 + 32;
        } while ((uint64_t)v2 < v4);
        return;
    }
    v11 = v_fadd32x4(v7, v7);
    v12 = v_fadd32x4(v7, v8);
    do {
        v13 = v2 + 32;
        v14 = v_fmul32x4(*(uint128_u *)(v2 + 16), v12);
        *(uint128_u *)v3 = v_fmul32x4(*(uint128_u *)v2, v8);
        *(uint128_u *)(v3 + 16) = v14;
        v2 = v13;
        v8 = v_fadd32x4(v8, v11);
        v12 = v_fadd32x4(v12, v11);
        v3 = v3 + 32;
    } while ((uint64_t)v2 < v4);
    return;
}

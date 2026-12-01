/* sub_1411063e0 @ 0x1411063e0
 * 86 bytes, 4 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1411063e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411063e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411063e0_0) == 12, "");

// 0x1411063e0 sub_1411063e0 (86 bytes)
// likely: that there is no result (heuristic)
void sub_1411063e0(struct s_1411063e0_0 *a1, void *a2)
{
    uint64_t v1, v3;
    void *v2;
    uint128_t v4, v5;

    v1 = a1->f0x0_64;
    v2 = *(ptr_u *)a2;
    v3 = v1 + ((uint64_t)a1->f0x8_32 >> 1 << 3);
    while (v1 < v3) {
        v4 = *(uint128_u *)v1;
        v5 = *(uint128_u *)v2;
        *(uint128_u *)v1 = v_fadd32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 1, 1, 7, 7) ^ u128(0x80000000, 0x80000000), v_shuffle32x4(v5, v5, 1, 0, 7, 6)), v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 6, 6), v5));
        v1 = v1 + 16;
        v2 = v2 + 16;
    }
    return;
}

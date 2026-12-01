/* sub_14003c019 @ 0x14003c019
 * 282 bytes, 3 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * diagnostics:
 *   warning[unproven-stack] at 0x14003c131: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14003c019(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; preserves {rcx, r8, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14003c019 sub_14003c019 (282 bytes)
// likely: that there is no result (heuristic)
void sub_14003c019(void *a1, void *a2, uint32_t a3)
{
    void *rax; // = rax at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm12; // = xmm12 at entry
    uint128_t xmm13; // = xmm13 at entry
    uint128_t xmm14; // = xmm14 at entry
    uint128_t xmm15; // = xmm15 at entry
    uint128_t v1, v2, v3, v4, v5, v7;
    uint64_t v6;

    *(uint128_u *)(rax - 32) = xmm6;
    *(uint128_u *)(rax - 16) = xmm7;
    *(uint128_u *)rax = xmm8;
    *(uint128_u *)(rax + 16) = xmm9;
    *(uint128_u *)(rax + 32) = xmm10;
    *(uint128_u *)(rax + 48) = xmm11;
    *(uint128_u *)(rax + 64) = xmm12;
    *(uint128_u *)(rax + 80) = xmm13;
    *(uint128_u *)(rax + 96) = xmm14;
    *(uint128_u *)(rax + 112) = xmm15;
    v1 = u128(0x100000001, 0x100000001);
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 64;
    do {
        v7 = v_eq32x4(v1, ((uint128_t)a3 << 96) | (((uint128_t)a3 << 64) | (((uint64_t)a3 << 32) | a3)));
        v2 = v2 | (*(uint128_u *)a2 & v7);
        v3 = v3 | (*(uint128_u *)(a2 + 16) & v7);
        v4 = v4 | (*(uint128_u *)(a2 + 32) & v7);
        v5 = v5 | (*(uint128_u *)(a2 + 48) & v7);
        v1 = v_add32x4(v1, u128(0x100000001, 0x100000001));
        a2 = a2 + 64;
        v6 = v6 - 1;
    } while (v6 != 0);
    *(uint128_u *)a1 = v2;
    *(uint128_u *)(a1 + 16) = v3;
    *(uint128_u *)(a1 + 32) = v4;
    *(uint128_u *)(a1 + 48) = v5;
    return;
}

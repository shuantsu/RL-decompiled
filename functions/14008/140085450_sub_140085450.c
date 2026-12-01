/* sub_140085450 @ 0x140085450
 * 111 bytes, 2 blocks, 25 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1400854c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14255ce30 g_14255ce30 read 8
 * interface:
 *   signature: void sub_140085450(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400854c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1400854c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140085450 sub_140085450 (111 bytes)
// likely: that there is no result (heuristic)
void sub_140085450(struct s_1400854c0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t v2, v3, v4;

    v1 = a5;
    if ((*(uint64_u *)&g_14255ce30 >> 33) & 1) {
        v2 = pclmulqdq((uint128_t)a2, (uint128_t)a4, 0);
        v3 = pclmulqdq((uint128_t)a3, (uint128_t)v1, 0);
        v4 = pclmulqdq((uint128_t)a2 ^ (uint128_t)a3, (uint128_t)a4 ^ (uint128_t)v1, 0) ^ v2 ^ v3;
        *(uint128_u *)a1 = v3 ^ v_shuffle8x16(v4, v4, -1, -1, -1, -1, -1, -1, -1, -1, 0, 1, 2, 3, 4, 5, 6, 7);
        *(uint128_u *)((void *)a1 + 16) = v2 ^ v_shuffle8x16(v4, v4, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
        return;
    }
    sub_1400854c0(a1, a2, a3, a4, v1); return;
}

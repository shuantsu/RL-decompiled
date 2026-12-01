/* sub_1412b3cf0 @ 0x1412b3cf0
 * 153 bytes, 8 blocks, 41 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412b3cf0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r11, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412b3cf0 sub_1412b3cf0 (153 bytes)
// likely: that there is no result (heuristic)
void sub_1412b3cf0(uint64_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v7, v8;
    uint128_t v3, v4, v6;
    void *v5, *v10;
    uint32_t v9, v11;

    if ((uint64_t)a2 > a1 + 60 || (uint64_t)a2 + 60 < a1) {
        v1 = a1 - (uint64_t)a2;
        v2 = 4;
        do {
            v3 = *(uint128_u *)(a2 + v1);
            v4 = *(uint128_u *)a2;
            v5 = a2 + 16;
            v6 = (v3 ^ v4) & (((uint128_t)a3 << 96) | (((uint128_t)a3 << 64) | (((uint64_t)a3 << 32) | a3)));
            *(uint128_u *)(v5 + v1 - 16) = v6 ^ v3;
            *(uint128_u *)a2 = v6 ^ v4;
            a2 = v5;
            v2 = v2 - 1;
        } while (v2 != 0);
        return;
    }
    v7 = a1 - (uint64_t)a2;
    v8 = 16;
    do {
        v9 = *(uint32_u *)(a2 + v7);
        v10 = a2 + 4;
        v11 = (v9 ^ *(uint32_u *)a2) & a3;
        *(uint32_u *)(v10 + v7 - 4) = v9 ^ v11;
        *(uint32_u *)a2 = *(uint32_u *)a2 ^ v11;
        a2 = v10;
        v8 = v8 - 1;
    } while (v8 != 0);
    return;
}

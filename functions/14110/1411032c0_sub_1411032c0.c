/* sub_1411032c0 @ 0x1411032c0
 * 190 bytes, 6 blocks, 49 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1411032c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411032c0 sub_1411032c0 (190 bytes)
// likely: that there is no result (heuristic)
void sub_1411032c0(void *a1, void *a2, void *a3, uint64_t a4)
{
    void *v1, *v3, *v4, *v10;
    uint64_t v2, v5;
    uint128_t v6, v7, v8, v9, v11, v12, v13;

    v1 = a3 + 32;
    if ((uint32_t)a4 == 0) {
        return;
    }
    v2 = ((uint32_t)(a4 - 1) >> 4) + 1;
    v3 = v1;
    v4 = a2 + 32;
    v5 = v2;
    for (;;) {
        v6 = *(uint128_u *)(a1 + 48);
        v7 = v_fadd32x4(*(uint128_u *)(a1 + 16), *(uint128_u *)(v3 - 16));
        v8 = v_fadd32x4(*(uint128_u *)(a1 + 32), *(uint128_u *)v3);
        v9 = *(uint128_u *)(v3 + 16);
        *(uint128_u *)(v4 - 32) = v_fadd32x4(*(uint128_u *)(v3 - 32), *(uint128_u *)a1);
        *(uint128_u *)(v4 - 16) = v7;
        *(uint128_u *)v4 = v8;
        *(uint128_u *)(v4 + 16) = v_fadd32x4(v6, v9);
        if (v5 != 1) {
            a1 = a1 + 64;
            v3 = v3 + 64;
            v4 = v4 + 64;
            v5 = v5 - 1;
        } else {
            break;
        }
    }
    v10 = a1 + 96;
    do {
        v11 = *(uint128_u *)(v10 - 16);
        v12 = *(uint128_u *)v10;
        v13 = *(uint128_u *)(v10 + 16);
        *(uint128_u *)(v1 - 32) = *(uint128_u *)(v10 - 32);
        *(uint128_u *)(v1 - 16) = v11;
        *(uint128_u *)v1 = v12;
        *(uint128_u *)(v1 + 16) = v13;
        v1 = v1 + 64;
        v10 = v10 + 64;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}

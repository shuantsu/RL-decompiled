/* sub_14133f8e0 @ 0x14133f8e0
 * 174 bytes, 3 blocks, 41 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14133f8e0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14133f8e0 sub_14133f8e0 (174 bytes)
// likely: that there is no result (heuristic)
void sub_14133f8e0(void *a1, void *a2)
{
    void *v1, *v3, *v4;
    uint64_t v2;

    v1 = a1;
    v2 = 5;
    for (;;) {
        v3 = v1 + 128;
        v4 = a2 + 128;
        *(uint128_u *)v1 = *(uint128_u *)a2;
        *(uint128_u *)(v1 + 16) = *(uint128_u *)(a2 + 16);
        *(uint128_u *)(v1 + 32) = *(uint128_u *)(a2 + 32);
        *(uint128_u *)(v1 + 48) = *(uint128_u *)(a2 + 48);
        *(uint128_u *)(v1 + 64) = *(uint128_u *)(a2 + 64);
        *(uint128_u *)(v1 + 80) = *(uint128_u *)(a2 + 80);
        *(uint128_u *)(v1 + 96) = *(uint128_u *)(a2 + 96);
        *(uint128_u *)(v1 + 112) = *(uint128_u *)(a2 + 112);
        if (v2 != 1) {
            v1 = v3;
            a2 = v4;
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    *(uint128_u *)v3 = *(uint128_u *)v4;
    *(uint128_u *)(v1 + 144) = *(uint128_u *)(a2 + 144);
    *(uint128_u *)(v1 + 160) = *(uint128_u *)(a2 + 160);
    *(uint128_u *)(v1 + 176) = *(uint128_u *)(a2 + 176);
    *(uint128_u *)(v1 + 192) = *(uint128_u *)(a2 + 192);
    *(uint64_u *)(v1 + 208) = *(uint64_u *)(a2 + 208);
    *(ptr_u *)(a1 + 688) = a1 + 192;
    *(ptr_u *)(a1 + 696) = a1 + 440;
    return;
}

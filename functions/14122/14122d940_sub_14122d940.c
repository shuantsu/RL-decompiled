/* sub_14122d940 @ 0x14122d940
 * 447 bytes, 1 blocks, 129 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14122d940(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14122d940 sub_14122d940 (447 bytes)
// likely: that there is no result (heuristic)
void sub_14122d940(void *a1, void *a2)
{
    *(uint8_t *)a2 = *(uint8_t *)(a1 + 7);
    *(uint8_t *)(a2 + 1) = *(uint8_t *)(a1 + 6);
    *(uint8_t *)(a2 + 2) = *(uint8_t *)(a1 + 5);
    *(uint8_t *)(a2 + 3) = *(uint8_t *)(a1 + 4);
    *(uint8_t *)(a2 + 4) = *(uint8_t *)(a1 + 3);
    *(uint8_t *)(a2 + 5) = *(uint8_t *)(a1 + 2);
    *(uint8_t *)(a2 + 6) = *(uint8_t *)(a1 + 1);
    *(uint8_t *)(a2 + 7) = *(uint8_t *)a1;
    *(uint8_t *)(a2 + 8) = *(uint8_t *)(a1 + 15);
    *(uint8_t *)(a2 + 9) = *(uint8_t *)(a1 + 14);
    *(uint8_t *)(a2 + 10) = *(uint8_t *)(a1 + 13);
    *(uint8_t *)(a2 + 11) = *(uint8_t *)(a1 + 12);
    *(uint8_t *)(a2 + 12) = *(uint8_t *)(a1 + 11);
    *(uint8_t *)(a2 + 13) = *(uint8_t *)(a1 + 10);
    *(uint8_t *)(a2 + 14) = *(uint8_t *)(a1 + 9);
    *(uint8_t *)(a2 + 15) = *(uint8_t *)(a1 + 8);
    *(uint8_t *)(a2 + 16) = *(uint8_t *)(a1 + 23);
    *(uint8_t *)(a2 + 17) = *(uint8_t *)(a1 + 22);
    *(uint8_t *)(a2 + 18) = *(uint8_t *)(a1 + 21);
    *(uint8_t *)(a2 + 19) = *(uint8_t *)(a1 + 20);
    *(uint8_t *)(a2 + 20) = *(uint8_t *)(a1 + 19);
    *(uint8_t *)(a2 + 21) = *(uint8_t *)(a1 + 18);
    *(uint8_t *)(a2 + 22) = *(uint8_t *)(a1 + 17);
    *(uint8_t *)(a2 + 23) = *(uint8_t *)(a1 + 16);
    *(uint8_t *)(a2 + 24) = *(uint8_t *)(a1 + 31);
    *(uint8_t *)(a2 + 25) = *(uint8_t *)(a1 + 30);
    *(uint8_t *)(a2 + 26) = *(uint8_t *)(a1 + 29);
    *(uint8_t *)(a2 + 27) = *(uint8_t *)(a1 + 28);
    *(uint8_t *)(a2 + 28) = *(uint8_t *)(a1 + 27);
    *(uint8_t *)(a2 + 29) = *(uint8_t *)(a1 + 26);
    *(uint8_t *)(a2 + 30) = *(uint8_t *)(a1 + 25);
    *(uint8_t *)(a2 + 31) = *(uint8_t *)(a1 + 24);
    *(uint8_t *)(a2 + 32) = *(uint8_t *)(a1 + 39);
    *(uint8_t *)(a2 + 33) = *(uint8_t *)(a1 + 38);
    *(uint8_t *)(a2 + 34) = *(uint8_t *)(a1 + 37);
    *(uint8_t *)(a2 + 35) = *(uint8_t *)(a1 + 36);
    *(uint8_t *)(a2 + 36) = *(uint8_t *)(a1 + 35);
    *(uint8_t *)(a2 + 37) = *(uint8_t *)(a1 + 34);
    *(uint8_t *)(a2 + 38) = *(uint8_t *)(a1 + 33);
    *(uint8_t *)(a2 + 39) = *(uint8_t *)(a1 + 32);
    *(uint8_t *)(a2 + 40) = *(uint8_t *)(a1 + 47);
    *(uint8_t *)(a2 + 41) = *(uint8_t *)(a1 + 46);
    *(uint8_t *)(a2 + 42) = *(uint8_t *)(a1 + 45);
    *(uint8_t *)(a2 + 43) = *(uint8_t *)(a1 + 44);
    *(uint8_t *)(a2 + 44) = *(uint8_t *)(a1 + 43);
    *(uint8_t *)(a2 + 45) = *(uint8_t *)(a1 + 42);
    *(uint8_t *)(a2 + 46) = *(uint8_t *)(a1 + 41);
    *(uint8_t *)(a2 + 47) = *(uint8_t *)(a1 + 40);
    *(uint8_t *)(a2 + 48) = *(uint8_t *)(a1 + 55);
    *(uint8_t *)(a2 + 49) = *(uint8_t *)(a1 + 54);
    *(uint8_t *)(a2 + 50) = *(uint8_t *)(a1 + 53);
    *(uint8_t *)(a2 + 51) = *(uint8_t *)(a1 + 52);
    *(uint8_t *)(a2 + 52) = *(uint8_t *)(a1 + 51);
    *(uint8_t *)(a2 + 53) = *(uint8_t *)(a1 + 50);
    *(uint8_t *)(a2 + 54) = *(uint8_t *)(a1 + 49);
    *(uint8_t *)(a2 + 55) = *(uint8_t *)(a1 + 48);
    *(uint8_t *)(a2 + 56) = *(uint8_t *)(a1 + 63);
    *(uint8_t *)(a2 + 57) = *(uint8_t *)(a1 + 62);
    *(uint8_t *)(a2 + 58) = *(uint8_t *)(a1 + 61);
    *(uint8_t *)(a2 + 59) = *(uint8_t *)(a1 + 60);
    *(uint8_t *)(a2 + 60) = *(uint8_t *)(a1 + 59);
    *(uint8_t *)(a2 + 61) = *(uint8_t *)(a1 + 58);
    *(uint8_t *)(a2 + 62) = *(uint8_t *)(a1 + 57);
    *(uint8_t *)(a2 + 63) = *(uint8_t *)(a1 + 56);
    return;
}

/* sub_14018d8d0 @ 0x14018d8d0
 * 151 bytes, 7 blocks, 32 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422b4640 g_1422b4640 read 8
 *   0x1423e67b0 g_1423e67b0 addr
 *   0x1423e6ad0 g_1423e6ad0 read|write 8
 *   0x1423e6fac g_1423e6fac write 4
 *   0x1423e7884 g_1423e7884 read|write 4
 * interface:
 *   signature: void sub_14018d8d0()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14018d8d0 sub_14018d8d0 (151 bytes)
// likely: that there is no result (heuristic)
void sub_14018d8d0(void)
{
    void *v1, *v3;
    uint64_t v2;

    if (*(uint32_u *)&g_1423e7884 == 0) {
        *(uint32_u *)&g_1423e7884 = 1;
        v1 = (void *)&g_1423e67b0;
        v2 = 31;
        for (;;) {
            *(ptr_u *)v1 = (void *)sub_140376a30;
            *(ptr_u *)(v1 + 8) = (void *)sub_140376a30;
            *(ptr_u *)(v1 + 16) = (void *)sub_140376a30;
            v3 = v1 + 64;
            *(ptr_u *)(v1 + 24) = (void *)sub_140376a30;
            *(ptr_u *)(v1 + 32) = (void *)sub_140376a30;
            *(ptr_u *)(v1 + 40) = (void *)sub_140376a30;
            *(ptr_u *)(v1 + 48) = (void *)sub_140376a30;
            *(ptr_u *)(v1 + 56) = (void *)sub_140376a30;
            if (v2 != 1) {
                v1 = v3;
                v2 = v2 - 1;
            } else {
                break;
            }
        }
        *(ptr_u *)v3 = (void *)sub_140376a30;
        *(ptr_u *)(v1 + 72) = (void *)sub_140376a30;
        *(ptr_u *)(v1 + 80) = (void *)sub_140376a30;
        *(ptr_u *)(v1 + 88) = (void *)sub_140376a30;
        *(ptr_u *)(v1 + 96) = (void *)sub_140376a30;
        *(ptr_u *)(v1 + 104) = (void *)sub_140376a30;
        *(ptr_u *)(v1 + 112) = (void *)sub_140376a30;
    }
    if (*(uint64_u *)&g_1423e6ad0 != (uint64_t)sub_140376a30) {
        *(uint32_u *)&g_1423e6fac = 100;
        return;
    }
    *(uint64_u *)&g_1423e6ad0 = *(uint64_u *)&g_1422b4640;
    return;
}

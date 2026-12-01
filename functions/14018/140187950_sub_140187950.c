/* sub_140187950 @ 0x140187950
 * 124 bytes, 6 blocks, 25 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422b3db8 g_1422b3db8 read 8
 *   0x1423de7b0 g_1423de7b0 addr
 *   0x1423e1698 g_1423e1698 read|write 8
 *   0x1423e6fa8 g_1423e6fa8 write 4
 *   0x1423e7880 g_1423e7880 read|write 4
 * interface:
 *   signature: void sub_140187950()  [parameters proven; result likely]
 *   summary: reads {}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140187950 sub_140187950 (124 bytes)
// likely: that there is no result (heuristic)
void sub_140187950(void)
{
    void *v1;
    uint64_t v2;

    if (*(uint32_u *)&g_1423e7880 == 0) {
        *(uint32_u *)&g_1423e7880 = 1;
        v1 = (void *)&g_1423de7b0;
        v2 = 512;
        do {
            *(ptr_u *)v1 = (void *)sub_140376a30;
            *(ptr_u *)(v1 + 8) = (void *)sub_140376a30;
            *(ptr_u *)(v1 + 16) = (void *)sub_140376a30;
            *(ptr_u *)(v1 + 24) = (void *)sub_140376a30;
            *(ptr_u *)(v1 + 32) = (void *)sub_140376a30;
            *(ptr_u *)(v1 + 40) = (void *)sub_140376a30;
            *(ptr_u *)(v1 + 48) = (void *)sub_140376a30;
            *(ptr_u *)(v1 + 56) = (void *)sub_140376a30;
            v1 = v1 + 64;
            v2 = v2 - 1;
        } while (v2 != 0);
    }
    if (*(uint64_u *)&g_1423e1698 != (uint64_t)sub_140376a30) {
        *(uint32_u *)&g_1423e6fa8 = 1501;
        return;
    }
    *(uint64_u *)&g_1423e1698 = *(uint64_u *)&g_1422b3db8;
    return;
}

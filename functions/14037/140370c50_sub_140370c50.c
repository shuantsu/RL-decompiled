/* sub_140370c50 @ 0x140370c50
 * 137 bytes, 10 blocks, 37 instructions; found by CallTarget (High confidence); state ok
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|write|addr|indexed 8
 *   0x1423e6fa8 g_1423e6fa8 write 4
 *   0x1423e7880 g_1423e7880 read|write 4
 * interface:
 *   signature: i8@rax sub_140370c50(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {rcx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140370c50 sub_140370c50 (137 bytes)
// likely: the result (heuristic)
int8_t sub_140370c50(uint32_t a1, void *a2)
{
    void *v1;
    uint64_t v2, v3;

    if (*(uint32_u *)&g_1423e7880 == 0) {
        *(uint32_u *)&g_1423e7880 = 1;
        v1 = (void *)g_1423de7b0;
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
    if (a1 == -1) {
        return 0;
    }
    if ((int32_t)a1 >= 0 && a1 <= 4095) {
        v3 = ((int64_t)(int32_t)a1 << 3) + (uint64_t)g_1423de7b0;
        if (*(uint64_u *)v3 == (uint64_t)sub_140376a30) {
            *(uint64_u *)v3 = *(uint64_u *)a2;
            return 0;
        }
    }
    *(uint32_u *)&g_1423e6fa8 = a1;
    return 0;
}

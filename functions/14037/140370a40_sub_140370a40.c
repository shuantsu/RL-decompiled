/* sub_140370a40 @ 0x140370a40
 * 528 bytes, 7 blocks, 85 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423e6fb0 g_1423e6fb0 read|write|addr|indexed 8
 *   0x1423e6fb8 g_1423e6fb8 write 8
 *   0x1423e6fc0 g_1423e6fc0 write 8
 *   0x1423e6fc8 g_1423e6fc8 write 8
 *   0x1423e6fd0 g_1423e6fd0 write 8
 *   0x1423e6fd8 g_1423e6fd8 write 8
 *   0x1423e6fe0 g_1423e6fe0 write 8
 *   0x1423e6fe8 g_1423e6fe8 write 8
 *   0x1423e6ff0 g_1423e6ff0 write 8
 *   0x1423e6ff8 g_1423e6ff8 write 8
 *   0x1423e7000 g_1423e7000 write 8
 *   0x1423e7008 g_1423e7008 write 8
 *   0x1423e7010 g_1423e7010 write 8
 *   0x1423e7018 g_1423e7018 write 8
 *   0x1423e7020 g_1423e7020 write 8
 *   0x1423e7028 g_1423e7028 write 8
 *   (50 more)
 * interface:
 *   signature: i8@rax sub_140370a40(i32 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax}; preserves {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140370a40 sub_140370a40 (528 bytes)
// likely: the result (heuristic)
int8_t sub_140370a40(uint32_t a1, void *a2)
{
    uint64_t v1;

    if (*(uint32_u *)&g_1423e7888 == 0) {
        *(uint32_u *)&g_1423e7888 = 1;
        *(ptr_u *)g_1423e6fb0 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e6fb8 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e6fc0 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e6fc8 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e6fd0 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e6fd8 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e6fe0 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e6fe8 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e6ff0 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e6ff8 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7000 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7008 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7010 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7018 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7020 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7028 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7030 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7038 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7040 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7048 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7050 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7058 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7060 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7068 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7070 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7078 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7080 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7088 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7090 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7098 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e70a0 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e70a8 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e70b0 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e70b8 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e70c0 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e70c8 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e70d0 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e70d8 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e70e0 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e70e8 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e70f0 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e70f8 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7100 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7108 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7110 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7118 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7120 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7128 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7130 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7138 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7140 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7148 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7150 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7158 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7160 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7168 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7170 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7178 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7180 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7188 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7190 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e7198 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e71a0 = (void *)sub_140376a30;
        *(ptr_u *)&g_1423e71a8 = (void *)sub_140376a30;
    }
    if ((int32_t)a1 >= 0 && a1 <= 63) {
        v1 = ((int64_t)(int32_t)a1 << 3) + (uint64_t)g_1423e6fb0;
        if (*(uint64_u *)v1 == (uint64_t)sub_140376a30) {
            *(uint64_u *)v1 = *(uint64_u *)a2;
            return 0;
        }
    }
    *(uint32_u *)&g_1423e71b0 = a1;
    return 0;
}

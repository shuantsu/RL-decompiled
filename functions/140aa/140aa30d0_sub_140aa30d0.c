/* sub_140aa30d0 @ 0x140aa30d0
 * 67 bytes, 5 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aa3109 sub_140301160
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8e04 g_1423b8e04 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 * interface:
 *   signature: void sub_140aa30d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140aa30d0 sub_140aa30d0 (67 bytes)
// likely: that there is no result (heuristic)
void sub_140aa30d0(void *a1, void *a2)
{
    uint64_t local_18;
    uint32_t local_10;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if (*(uint32_u *)&g_1423b8e18 == 0 && *(uint32_u *)&g_1423b8e04 == 0) {
        if (a2 != NULL) {
            local_18 = (uint64_t)a2;
            local_10 = 1;
            sub_140301160(a1 + 8, shadow_2, &local_18, 0);
        }
    }
    return;
}

/* sub_141a09ad0 @ 0x141a09ad0
 * 130 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a09ae9 sub_1405535e0
 *   0x141a09b12 (indirect)
 *   0x141a09b47 sub_1403963c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141beec30 u"An FRenderResource was deleted without being released first!"
 * globals:
 *   0x141b7b258 g_141b7b258 addr|stored
 *   0x141bf1660 g_141bf1660 stored
 *   0x141bf16c8 g_141bf16c8 stored
 *   0x1422c2808 g_1422c2808 write|arg 8
 *   0x1422c2828 g_1422c2828 read 1
 *   0x1422c2830 g_1422c2830 read 8
 *   0x1423b8e34 g_1423b8e34 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_141a09ad0()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141a09ad0 sub_141a09ad0 (130 bytes)
// likely: the result (heuristic)
uint64_t sub_141a09ad0(void)
{
    uint64_t v1, v3;
    void *v2;

    *(ptr_u *)&g_1422c2808 = (void *)&g_141bf16c8;
    sub_1405535e0(&g_1422c2808);
    *(ptr_u *)&g_1422c2808 = (void *)&g_141bf1660;
    v1 = *(uint64_u *)&g_1422c2830;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 237)(v2, v1) /* likely */;
    }
    *(ptr_u *)&g_1422c2808 = (void *)&g_141b7b258;
    if ((*(uint8_t *)&g_1422c2828 & 1) == 0 || *(uint32_u *)&g_1423b8e34 != 0) {
        v3 = (uint64_t)&g_141b7b258;
    } else {
        v3 = sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"An FRenderResource was deleted without being released first!") /* likely */;
    }
    return v3;
}

/* sub_140d36440 @ 0x140d36440
 * 216 bytes, 4 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d36458 (indirect)
 *   0x140d36496 sub_140396550
 *   0x140d364a5 (indirect)
 *   0x140d364d2 sub_140396550
 *   0x140d364e1 (indirect)
 *   0x140d3650e sub_140396550
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141e06e30 u"Steam Disk Quota: %d / %d"
 *   0x141e06ea8 u"NOT "
 *   0x141e06f20 u"Game does %shave cloud storage enabled."
 *   0x141e07000 u"NOT "
 *   0x141e07050 u"User does %shave cloud storage enabled."
 * globals:
 *   0x141e02794 g_141e02794 addr
 *   0x141e02804 g_141e02804 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd40 g_14250dd40 read 8
 * interface:
 *   signature: void sub_140d36440()  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d36440 sub_140d36440 (216 bytes)
// likely: that there is no result (heuristic)
void sub_140d36440(void)
{
    void *v1, *v4, *v6;
    uint64_t v2, v3, v5, v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)&g_14250dd40;
    if ((uint8_t)VCALL(v1, 20)(v1, &shadow_1, &shadow_0) /* likely */ != 0) {
        v2 = shadow_1;
        v3 = shadow_0;
    } else {
        shadow_0 = 0;
        shadow_1 = 0;
        v2 = 0;
        v3 = 0;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Steam Disk Quota: %d / %d", v3, v2) /* likely */;
    v4 = *(ptr_u *)&g_14250dd40;
    v5 = VCALL(v4, 22)(v4) /* likely */;
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Game does %shave cloud storage enabled.", (uint8_t)v5 != 0 ? (uint64_t)&g_141e02794 : (uint64_t)u"NOT ") /* likely */;
    v6 = *(ptr_u *)&g_14250dd40;
    v7 = VCALL(v6, 21)(v6) /* likely */;
    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"User does %shave cloud storage enabled.", (uint8_t)v7 != 0 ? (uint64_t)&g_141e02804 : (uint64_t)u"NOT ") /* likely */;
    return;
}

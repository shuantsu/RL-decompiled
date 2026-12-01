/* sub_1404b0d10 @ 0x1404b0d10
 * 81 bytes, 4 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b0d14 sub_140393c60
 *   0x1404b0d36 sub_1403adea0
 *   0x1404b0d52 sub_140396550
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141ba9680 u"READ EndArray"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: i32@rax sub_1404b0d10()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404b0d10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10208];
    uint64_t f0x27e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b0d10_32) == 10216, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1404b0d10 sub_1404b0d10 (81 bytes)
// likely: the result (heuristic)
int32_t sub_1404b0d10(void)
{
    if (*(uint32_u *)sub_140393c60() != 0) {
        if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + 0x27e0), 0x100000000000) != 0) {
            return 1;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"READ EndArray") /* likely */;
    return 1;
}

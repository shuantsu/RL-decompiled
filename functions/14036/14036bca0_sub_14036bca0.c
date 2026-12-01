/* sub_14036bca0 @ 0x14036bca0
 * 58 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036bcb7 sub_1402ee8d0
 *   0x14036bcc3 sub_1402f1600
 * tail calls:
 *   sub_1403378d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423d20e0 g_1423d20e0 read|write 8
 * interface:
 *   signature: i64@rax sub_14036bca0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x14036bca0 sub_14036bca0 (58 bytes)
// likely: the result (heuristic)
uint64_t sub_14036bca0(void)
{
    struct s_1403378d0_0 *v1;

    v1 = *(ptr_u *)&g_1423d20e0;
    if (v1 == NULL) {
        *(uint64_u *)&g_1423d20e0 = sub_1402ee8d0(u"Core");
        sub_1402f1600();
        v1 = *(ptr_u *)&g_1423d20e0;
    }
    return sub_1403378d0(v1, 0);
}

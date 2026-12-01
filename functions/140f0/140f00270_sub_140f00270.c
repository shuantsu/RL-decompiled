/* sub_140f00270 @ 0x140f00270
 * 58 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f00280 sub_140f4c950
 *   0x140f0028a sub_1403378d0
 *   0x140f00299 sub_140f13980
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142515660 g_142515660 read|write 8
 * interface:
 *   signature: i64@rax sub_140f00270()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f13980_0; /* likely: accessed elsewhere (types.h) */

// 0x140f00270 sub_140f00270 (58 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140f00270(void)
{
    void *v1;
    struct s_140f13980_0 *v2;

    v1 = *(ptr_u *)&g_142515660;
    if (v1 == NULL) {
        v2 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
        *(ptr_u *)&g_142515660 = v2;
        sub_140f13980(v2);
        v1 = *(ptr_u *)&g_142515660;
    }
    return v1;
}

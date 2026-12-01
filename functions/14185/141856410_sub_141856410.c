/* sub_141856410 @ 0x141856410
 * source (likely, from 1 reporter call): ..\..\common\src\platform\PxcPoolMalloc.cpp:60
 * 62 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141856420 sub_1418568e0
 *   0x141856439 sub_1417dc600
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x142090728 "..\\..\\common\\src\\platform\\PxcPoolMalloc.cpp"
 * globals:
 *   0x14255b958 g_14255b958 read|write 8
 * interface:
 *   signature: void sub_141856410()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418568e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141856410 sub_141856410 (62 bytes)
// likely: that there is no result (heuristic)
void sub_141856410(void)
{
    struct s_1418568e0_0 *v1;

    v1 = *(ptr_u *)&g_14255b958;
    if (v1 != NULL) {
        sub_1418568e0(v1);
        sub_1417dc600();
        *(uint64_u *)&g_14255b958 = 0;
    }
    return;
}

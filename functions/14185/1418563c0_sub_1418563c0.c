/* sub_1418563c0 @ 0x1418563c0
 * source (likely, from 1 reporter call): ..\..\common\src\platform\PxcPoolMalloc.cpp:51
 * 66 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ff8a0
 * calls:
 *   0x1418563de sub_1417dc5f0
 *   0x1418563f7 sub_1418566b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * strings:
 *   0x142090728 "..\\..\\common\\src\\platform\\PxcPoolMalloc.cpp"
 * globals:
 *   0x14255b958 g_14255b958 write 8
 * interface:
 *   signature: void sub_1418563c0()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418566b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1418563c0 sub_1418563c0 (66 bytes)
// likely: that there is no result (heuristic)
void sub_1418563c0(void)
{
    struct s_1418566b0_0 *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (struct s_1418566b0_0 *)sub_1417dc5f0(168, "..\\..\\common\\src\\platform\\PxcPoolMalloc.cpp", 51) /* likely */;
    *(ptr_u *)&g_14255b958 = v1;
    if (v1 != NULL) {
        sub_1418566b0(v1);
    }
    return;
}

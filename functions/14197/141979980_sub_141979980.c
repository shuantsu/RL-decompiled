/* sub_141979980 @ 0x141979980
 * source (likely, from 1 reporter call): ..\..\software\src\PxsSolverCoreGeneral.cpp:28
 * 46 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141979995 sub_1417dc5f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x1420a6688 "..\\..\\software\\src\\PxsSolverCoreGeneral.cpp"
 * globals:
 *   0x1420a6678 g_1420a6678 stored
 * interface:
 *   signature: i64@rax sub_141979980()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a6678; /* likely: a class, its layout is in types.h */

// 0x141979980 sub_141979980 (46 bytes)
// likely: the result (heuristic)
struct class_1420a6678 *sub_141979980(void)
{
    struct class_1420a6678 *v1;

    v1 = (struct class_1420a6678 *)sub_1417dc5f0(8, "..\\..\\software\\src\\PxsSolverCoreGeneral.cpp", 28) /* likely */;
    if (v1 != NULL) {
        v1->vt = (void *)&g_1420a6678;
    }
    return v1;
}

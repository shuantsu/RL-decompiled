/* sub_1410b0e00 @ 0x1410b0e00
 * 41 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b0e0e void* AK::MemoryMgr::Malloc(int, uint64_t)
 * tail calls:
 *   class_141f24728::class_141f24728
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1410b0e00()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f24728; /* likely: a class, its layout is in types.h */

// 0x1410b0e00 sub_1410b0e00 (41 bytes)
// likely: that there is no result (heuristic)
void sub_1410b0e00(void)
{
    struct class_141f24728 *v1;

    v1 = (struct class_141f24728 *)AK__MemoryMgr__Malloc(5, 304) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141f24728__ctor(v1); return;
}

/* sub_140ff0260 @ 0x140ff0260
 * 38 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff026b void* AK::MemoryMgr::Malloc(int, uint64_t)
 * tail calls:
 *   class_141f1f360::class_141f1f360
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140ff0260()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f360; /* likely: a class, its layout is in types.h */

// 0x140ff0260 sub_140ff0260 (38 bytes)
// likely: the result (heuristic)
struct class_141f1f360 *sub_140ff0260(void)
{
    struct class_141f1f360 *v1;

    v1 = (struct class_141f1f360 *)AK__MemoryMgr__Malloc(0, 16) /* likely */;
    if (v1 == NULL) {
        return v1;
    }
    return class_141f1f360__ctor(v1);
}

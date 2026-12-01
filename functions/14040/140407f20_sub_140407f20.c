/* sub_140407f20 @ 0x140407f20
 * 151 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140407f2e sub_14038f5c0
 *   0x140407fa3 class_141b5e8a8::class_141b5e8a8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141b7d0f2 u"AnimationCompressionAlgorithm_RemoveEverySecondKey"
 * interface:
 *   signature: i64@rax sub_140407f20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140407f20 sub_140407f20 (151 bytes)
// likely: the result (heuristic)
struct class_141b5e8a8 *sub_140407f20(uint64_t a1)
{
    struct class_141b5e8a8 *v1;

    v1 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    return (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v1, 0, 128, 0, 0, u"AnimationCompressionAlgorithm_RemoveEverySecondKey", a1, u"Engine", 0x408408400004000, class_141b81798__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
}

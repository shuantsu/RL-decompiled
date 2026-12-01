/* sub_1408c04b0 @ 0x1408c04b0
 * 154 bytes, 3 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408c04be sub_14038f5c0
 *   0x1408c0536 class_141b5e8a8::class_141b5e8a8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cd6372 u"ShadowMap1D"
 * interface:
 *   signature: i64@rax sub_1408c04b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1408c04b0 sub_1408c04b0 (154 bytes)
// likely: the result (heuristic)
struct class_141b5e8a8 *sub_1408c04b0(uint64_t a1)
{
    struct class_141b5e8a8 *v1;

    v1 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    return (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v1, 0, 200, 0x10000000, 0, u"ShadowMap1D", a1, u"Engine", 0x408408400004000, class_141cd73a0__ctor_2, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
}

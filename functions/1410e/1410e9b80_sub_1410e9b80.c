/* sub_1410e9b80 @ 0x1410e9b80
 * 50 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410e9b99 (indirect)
 * tail calls:
 *   class_141f3fba0::class_141f3fba0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f3fb30 "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\samples\\Pl..."
 * interface:
 *   signature: void sub_1410e9b80(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3fba0; /* likely: a class, its layout is in types.h */

// 0x1410e9b80 sub_1410e9b80 (50 bytes)
// likely: that there is no result (heuristic)
void sub_1410e9b80(void *a1)
{
    struct class_141f3fba0 *v1;

    v1 = (struct class_141f3fba0 *)VCALL(a1, 1)(a1, 32, "D:\\P4\\Main\\BC2\\UE3\\Development\\External\\Wwise\\SDK\\samples\\Plugins\\AkDelay\\Sources\\AudioEngineFX\\AkDelayFX.cpp", 35) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141f3fba0__ctor(v1); return;
}

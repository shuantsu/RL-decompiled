/* void Scaleform::Semaphore::`default constructor closure'(void) @ 0x1403deb20
 * name: ??_FSemaphore@Scaleform@@QEAAXXZ (symbol); C name Scaleform__Semaphore__default_constructor_closure
 * 13 bytes, 1 blocks, 3 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   class_142008320::class_142008320
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void Scaleform__Semaphore__default_constructor_closure(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008320; /* likely: a class, its layout is in types.h */

// 0x1403deb20 Scaleform__Semaphore__default_constructor_closure (13 bytes)
// likely: that there is no result (heuristic)
void Scaleform__Semaphore__default_constructor_closure(struct class_142008320 *a1)
{
    class_142008320__ctor(a1, 1, 0); return;
}

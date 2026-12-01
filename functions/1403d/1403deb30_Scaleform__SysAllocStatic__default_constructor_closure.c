/* void Scaleform::SysAllocStatic::`default constructor closure'(void) @ 0x1403deb30
 * name: ??_FSysAllocStatic@Scaleform@@QEAAXXZ (symbol); C name Scaleform__SysAllocStatic__default_constructor_closure
 * 49 bytes, 1 blocks, 13 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x1403deb57 class_142008250::class_142008250
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void Scaleform__SysAllocStatic__default_constructor_closure(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008250; /* likely: a class, its layout is in types.h */

// 0x1403deb30 Scaleform__SysAllocStatic__default_constructor_closure (49 bytes)
// likely: that there is no result (heuristic)
void Scaleform__SysAllocStatic__default_constructor_closure(struct class_142008250 *a1)
{
    class_142008250__ctor(a1, 0, 0, 0, 0, 0, 0, 0, 0);
    return;
}

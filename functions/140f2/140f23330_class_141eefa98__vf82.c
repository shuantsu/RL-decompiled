/* class_141eefa98::vf82 @ 0x140f23330
 * name: class_141eefa98::vf82 (vtable); C name class_141eefa98__vf82
 * 73 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2335e (indirect)
 *   0x140f2336c __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * class: class_141eefa98 (slot 82, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 82 of 0x141eefa98 vtable_141eefa98 [code]
 * interface:
 *   signature: void class_141eefa98__vf82(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eefa98; /* likely: a class, its layout is in types.h; fields used here: f0x80_32 */

// 0x140f23330 class_141eefa98__vf82 (73 bytes)
// likely: that there is no result (heuristic)
void class_141eefa98__vf82(struct class_141eefa98 *this, void *a2)
{
    uint8_t local_118[256];

    VCALL(a2, 3)(a2, local_118, this->f0x80_32) /* likely */;
    return;
}

/* class_141c96368::vf53 @ 0x140794dc0
 * name: class_141c96368::vf53 (vtable); C name class_141c96368__vf53
 * 20 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1406101f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c96368 (slot 53, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 53 of 0x141c96368 vtable_141c96368 [code]
 * interface:
 *   signature: void class_141c96368__vf53(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c96368; /* likely: a class, its layout is in types.h */

// 0x140794dc0 class_141c96368__vf53 (20 bytes)
void class_141c96368__vf53(struct class_141c96368 *this, uint32_t a2)
{
    if ((a2 & 0xffffdffd) != 0) {
        return;
    }
    sub_1406101f0((void *)this + 96, 0); return;
}

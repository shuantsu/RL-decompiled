/* class_14205c5a0::vf19 @ 0x1416bcf20
 * name: class_14205c5a0::vf19 (vtable); C name class_14205c5a0__vf19
 * 227 bytes, 8 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416bcf65 ImmGetContext (import)
 *   0x1416bcf7e ImmNotifyIME (import)
 *   0x1416bcf90 ImmNotifyIME (import)
 *   0x1416bcfa3 ImmNotifyIME (import)
 *   0x1416bcfd8 MapVirtualKeyW (import)
 *   0x1416bcff2 SendInput (import)
 * tail calls:
 *   ImmReleaseContext
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14205c5a0 (slot 19, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 19 of 0x14205c5a0 vtable_14205c5a0 [code]
 * interface:
 *   signature: void class_14205c5a0__vf19(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c5a0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x70_32, f0x98_32 */

// 0x1416bcf20 class_14205c5a0__vf19 (227 bytes)
// likely: that there is no result (heuristic)
void class_14205c5a0__vf19(struct class_14205c5a0 *this, uint64_t a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint32_t local_38;
    uint16_t local_30;
    uint16_t local_2e;

    v1 = this->f0x98_32;
    if (v1 == 0x110000 || v1 == 0x210000 || v1 == 0xc10000 || v1 == 0x60000 || v1 == 0xd10000) {
        v2 = a2 + 49;
        local_38 = 1;
        local_30 = v2;
        local_2e = (uint16_t)MapVirtualKeyW(v2, 0) /* likely */;
        SendInput(1, &local_38, 40) /* likely */;
        return;
    }
    v3 = ImmGetContext(this->f0x28_64) /* likely */;
    ImmNotifyIME(v3, 18, 0, this->f0x70_32 + (uint32_t)a2) /* likely */;
    ImmNotifyIME(v3, 17, 0, 0) /* likely */;
    ImmNotifyIME(v3, 22, 0, this->f0x70_32) /* likely */;
    ImmReleaseContext(this->f0x28_64, v3) /* likely */; return;
}

/* class_142011a40::vf115 @ 0x1413eb180
 * name: class_142011a40::vf115 (vtable); C name class_142011a40__vf115
 * 80 bytes, 7 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413eb1ad sub_1413e7d40
 * tail calls:
 *   sub_1413eb200
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011a40 (slot 115, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 115 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: void class_142011a40__vf115(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x2c_32, f0x6a_16, f0x118_32 */

// 0x1413eb180 class_142011a40__vf115 (80 bytes)
// likely: that there is no result (heuristic)
void class_142011a40__vf115(struct class_142011a40 *this, uint32_t a2)
{
    uint16_t v1;

    v1 = this->f0x6a_16;
    this->f0x118_32 = a2;
    if ((v1 & 0x1000) == 0 && (int32_t)this->f0x2c_32 >= -1) {
        if ((((uint8_t)v1 >> 4) & 1) == 0) {
            sub_1413e7d40(this);
        }
    }
    if (this->f0x118_32 != 1) {
        return;
    }
    sub_1413eb200(this, 0); return;
}

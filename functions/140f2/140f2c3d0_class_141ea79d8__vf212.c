/* class_141ea79d8::vf212 @ 0x140f2c3d0
 * name: class_141ea79d8::vf212 (vtable); C name class_141ea79d8__vf212
 * 90 bytes, 8 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2c3ec (indirect)
 * tail calls:
 *   sub_140f41750
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ea79d8 (slot 212, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 212 of 0x141ea79d8 vtable_141ea79d8 [code]
 *   slot 212 of 0x141ea8098 vtable_141ea8098 [code]
 * interface:
 *   signature: void class_141ea79d8__vf212(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea79d8; /* likely: a class, its layout is in types.h; fields used here: f0x278_8, f0x288_64, f0x298_32, f0x36c_32 */

// 0x140f2c3d0 class_141ea79d8__vf212 (90 bytes)
// likely: that there is no result (heuristic)
void class_141ea79d8__vf212(struct class_141ea79d8 *this)
{
    void *v1;
    float v2;

    if ((this->f0x278_8 & 0x10) == 0) {
        return;
    }
    v1 = (void *)this->f0x288_64;
    if ((uint32_t)VCALL(v1, 263)(v1) /* likely */ != 0) {
        sub_140f41750(this, 0); return;
    }
    if ((this->f0x278_8 & 0x10) == 0) {
        v2 = 0.0f;
    } else {
        v2 = as_f32(this->f0x298_32);
    }
    if (!(v2 > this->f0x36c_f32)) {
        return;
    }
    sub_140f41750(this, 0); return;
}

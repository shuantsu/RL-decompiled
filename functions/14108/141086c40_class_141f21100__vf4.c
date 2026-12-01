/* class_141f21100::vf4 @ 0x141086c40
 * name: class_141f21100::vf4 (vtable); C name class_141f21100__vf4
 * 91 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141086c56 (indirect)
 *   0x141086c73 (indirect)
 * tail calls:
 *   sub_141086a80
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f21100 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141f21100 vtable_141f21100 [code]
 * interface:
 *   signature: i64@rax class_141f21100__vf4(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21100; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64, f0x68_32, f0x7e_8 */

// 0x141086c40 class_141f21100__vf4 (91 bytes)
// likely: the result (heuristic)
uint64_t class_141f21100__vf4(struct class_141f21100 *this, uint32_t a2)
{
    void *v1, *v3;
    uint8_t v2;

    v1 = (void *)this->f0x58_64;
    VCALL(v1, 12)(v1) /* likely */;
    if (a2 > 1) {
        return sub_141086a80(this);
    }
    if (this->f0x68_32 == 0) {
        return sub_141086a80(this);
    }
    v2 = this->f0x7e_8;
    if ((v2 & 2) != 0) {
        this->f0x7e_8 = v2 & 0xfd;
    } else {
        v3 = (void *)this->f0x58_64;
        VCALL(v3, 16)(v3) /* likely */;
    }
    this->f0x60_64 = 0;
    this->f0x68_32 = 0;
    return sub_141086a80(this);
}

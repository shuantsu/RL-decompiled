/* class_141b51998::vf14 @ 0x14030e030
 * name: class_141b51998::vf14 (vtable); C name class_141b51998__vf14
 * 199 bytes, 3 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030e060 SetFilePointerEx (import)
 *   0x14030e08d sub_1403e4030
 *   0x14030e0b7 sub_1403963c0
 *   0x14030e0e7 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b4ff10 u"SetFilePointer Failed %i/%i: %i %s"
 * class: class_141b51998 (slot 14, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 14 of 0x141b51998 vtable_141b51998 [code]
 * interface:
 *   signature: void class_141b51998__vf14(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b51998; /* likely: a class, its layout is in types.h; fields used here: f0x3c_32, f0x90_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_32 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14030e030 class_141b51998__vf14 (199 bytes)
// likely: that there is no result (heuristic)
void class_141b51998__vf14(struct class_141b51998 *this, uint64_t a2)
{
    struct s_1403963c0_0 *v1;
    void *v2;
    uint8_t local_828[2048];

    if ((uint32_t)SetFilePointerEx(this->f0x90_64, a2, 0, 0) /* likely */ == 0) {
        v1 = (struct s_1403963c0_0 *)this->f0xb0_64;
        this->f0x3c_32 = 1;
        v2 = (void *)sub_1403e4030(local_828, 1024, 0);
        sub_1403963c0(v1, u"SetFilePointer Failed %i/%i: %i %s", a2, this->f0xb8_64, this->f0xc0_64, v2) /* likely */;
    }
    this->f0xc0_64 = a2;
    this->f0xc8_64 = a2;
    this->f0xd0_32 = 0;
    return;
}

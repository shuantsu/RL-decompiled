/* class_141c4b790::vf3 @ 0x140647c40
 * name: class_141c4b790::vf3 (vtable); C name class_141c4b790__vf3
 * 97 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140647c7e (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c4b790 (slot 3, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 3 of 0x141c4b790 vtable_141c4b790 [code]
 * interface:
 *   signature: void class_141c4b790__vf3(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b790; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x24_32 */

struct class_141c076c0; /* likely: a class, its layout is in types.h */

// 0x140647c40 class_141c4b790__vf3 (97 bytes)
// likely: that there is no result (heuristic)
void class_141c4b790__vf3(struct class_141c4b790 *this)
{
    uint64_t v1;
    int32_t v2, v4;
    void *v3;

    if (this->f0x24_32 != 0) {
        return;
    }
    if ((int32_t)this->f0x18_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0x10_64);
            VCALL(v3, 3)(v3) /* likely */;
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x18_32);
    }
    return;
}

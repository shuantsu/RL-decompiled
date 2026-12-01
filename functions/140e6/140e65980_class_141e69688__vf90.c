/* class_141e69688::vf90 @ 0x140e65980
 * name: class_141e69688::vf90 (vtable); C name class_141e69688__vf90
 * 93 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e659bd (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e69688 (slot 90, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 90 of 0x141e69688 vtable_141e69688 [code]
 * interface:
 *   signature: void class_141e69688__vf90(i64 a0@rcx)  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e69688; /* likely: a class, its layout is in types.h; fields used here: f0x168_64, f0x170_32 */

// 0x140e65980 class_141e69688__vf90 (93 bytes)
// likely: that there is no result (heuristic)
void class_141e69688__vf90(struct class_141e69688 *this)
{
    uint64_t rdx; // = rdx at entry
    uint32_t v1, v4;
    uint64_t v2;
    void *v3;

    if (this->f0x170_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (int64_t)(int32_t)v1 * 56;
        v3 = *(ptr_u *)(v2 + this->f0x168_64);
        if (v3 != NULL) {
            VCALL(v3, 90)(v3, rdx, v2) /* likely */;
        }
        v4 = v1 + 1;
        v1 = v4;
    } while (v1 < this->f0x170_32);
    return;
}

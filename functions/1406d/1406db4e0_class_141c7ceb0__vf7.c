/* class_141c7ceb0::vf7 @ 0x1406db4e0
 * name: class_141c7ceb0::vf7 (vtable); C name class_141c7ceb0__vf7
 * 84 bytes, 7 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406db511 sub_140447220
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c7ceb0 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141c7ceb0 vtable_141c7ceb0 [code]
 * interface:
 *   signature: void class_141c7ceb0__vf7(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7ceb0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x78_64, f0x80_32 */

struct s_140447220_0; /* likely: accessed elsewhere (types.h) */

struct s_140447220_1; /* likely: accessed elsewhere (types.h) */

// 0x1406db4e0 class_141c7ceb0__vf7 (84 bytes)
// likely: that there is no result (heuristic)
void class_141c7ceb0__vf7(struct class_141c7ceb0 *this)
{
    uint64_t v1;
    int32_t v2, v4;
    struct s_140447220_0 *v3;

    if ((int32_t)this->f0x80_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + this->f0x78_64);
        if (v3 != NULL) {
            sub_140447220(v3, this->f0x10_64);
        }
        v4 = v2 + 1;
        v1 = v1 + 8;
        v2 = v4;
    } while (v2 < (int32_t)this->f0x80_32);
    return;
}

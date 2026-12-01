/* class_141b9c288::vf81 @ 0x14048dd40
 * name: class_141b9c288::vf81 (vtable); C name class_141b9c288__vf81
 * 114 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048dd49 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14048dd74 (indirect)
 *   0x14048dd89 (indirect)
 *   0x14048dd92 sub_140754c10
 * tail calls:
 *   sub_14048aa70
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141b9c288 (slot 81, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 81 of 0x141b9c288 vtable_141b9c288 [code]
 *   slot 81 of 0x141b9c588 vtable_141b9c588 [code]
 * interface:
 *   signature: void class_141b9c288__vf81(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9c288; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0xa0_8, f0xc0_64 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14048aa70_0; /* likely: accessed elsewhere (types.h) */

// 0x14048dd40 class_141b9c288__vf81 (114 bytes)
// likely: that there is no result (heuristic)
void class_141b9c288__vf81(struct class_141b9c288 *this)
{
    void *v1, *v2;

    AK__TempAlloc__DumpTempAllocsToFile();
    if ((this->f0xa0_8 & 1) == 0) {
        return;
    }
    if (this->f0xc0_64 == 0) {
        return;
    }
    if (*(uint32_u *)&g_1423c1728 != 0) {
        v1 = (void *)this->f0x88_64;
        if (VCALL(v1, 43)(v1) /* likely */ != 0) {
            v2 = (void *)this->f0x88_64;
            if ((uint32_t)sub_140754c10(VCALL(v2, 43)(v2) /* likely */) == 0) {
                return;
            }
        }
    }
    sub_14048aa70(this->f0xc0_64); return;
}

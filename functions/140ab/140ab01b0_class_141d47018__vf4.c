/* class_141d47018::vf4 @ 0x140ab01b0
 * name: class_141d47018::vf4 (vtable); C name class_141d47018__vf4
 * 103 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab01e2 (indirect)
 *   0x140ab0201 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fbf90 g_1422fbf90 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d47018 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141d47018 vtable_141d47018 [code]
 * interface:
 *   signature: void class_141d47018__vf4(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d47018; /* likely: a class, its layout is in types.h; fields used here: f0x238_64 */

// 0x140ab01b0 class_141d47018__vf4 (103 bytes)
// likely: that there is no result (heuristic)
void class_141d47018__vf4(struct class_141d47018 *this)
{
    uint64_t v1, v2;
    void *v3, *v4;

    v1 = *(uint64_u *)&g_1422fbf90;
    v2 = this->f0x238_64;
    if (v1 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 211)(v3, v1) /* likely */;
    }
    this->f0x238_64 = v1;
    if (v2 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 237)(v4, v2) /* likely */;
    }
    return;
}

/* class_141f1a728::vf7 @ 0x140fef4c0
 * name: class_141f1a728::vf7 (vtable); C name class_141f1a728__vf7
 * 108 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fef4e1 SetEvent (import)
 *   0x140fef4f3 WaitForSingleObject (import)
 *   0x140fef500 CloseHandle (import)
 *   0x140fef519 CloseHandle (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425188d0 g_1425188d0 read|write 8
 * class: class_141f1a728 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141f1a728 vtable_141f1a728 [code]
 * interface:
 *   signature: void class_141f1a728__vf7(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a728; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64, f0x100_8 */

// 0x140fef4c0 class_141f1a728__vf7 (108 bytes)
// likely: that there is no result (heuristic)
void class_141f1a728__vf7(struct class_141f1a728 *this)
{
    uint64_t v1;

    this->f0x100_8 = 1;
    if (*(uint64_u *)&g_1425188d0 != 0) {
        SetEvent(this->f0xf8_64) /* likely */;
        WaitForSingleObject(*(uint64_u *)&g_1425188d0, 0xffffffff) /* likely */;
        CloseHandle(*(uint64_u *)&g_1425188d0) /* likely */;
        *(uint64_u *)&g_1425188d0 = 0;
    }
    v1 = this->f0xf8_64;
    if (v1 != 0) {
        CloseHandle(v1) /* likely */;
    }
    this->f0xf8_64 = 0;
    return;
}

/* class_1420a18b8::vf12 @ 0x1418f6b10
 * name: class_1420a18b8::vf12 (vtable); C name class_1420a18b8__vf12
 * 152 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f6b51 (indirect)
 *   0x1418f6b86 (indirect)
 *   0x1418f6b94 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420767b0 g_1420767b0 stored
 *   0x142093000 g_142093000 stored
 *   0x1420a18b8 g_1420a18b8 stored
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_1420a18b8 (slot 12, introduced)
 * vtable slots:
 *   slot 12 of 0x1420a18b8 vtable_1420a18b8 [code]
 * interface:
 *   signature: i64@rax class_1420a18b8__vf12(i64 a0@rcx, i8 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a18b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64 */

// 0x1418f6b10 class_1420a18b8__vf12 (152 bytes)
// likely: the result; parameter a3, a4 (heuristic)
struct class_1420a18b8 *class_1420a18b8__vf12(struct class_1420a18b8 *this, uint8_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1;
    void *v2, *v3;

    this->vt = (void *)&g_1420a18b8;
    this->f0x8_64 = (uint64_t)&g_142093000;
    v1 = this->f0x10_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1425578d0;
        VCALL(v2, 5)(v2, v1, a3, a4, 0xfffffffffffffffe) /* likely */;
    }
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->vt = (void *)&g_1420767b0;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            v3 = *(ptr_u *)&g_1425578d0;
            VCALL(v3, 5)(v3, this) /* likely */;
        }
    }
    return this;
}

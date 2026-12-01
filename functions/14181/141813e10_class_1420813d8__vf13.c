/* class_1420813d8::vf13 @ 0x141813e10
 * name: class_1420813d8::vf13 (vtable); C name class_1420813d8__vf13
 * 104 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141813e2d class_142076bf0::~class_142076bf0
 *   0x141813e56 (indirect)
 *   0x141813e64 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142071008 g_142071008 stored
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_1420813d8 (slot 13, overrides class_142070e98::~class_142070e98 (deleting) (2)) [likely]
 * vtable slots:
 *   slot 13 of 0x1420813d8 vtable_1420813d8 [code]
 * interface:
 *   signature: i64@rax class_1420813d8__vf13(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420813d8; /* likely: a class, its layout is in types.h */

// 0x141813e10 class_1420813d8__vf13 (104 bytes)
// likely: the result (heuristic)
struct class_1420813d8 *class_1420813d8__vf13(struct class_1420813d8 *this, uint8_t a2)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    class_142076bf0__dtor((struct class_142076bf0 *)((uint64_t)this + 8));
    this->vt = (void *)&g_142071008;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            v1 = *(ptr_u *)&g_1425578d0;
            VCALL(v1, 5)(v1, this) /* likely */;
        }
    }
    return this;
}

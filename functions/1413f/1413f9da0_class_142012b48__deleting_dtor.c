/* class_142012b48::~class_142012b48 (deleting) @ 0x1413f9da0
 * name: class_142012b48::~class_142012b48 (deleting) (vtable); C name class_142012b48__deleting_dtor
 * 121 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f9dca (indirect)
 *   0x1413f9dcf class_142015fe0::~class_142015fe0
 *   0x1413f9ded (indirect)
 *   0x1413f9e06 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142012b48 g_142012b48 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142012b48 (slot 0 * destructor of class_142012b48 (deleting) [likely: installs, slot, returns-this]
 * vtable slots:
 *   slot 0 of 0x142012b48 vtable_142012b48 [code]
 * interface:
 *   signature: i64@rax class_142012b48__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142012b48; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x1413f9da0 class_142012b48__deleting_dtor (121 bytes)
// likely: the result (heuristic)
struct class_142012b48 *class_142012b48__deleting_dtor(struct class_142012b48 *this, uint8_t a2)
{
    void *v1, *v2;

    this->vt = (void *)&g_142012b48;
    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    class_142015fe0__dtor((struct class_142015fe0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v2 = *(ptr_u *)&g_14251f348;
            VCALL(v2, 12)(v2, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}

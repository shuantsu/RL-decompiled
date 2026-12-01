/* class_142075ad8::~class_142075ad8 (deleting) @ 0x1417a7e10
 * name: class_142075ad8::~class_142075ad8 (deleting) (vtable); C name class_142075ad8__deleting_dtor
 * 114 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a7e3a (indirect)
 *   0x1417a7e60 (indirect)
 *   0x1417a7e6e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142075ab0 g_142075ab0 stored
 *   0x142075ad8 g_142075ad8 stored
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142075ad8 (slot 4 * destructor of class_142075ad8 (deleting) [likely: installs, slot, returns-this]
 * vtable slots:
 *   slot 4 of 0x142075ad8 vtable_142075ad8 [code]
 * interface:
 *   signature: i64@rax class_142075ad8__deleting_dtor(i64 a0@rcx, i8 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142075ad8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x1417a7e10 class_142075ad8__deleting_dtor (114 bytes)
// likely: the result; parameter a3, a4 (heuristic)
struct class_142075ad8 *class_142075ad8__deleting_dtor(struct class_142075ad8 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2;

    this->vt = (void *)&g_142075ad8;
    v1 = (void *)this->f0x10_64;
    VCALL(v1, 0)(v1, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    this->vt = (void *)&g_142075ab0;
    if (((uint8_t)a2 & 1) != 0) {
        if (((uint8_t)a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            v2 = *(ptr_u *)&g_1425578d0;
            VCALL(v2, 5)(v2, this) /* likely */;
        }
    }
    return this;
}

/* class_1420084a0::~class_1420084a0 (deleting) @ 0x14135f4d0
 * name: class_1420084a0::~class_1420084a0 (deleting) (vtable); C name class_1420084a0__deleting_dtor
 * 121 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135f4fa (indirect)
 *   0x14135f4ff class_141dfa7f0::~class_141dfa7f0
 *   0x14135f51d (indirect)
 *   0x14135f536 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420084a0 g_1420084a0 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420084a0 (slot 0 * destructor of class_1420084a0 (deleting) [likely: installs, slot, returns-this]
 * vtable slots:
 *   slot 0 of 0x1420084a0 vtable_1420084a0 [code]
 * interface:
 *   signature: i64@rax class_1420084a0__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420084a0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct class_14200e8d8; /* likely: a class, its layout is in types.h */

// 0x14135f4d0 class_1420084a0__deleting_dtor (121 bytes)
// likely: the result (heuristic)
struct class_1420084a0 *class_1420084a0__deleting_dtor(struct class_1420084a0 *this, uint8_t a2)
{
    struct class_14200e8d8 *v1;
    void *v2;

    this->vt = (void *)&g_1420084a0;
    v1 = (struct class_14200e8d8 *)this->f0x10_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1) /* likely */;
    }
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this);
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

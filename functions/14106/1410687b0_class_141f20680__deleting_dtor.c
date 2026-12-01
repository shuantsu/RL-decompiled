/* class_141f20680::~class_141f20680 (deleting) @ 0x1410687b0
 * name: class_141f20680::~class_141f20680 (deleting) (vtable); C name class_141f20680__deleting_dtor
 * 234 bytes, 13 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410687d6 DeleteCriticalSection (import)
 *   0x141068806 (indirect)
 *   0x141068824 (indirect)
 *   0x14106883d (indirect)
 *   0x141068847 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x141068858 (indirect)
 *   0x141068877 sub_1417096b8
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1d580 g_141f1d580 stored
 * class: class_141f20680 (slot 0 * destructor of class_141f20680 (deleting) [likely: installs, slot, frees, returns-this]
 * vtable slots:
 *   slot 0 of 0x141f20680 vtable_141f20680 [code]
 * interface:
 *   signature: i64@rax class_141f20680__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f20680::vf1 at 0x14106b42f, through class_141f20680::vf0 (vf0_deleting_dtor)
 */
struct class_141f20680; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x120_64, f0x128_64 */

// 0x1410687b0 class_141f20680__deleting_dtor (234 bytes)
// likely: the result (heuristic)
struct class_141f20680 *class_141f20680__deleting_dtor(struct class_141f20680 *this, uint8_t a2)
{
    void *v1, *v3, *v4, *v5, *v6;
    uint64_t v2;

    DeleteCriticalSection((void *)this + 536) /* likely */;
    v1 = (void *)this + 528;
    v2 = 12;
    do {
        v1 = v1 - 16;
        v3 = *(ptr_u *)v1;
        if (v3 != NULL) {
            *(uint64_u *)v1 = 0;
            VCALL(v3, 2)(v3) /* likely */;
        }
        v2 = v2 - 1;
    } while (v2 != 0);
    v4 = (void *)this->f0x128_64;
    if (v4 != NULL) {
        this->f0x128_64 = 0;
        VCALL(v4, 2)(v4) /* likely */;
    }
    v5 = (void *)this->f0x120_64;
    if (v5 != NULL) {
        this->f0x120_64 = 0;
        VCALL(v5, 2)(v5) /* likely */;
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    v6 = (void *)this->f0x20_64;
    if (v6 != NULL) {
        VCALL(v6, 2)(v6) /* likely */;
        this->f0x20_64 = 0;
    }
    this->vt = (void *)&g_141f1d580;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return this;
}

/* class_142008d90::~class_142008d90 (deleting) @ 0x14136f500
 * name: class_142008d90::~class_142008d90 (deleting) (vtable); C name class_142008d90__deleting_dtor
 * 129 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136f52a (indirect)
 *   0x14136f537 class_141dfa7f0::~class_141dfa7f0
 *   0x14136f555 (indirect)
 *   0x14136f56e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142008d78 g_142008d78 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142008d90 (slot 0 * destructor of class_142008d90 (deleting) [likely: installs, slot, returns-this]
 * vtable slots:
 *   slot 0 of 0x142008d90 vtable_142008d90 [code]
 * interface:
 *   signature: i64@rax class_142008d90__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008d90; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

// 0x14136f500 class_142008d90__deleting_dtor (129 bytes)
// likely: the result (heuristic)
struct class_142008d90 *class_142008d90__deleting_dtor(struct class_142008d90 *this, uint8_t a2)
{
    void *v1, *v2;

    this->vt = (void *)&g_142008d78;
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
        this->f0x20_64 = 0;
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

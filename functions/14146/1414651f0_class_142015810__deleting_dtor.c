/* class_142015810::~class_142015810 (deleting) @ 0x1414651f0
 * name: class_142015810::~class_142015810 (deleting) (vtable); C name class_142015810__deleting_dtor
 * 119 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141465217 (indirect)
 *   0x14146521d class_141dfa7f0::~class_141dfa7f0
 *   0x14146523b (indirect)
 *   0x141465254 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420157f0 g_1420157f0 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142015810 (slot 0 * destructor of class_142015810 (deleting) [likely: installs, slot, returns-this]
 * vtable slots:
 *   slot 0 of 0x142015810 vtable_142015810 [code]
 * interface:
 *   signature: i64@rax class_142015810__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142015810; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x1414651f0 class_142015810__deleting_dtor (119 bytes)
// likely: the result (heuristic)
struct class_142015810 *class_142015810__deleting_dtor(struct class_142015810 *this, uint8_t a2)
{
    void *v1, *v2;

    this->vt = (void *)&g_1420157f0;
    v1 = *(ptr_u *)&g_14251f348;
    VCALL(v1, 12)(v1, this->f0x10_64) /* likely */;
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

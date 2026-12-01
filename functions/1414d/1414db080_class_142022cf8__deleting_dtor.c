/* class_142022cf8::~class_142022cf8 (deleting) @ 0x1414db080
 * name: class_142022cf8::~class_142022cf8 (deleting) (vtable); C name class_142022cf8__deleting_dtor
 * 134 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414db0ac (indirect)
 *   0x1414db0bc class_141dfa7f0::~class_141dfa7f0
 *   0x1414db0da (indirect)
 *   0x1414db0f3 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201be28 g_14201be28 stored
 *   0x142022cf8 g_142022cf8 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142022cf8 (slot 0 * destructor of class_142022cf8 (deleting) [likely: installs, slot, returns-this]
 * vtable slots:
 *   slot 0 of 0x142022cf8 vtable_142022cf8 [code]
 * interface:
 *   signature: i64@rax class_142022cf8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142022cf8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x1414db080 class_142022cf8__deleting_dtor (134 bytes)
// likely: the result (heuristic)
struct class_142022cf8 *class_142022cf8__deleting_dtor(struct class_142022cf8 *this, uint8_t a2)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = this->f0x18_64;
    this->vt = (void *)&g_142022cf8;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, v1) /* likely */;
    }
    this->vt = (void *)&g_14201be28;
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v3 = *(ptr_u *)&g_14251f348;
            VCALL(v3, 12)(v3, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}

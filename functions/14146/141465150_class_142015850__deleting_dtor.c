/* class_142015850::~class_142015850 (deleting) @ 0x141465150
 * name: class_142015850::~class_142015850 (deleting) (vtable); C name class_142015850__deleting_dtor
 * 160 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141465178 sub_141366470
 *   0x1414651a0 (indirect)
 *   0x1414651a6 class_141dfa7f0::~class_141dfa7f0
 *   0x1414651c4 (indirect)
 *   0x1414651dd void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142008828 g_142008828 stored
 *   0x1420157f0 g_1420157f0 stored
 *   0x142015850 g_142015850 stored
 *   0x142015870 g_142015870 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142015850 (slot 0 * destructor of class_142015850 (deleting) [likely: installs, slot, returns-this]
 * vtable slots:
 *   slot 0 of 0x142015850 vtable_142015850 [code]
 * interface:
 *   signature: i64@rax class_142015850__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142015850; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x38_64 */

// 0x141465150 class_142015850__deleting_dtor (160 bytes)
// likely: the result (heuristic)
struct class_142015850 *class_142015850__deleting_dtor(struct class_142015850 *this, uint8_t a2)
{
    void *v1, *v2;

    this->vt = (void *)&g_142015850;
    this->f0x38_64 = (uint64_t)&g_142015870;
    sub_141366470((void *)this + 64);
    this->f0x38_64 = (uint64_t)&g_142008828;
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

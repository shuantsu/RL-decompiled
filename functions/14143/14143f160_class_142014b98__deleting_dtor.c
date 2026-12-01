/* class_142014b98::~class_142014b98 (deleting) @ 0x14143f160
 * name: class_142014b98::~class_142014b98 (deleting) (vtable); C name class_142014b98__deleting_dtor
 * 127 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143f17d (indirect)
 *   0x14143f184 sub_1413834f0
 *   0x14143f18d sub_1413833f0
 *   0x14143f195 class_141dfa7f0::~class_141dfa7f0
 *   0x14143f1b3 (indirect)
 *   0x14143f1cc void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142014b98 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x142014b98 vtable_142014b98 [code]
 * interface:
 *   signature: i64@rax class_142014b98__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014b98; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

// 0x14143f160 class_142014b98__deleting_dtor (127 bytes)
// likely: the result (heuristic)
struct class_142014b98 *class_142014b98__deleting_dtor(struct class_142014b98 *this, uint8_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_14251f348;
    VCALL(v1, 12)(v1, this->f0x60_64) /* likely */;
    sub_1413834f0((void *)this + 72);
    sub_1413833f0((void *)this + 48);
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

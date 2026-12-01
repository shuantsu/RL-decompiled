/* class_142016760::~class_142016760 (deleting) @ 0x14149a210
 * name: class_142016760::~class_142016760 (deleting) (vtable); C name class_142016760__deleting_dtor
 * 109 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149a22d (indirect)
 *   0x14149a233 class_142008840::~class_142008840
 *   0x14149a251 (indirect)
 *   0x14149a26a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142016760 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x142016760 vtable_142016760 [code]
 * interface:
 *   signature: i64@rax class_142016760__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016760; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

// 0x14149a210 class_142016760__deleting_dtor (109 bytes)
// likely: the result (heuristic)
struct class_142016760 *class_142016760__deleting_dtor(struct class_142016760 *this, uint8_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_14251f348;
    VCALL(v1, 12)(v1, this->f0x68_64) /* likely */;
    class_142008840__dtor((struct class_142008840 *)this);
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

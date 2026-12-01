/* class_142054a10::~class_142054a10 (deleting) @ 0x14161b210
 * name: class_142054a10::~class_142054a10 (deleting) (vtable); C name class_142054a10__deleting_dtor
 * 114 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161b232 (indirect)
 *   0x14161b238 class_141dfa7f0::~class_141dfa7f0
 *   0x14161b256 (indirect)
 *   0x14161b26f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142054a10 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x142054a10 vtable_142054a10 [code]
 * interface:
 *   signature: i64@rax class_142054a10__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142054a10; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x14161b210 class_142054a10__deleting_dtor (114 bytes)
// likely: the result (heuristic)
struct class_142054a10 *class_142054a10__deleting_dtor(struct class_142054a10 *this, uint8_t a2)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = this->f0x18_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, v1) /* likely */;
    }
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

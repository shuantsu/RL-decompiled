/* sub_14161b030 @ 0x14161b030
 * 83 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161b05b class_142051fa8::~class_142051fa8
 *   0x14161b070 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a568 g_14201a568 stored
 *   0x142052750 g_142052750 stored
 * destructor of class_142053610 (deleting) [likely: installs, slot, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142053610 slot 0, class_1420543e0 slot 0
 * vtable slots:
 *   slot 0 of 0x142053610 vtable_142053610 [code]
 *   slot 0 of 0x1420543e0 vtable_1420543e0 [code]
 * interface:
 *   signature: i64@rax sub_14161b030(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142052750; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x48_64 */

// 0x14161b030 sub_14161b030 (83 bytes)
// likely: the result (heuristic)
struct class_142052750 *sub_14161b030(struct class_142052750 *a1, uint64_t a2)
{
    a1->f0x48_64 = (uint64_t)&g_14201a568;
    a1->f0x38_64 = (uint64_t)&g_14201a568;
    a1->vt = (void *)&g_142052750;
    class_142051fa8__dtor((struct class_142051fa8 *)a1);
    if ((uint8_t)((uint32_t)a2 & 5) == 5) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return a1;
}

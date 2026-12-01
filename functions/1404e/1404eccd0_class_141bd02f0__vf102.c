/* class_141bd02f0::vf102 @ 0x1404eccd0
 * name: class_141bd02f0::vf102 (vtable); C name class_141bd02f0__vf102
 * 101 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404eccec sub_14058fc10
 *   0x1404eccf8 sub_140593b10
 *   0x1404ecd23 sub_1403c39d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141bb0b70 u"EngineResources.DefaultTextureCube"
 * globals:
 *   0x1424f7a88 g_1424f7a88 read|write 8
 * class: class_141bd02f0 (slot 102, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 102 of 0x141bd02f0 vtable_141bd02f0 [code]
 * interface:
 *   signature: void class_141bd02f0__vf102(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd02f0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1404eccd0 class_141bd02f0__vf102 (101 bytes)
// likely: that there is no result (heuristic)
void class_141bd02f0__vf102(struct class_141bd02f0 *this)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1424f7a88;
    if (v1 == 0) {
        *(uint64_u *)&g_1424f7a88 = sub_14058fc10(u"Engine");
        sub_140593b10();
        v1 = *(uint64_u *)&g_1424f7a88;
    }
    this->f0xc0_64 = sub_1403c39d0(v1, 0, u"EngineResources.DefaultTextureCube", 0, 0, 0, 1) /* likely */;
    return;
}

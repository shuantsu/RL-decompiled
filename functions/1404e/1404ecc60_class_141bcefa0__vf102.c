/* class_141bcefa0::vf102 @ 0x1404ecc60
 * name: class_141bcefa0::vf102 (vtable); C name class_141bcefa0__vf102
 * 101 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ecc7c sub_14058f990
 *   0x1404ecc88 sub_140593970
 *   0x1404eccb3 sub_1403c39d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141bb0ad8 u"EngineResources.DefaultTexture"
 * globals:
 *   0x1424f7a50 g_1424f7a50 read|write 8
 * class: class_141bcefa0 (slot 102, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 102 of 0x141bcefa0 vtable_141bcefa0 [code]
 *   slot 102 of 0x141bcf610 vtable_141bcf610 [code]
 *   slot 102 of 0x141bcf948 vtable_141bcf948 [code]
 *   slot 102 of 0x141bcfc80 vtable_141bcfc80 [code]
 *   slot 102 of 0x141bcffb8 vtable_141bcffb8 [code]
 * interface:
 *   signature: void class_141bcefa0__vf102(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bcefa0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x1404ecc60 class_141bcefa0__vf102 (101 bytes)
// likely: that there is no result (heuristic)
void class_141bcefa0__vf102(struct class_141bcefa0 *this)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1424f7a50;
    if (v1 == 0) {
        *(uint64_u *)&g_1424f7a50 = sub_14058f990(u"Engine");
        sub_140593970();
        v1 = *(uint64_u *)&g_1424f7a50;
    }
    this->f0xc0_64 = sub_1403c39d0(v1, 0, u"EngineResources.DefaultTexture", 0, 0, 0, 1) /* likely */;
    return;
}

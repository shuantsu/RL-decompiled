/* class_141ca4210::vf2 @ 0x140801070
 * name: class_141ca4210::vf2 (vtable); C name class_141ca4210__vf2
 * 111 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140801097 sub_1403a8120
 *   0x14080109f class_141c20438::class_141c20438
 *   0x1408010b9 sub_1403a6970
 *   0x1408010cc void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ca4210 g_141ca4210 stored
 *   0x141ca4a38 g_141ca4a38 stored
 * class: class_141ca4210 (slot 2, overrides class_141c20438::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ca4210 vtable_141ca4210 [code]
 * interface:
 *   signature: i64@rax class_141ca4210__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca4210; /* likely: a class, its layout is in types.h */

// 0x140801070 class_141ca4210__vf2 (111 bytes)
// likely: the result (heuristic)
struct class_141ca4210 *class_141ca4210__vf2(struct class_141ca4210 *this, uint8_t a2)
{
    this->vt = (void *)&g_141ca4210;
    this->class_141a62110_base.vt = (void *)&g_141ca4a38;
    sub_1403a8120(this);
    class_141c20438__ctor((struct class_141c20438 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}

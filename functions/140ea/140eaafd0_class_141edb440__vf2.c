/* class_141edb440::vf2 @ 0x140eaafd0
 * name: class_141edb440::vf2 (vtable); C name class_141edb440__vf2
 * 125 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eab005 sub_1403a8120
 *   0x140eab00d class_141eda310::class_141eda310 (2)
 *   0x140eab027 sub_1403a6970
 *   0x140eab03a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141edb440 g_141edb440 stored
 *   0x141edbc80 g_141edbc80 stored
 *   0x141edbc98 g_141edbc98 stored
 * class: class_141edb440 (slot 2, overrides class_141eda310::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141edb440 vtable_141edb440 [code]
 * interface:
 *   signature: i64@rax class_141edb440__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141edb440; /* likely: a class, its layout is in types.h; fields used here: f0x568_64 */

// 0x140eaafd0 class_141edb440__vf2 (125 bytes)
// likely: the result (heuristic)
struct class_141edb440 *class_141edb440__vf2(struct class_141edb440 *this, uint8_t a2)
{
    this->vt = (void *)&g_141edb440;
    this->class_141a62110_base.vt = (void *)&g_141edbc80;
    this->f0x568_64 = (uint64_t)&g_141edbc98;
    sub_1403a8120(this);
    class_141eda310__ctor_2((struct class_141eda310 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}

/* class_141d3da58::vf84 @ 0x140b388b0
 * name: class_141d3da58::vf84 (vtable); C name class_141d3da58__vf84
 * 114 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b388dc sub_14091e6f0
 *   0x140b388e8 sub_140921f00
 *   0x140b38913 sub_1403c39d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141d46608 u"EngineMeshes.ParticleCube"
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424ffb20 g_1424ffb20 read|write 8
 * class: class_141d3da58 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 84 of 0x141d3da58 vtable_141d3da58 [code]
 * interface:
 *   signature: void class_141d3da58__vf84(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d3da58::vf107 at 0x140b16178, through class_141d3da58::vf84 (vf84_DumpTempAllocsToFile)
 */
struct class_141d3da58; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140b388b0 class_141d3da58__vf84 (114 bytes)
// likely: that there is no result (heuristic)
void class_141d3da58__vf84(struct class_141d3da58 *this)
{
    uint64_t v1;

    if (this->f0x70_64 != 0) {
        return;
    }
    if (*(uint32_u *)&g_1423c1728 == 0) {
        v1 = *(uint64_u *)&g_1424ffb20;
        if (v1 == 0) {
            *(uint64_u *)&g_1424ffb20 = sub_14091e6f0(u"Engine");
            sub_140921f00();
            v1 = *(uint64_u *)&g_1424ffb20;
        }
        this->f0x70_64 = sub_1403c39d0(v1, 0, u"EngineMeshes.ParticleCube", 0, 0, 0, 1) /* likely */;
    }
    return;
}

/* class_141d3e178::vf84 @ 0x140ae1b80
 * name: class_141d3e178::vf84 (vtable); C name class_141d3e178__vf84
 * 116 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ae1b89 class_141d3da58::vf84
 *   0x140ae1bab sub_140afc1b0
 *   0x140ae1bb7 sub_140afe270
 *   0x140ae1be2 sub_1403c39d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141d37c00 u"EngineResources.DefaultPhysXParSys"
 * globals:
 *   0x142508cd8 g_142508cd8 read|write 8
 * class: class_141d3e178 (slot 84, overrides class_141d3da58::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141d3e178 vtable_141d3e178 [code]
 * interface:
 *   signature: void class_141d3e178__vf84(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d3e178::vf107 at 0x140ad7850, through class_141d3e178::vf84 (vf84_DumpTempAllocsToFile)
 * virtual caller (likely): class_141d3da58::vf107 at 0x140b16178, through class_141d3da58::vf84 (vf84_DumpTempAllocsToFile)
 */
struct class_141d3e178; /* likely: a class, its layout is in types.h; fields used here: f0x98_64 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140ae1b80 class_141d3e178__vf84 (116 bytes)
// likely: that there is no result (heuristic)
void class_141d3e178__vf84(struct class_141d3e178 *this)
{
    uint64_t v1;

    class_141d3da58__vf84((struct class_141d3da58 *)this);
    if (this->f0x98_64 == 0) {
        v1 = *(uint64_u *)&g_142508cd8;
        if (v1 == 0) {
            *(uint64_u *)&g_142508cd8 = sub_140afc1b0(u"Engine");
            sub_140afe270();
            v1 = *(uint64_u *)&g_142508cd8;
        }
        this->f0x98_64 = sub_1403c39d0(v1, 0, u"EngineResources.DefaultPhysXParSys", 0, 0, 0, 1) /* likely */;
    }
    return;
}

/* class_141b8d640::vf87 @ 0x140453bc0
 * name: class_141b8d640::vf87 (vtable); C name class_141b8d640__vf87
 * 83 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140453bfa sub_140324c10
 * tail calls:
 *   class_141b8be28::vf87
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8d640 (slot 87, overrides class_141b8be28::vf87) [likely]
 * vtable slots:
 *   slot 87 of 0x141b8d640 vtable_141b8d640 [code]
 * interface:
 *   signature: void class_141b8d640__vf87(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b8be28::vf18 at 0x1404b81ec, through class_141b8be28::vf87 (vf87_DumpTempAllocsToFile)
 */
struct class_141b8d640; /* likely: a class, its layout is in types.h; fields used here: f0x28c_64, f0x2a0_64, f0x2a8_32, f0x2ac_32 */

// 0x140453bc0 class_141b8d640__vf87 (83 bytes)
// likely: that there is no result (heuristic)
void class_141b8d640__vf87(struct class_141b8d640 *this)
{
    uint64_t v1;

    this->f0x28c_64 = 0;
    this->f0x2a8_32 = 0;
    if (this->f0x2ac_32 != 0) {
        this->f0x2ac_32 = 0;
        v1 = this->f0x2a0_64;
        if (v1 != 0) {
            this->f0x2a0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    class_141b8be28__vf87((struct class_141b8be28 *)this); return;
}

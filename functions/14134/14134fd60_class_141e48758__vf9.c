/* class_141e48758::vf9 @ 0x14134fd60
 * name: class_141e48758::vf9 (vtable); C name class_141e48758__vf9
 * 67 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134fd79 CoTaskMemFree (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e48758 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x141e48758 vtable_141e48758 [code]
 * interface:
 *   signature: void class_141e48758__vf9(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e48758; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_32, f0x24_32, f0x28_32 */

// 0x14134fd60 class_141e48758__vf9 (67 bytes)
// likely: that there is no result (heuristic)
void class_141e48758__vf9(struct class_141e48758 *this)
{
    uint64_t v1;

    this->f0x28_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        CoTaskMemFree(v1) /* likely */;
        this->f0x18_64 = 0;
    }
    this->f0x10_64 = 0;
    this->f0x20_32 = 7;
    this->f0x24_32 = 1;
    return;
}

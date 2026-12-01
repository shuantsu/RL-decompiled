/* class_142098900::vf5 @ 0x14189aa30
 * name: class_142098900::vf5 (vtable); C name class_142098900__vf5
 * 95 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14189aa39 class_142093a48::vf98
 *   0x14189aa77 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142098900 (slot 5, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 5 of 0x142098900 vtable_142098900 [code]
 * interface:
 *   signature: void class_142098900__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142098900; /* likely: a class, its layout is in types.h; fields used here: f0x160_64, f0x168_64, f0x1a8_64, f0x1b0_64 */

struct s_1418701c0_1; /* likely: accessed elsewhere (types.h) */

// 0x14189aa30 class_142098900__vf5 (95 bytes)
// likely: that there is no result (heuristic)
void class_142098900__vf5(struct class_142098900 *this, struct s_1418701c0_1 *a2)
{
    uint64_t v1;

    class_142093a48__vf98((struct class_142093a48 *)this, a2);
    v1 = this->f0x160_64;
    if (this->f0x168_64 != 0) {
        this->f0x1a8_64 = v1;
        v1 = this->f0x168_64;
    } else {
        this->f0x1a8_64 = 0;
    }
    this->f0x1b0_64 = v1;
    this->vt->vf118(this) /* likely */;
    this->vt->vf119(this) /* likely */; return;
}

/* class_141c3c118::vf56 @ 0x1400c7cb0
 * name: class_141c3c118::vf56 (vtable); C name class_141c3c118__vf56
 * 67 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x1400c7cd9 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x1400c7cb0: likely: the text leaves out a computation its likely facts hide: add at 0x1400c7ce3 from add at 0x1400c7ce3 (a likely result or argument list); taken back: the likely argument lists of the calls at 0x1400c7cd9
 * class: class_141c3c118 (slot 56, introduced)
 * vtable slots:
 *   slot 56 of 0x141c3c118 vtable_141c3c118 [code]
 * interface:
 *   signature: void class_141c3c118__vf56(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c3c118::vf57 at 0x1405f7d53, through class_141c3c118::vf56
 */
struct class_141c3c118; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

// 0x1400c7cb0 class_141c3c118__vf56 (67 bytes)
// likely: that there is no result (heuristic)
void class_141c3c118__vf56(struct class_141c3c118 *this, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    if (a3 != 0) {
        for (;;) {
            ((fn_t)(uint64_t)this->vt->vf55_DumpTempAllocsToFile)(this, a2);
            v1 = this->f0x38_64;
            if (a3 != v1) {
                a2 = a2 + v1;
                a3 = a3 - v1;
            } else {
                break;
            }
        }
    }
    return;
}

/* class_142010438::vf10 @ 0x1413c2f30
 * name: class_142010438::vf10 (vtable); C name class_142010438__vf10
 * 157 bytes, 11 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c2f52 fflush (import)
 *   0x1413c2f6d fread (import)
 *   0x1413c2f79 _errno (import)
 *   0x1413c2f8a _errno (import)
 *   0x1413c2f94 _errno (import)
 *   0x1413c2f9e _errno (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142010438 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x142010438 vtable_142010438 [code]
 * interface:
 *   signature: void class_142010438__vf10(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010438; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x2c_32, f0x30_32 */

// 0x1413c2f30 class_142010438__vf10 (157 bytes)
// likely: that there is no result (heuristic)
void class_142010438__vf10(struct class_142010438 *this, uint64_t a2, int32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (this->f0x30_32 >= 2) {
        fflush(this->f0x20_64) /* likely */;
    }
    v1 = this->f0x20_64;
    this->f0x30_32 = 1;
    if ((int32_t)fread(a2, 1, (int64_t)a3, v1) /* likely */ >= a3) {
        return;
    }
    if (*(uint32_u *)_errno() /* likely */ != 2) {
        if (*(uint32_u *)_errno() /* likely */ != 13) {
            if (*(uint32_u *)_errno() /* likely */ != 1) {
                v2 = (uint32_t)(*(uint32_u *)_errno() /* likely */ == 28) + 4099;
                this->f0x2c_32 = v2;
                return;
            }
        }
        v2 = 4098;
    } else {
        v2 = 4097;
    }
    this->f0x2c_32 = v2;
    return;
}

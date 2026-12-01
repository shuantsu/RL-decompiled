/* class_142051b00::vf0 @ 0x1416375c0
 * name: class_142051b00::vf0 (vtable); C name class_142051b00__vf0
 * 103 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141637602 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051b00 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x142051b00 vtable_142051b00 [code]
 * interface:
 *   signature: void class_142051b00__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051b00; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64 */

// 0x1416375c0 class_142051b00__vf0 (103 bytes)
// likely: that there is no result (heuristic)
void class_142051b00__vf0(struct class_142051b00 *this, uint64_t a2, fn_t a3)
{
    uint64_t v1, v2;
    void *v3;

    v1 = this->f0x30_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)(this->f0x28_64 + (v2 << 3));
        if (*(uint64_u *)v3 != 0) {
            a3(a2, v3) /* likely */;
        }
        v2 = v2 + 1;
    } while (v2 < v1);
    return;
}

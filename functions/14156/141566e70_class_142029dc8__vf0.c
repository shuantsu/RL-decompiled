/* class_142029dc8::vf0 @ 0x141566e70
 * name: class_142029dc8::vf0 (vtable); C name class_142029dc8__vf0
 * 151 bytes, 10 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141566e93 sub_141637630
 *   0x141566ea6 (indirect)
 *   0x141566eb6 (indirect)
 *   0x141566ee2 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142029dc8 (slot 0, overrides sub_141637630) [likely]
 * vtable slots:
 *   slot 0 of 0x142029dc8 vtable_142029dc8 [code]
 * interface:
 *   signature: void class_142029dc8__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142029dc8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x50_64, f0x58_64, f0x60_64 */

// 0x141566e70 class_142029dc8__vf0 (151 bytes)
// likely: that there is no result (heuristic)
void class_142029dc8__vf0(struct class_142029dc8 *this, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    void *v3;

    sub_141637630((struct class_142051b18 *)this, a2, a3);
    if (this->f0x40_64 != 0) {
        ((fn_t)a3)(a2, (void *)this + 64) /* likely */;
    }
    if (this->f0x50_64 != 0) {
        ((fn_t)a3)(a2, (void *)this + 80) /* likely */;
    }
    v1 = this->f0x60_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)(this->f0x58_64 + (v2 << 3));
        if (*(uint64_u *)v3 != 0) {
            ((fn_t)a3)(a2, v3) /* likely */;
        }
        v2 = v2 + 1;
    } while (v2 < v1);
    return;
}

/* class_142027bc0::vf0 @ 0x141566940
 * name: class_142027bc0::vf0 (vtable); C name class_142027bc0__vf0
 * 81 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141566958 sub_141637990
 *   0x14156696d (indirect)
 *   0x14156697f (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142027bc0 (slot 0, overrides class_142051c98::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x142027bc0 vtable_142027bc0 [code]
 * interface:
 *   signature: void class_142027bc0__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142027bc0; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64, f0x100_64 */

// 0x141566940 class_142027bc0__vf0 (81 bytes)
// likely: that there is no result (heuristic)
void class_142027bc0__vf0(struct class_142027bc0 *this, uint64_t a2, uint64_t a3)
{
    sub_141637990(this, a2, a3);
    if (this->f0xf8_64 != 0) {
        ((fn_t)a3)(a2, (void *)this + 248) /* likely */;
    }
    if (this->f0x100_64 != 0) {
        ((fn_t)a3)(a2, (void *)this + 256) /* likely */;
    }
    return;
}

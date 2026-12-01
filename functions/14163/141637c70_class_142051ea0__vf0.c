/* class_142051ea0::vf0 @ 0x141637c70
 * name: class_142051ea0::vf0 (vtable); C name class_142051ea0__vf0
 * 97 bytes, 4 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141637cb1 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051ea0 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x142051ea0 vtable_142051ea0 [code]
 * interface:
 *   signature: void class_142051ea0__vf0(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051ea0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64 */

// 0x141637c70 class_142051ea0__vf0 (97 bytes)
// likely: that there is no result (heuristic)
void class_142051ea0__vf0(struct class_142051ea0 *this)
{
    uint64_t v1;
    void *v2;

    if (this->f0x48_64 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(this->f0x40_64 + (v1 << 3));
            VCALL(v2, 0)(v2) /* likely */;
            v1 = v1 + 1;
        } while (v1 < this->f0x48_64);
    }
    return;
}

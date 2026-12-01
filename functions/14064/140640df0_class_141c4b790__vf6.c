/* class_141c4b790::vf6 @ 0x140640df0
 * name: class_141c4b790::vf6 (vtable); C name class_141c4b790__vf6
 * 73 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140640e1b (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c4b790 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x141c4b790 vtable_141c4b790 [code]
 * interface:
 *   signature: void class_141c4b790__vf6(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b790; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32 */

// 0x140640df0 class_141c4b790__vf6 (73 bytes)
// likely: that there is no result (heuristic)
void class_141c4b790__vf6(struct class_141c4b790 *this)
{
    uint64_t v1;
    int32_t v2, v4;
    void *v3;

    if ((int32_t)this->f0x18_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0x10_64);
            VCALL(v3, 6)(v3) /* likely */;
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x18_32);
    }
    return;
}

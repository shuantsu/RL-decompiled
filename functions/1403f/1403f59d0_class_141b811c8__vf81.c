/* class_141b811c8::vf81 @ 0x1403f59d0
 * name: class_141b811c8::vf81 (vtable); C name class_141b811c8__vf81
 * 103 bytes, 7 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f59dd class_141b80ed0::vf81
 *   0x1403f5a13 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b811c8 (slot 81, overrides class_141b80ed0::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141b811c8 vtable_141b811c8 [code]
 * interface:
 *   signature: void class_141b811c8__vf81(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b811c8; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64, f0xc0_32 */

// 0x1403f59d0 class_141b811c8__vf81 (103 bytes)
// likely: that there is no result (heuristic)
void class_141b811c8__vf81(struct class_141b811c8 *this)
{
    uint64_t v1;
    int32_t v2, v4;
    void *v3;

    class_141b80ed0__vf81((struct class_141b80ed0 *)this);
    if ((int32_t)this->f0xc0_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + this->f0xb8_64);
        if (v3 != NULL) {
            VCALL(v3, 81)(v3) /* likely */;
        }
        v4 = v2 + 1;
        v1 = v1 + 8;
        v2 = v4;
    } while (v2 < (int32_t)this->f0xc0_32);
    return;
}

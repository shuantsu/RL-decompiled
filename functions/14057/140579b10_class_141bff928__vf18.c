/* class_141bff928::vf18 @ 0x140579b10
 * name: class_141bff928::vf18 (vtable); C name class_141bff928__vf18
 * 103 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140579b1d sub_1405c0cc0
 *   0x140579b28 (indirect)
 *   0x140579b53 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bff928 (slot 18, overrides sub_1405c0cc0; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 18 of 0x141bff928 vtable_141bff928 [code]
 *   slot 18 of 0x141bfffd0 vtable_141bfffd0 [code]
 *   slot 18 of 0x141c00678 vtable_141c00678 [code]
 * interface:
 *   signature: void class_141bff928__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bff928; /* likely: a class, its layout is in types.h; fields used here: f0x290_64, f0x298_32 */

// 0x140579b10 class_141bff928__vf18 (103 bytes)
// likely: that there is no result (heuristic)
void class_141bff928__vf18(struct class_141bff928 *this, void *a2)
{
    uint64_t v1;
    int32_t v2, v4;
    void *v3;

    sub_1405c0cc0((struct class_141b7eaa0 *)this, a2);
    this->vt->vf212(this) /* likely */;
    if ((int32_t)this->f0x298_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + this->f0x290_64);
        if (v3 != NULL) {
            VCALL(v3, 212)(v3) /* likely */;
        }
        v4 = v2 + 1;
        v1 = v1 + 8;
        v2 = v4;
    } while (v2 < (int32_t)this->f0x298_32);
    return;
}

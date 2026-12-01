/* class_141d43648::vf18 @ 0x140aff880
 * name: class_141d43648::vf18 (vtable); C name class_141d43648__vf18
 * 113 bytes, 10 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aff8d6 (indirect)
 * tail calls:
 *   sub_1403b22b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d43648 (slot 18, overrides sub_1403b22b0) [likely]
 * vtable slots:
 *   slot 18 of 0x141d43648 vtable_141d43648 [code]
 * interface:
 *   signature: void class_141d43648__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d43648; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x74_32, f0x78_32 */

// 0x140aff880 class_141d43648__vf18 (113 bytes)
// likely: that there is no result (heuristic)
void class_141d43648__vf18(struct class_141d43648 *this, void *a2)
{
    uint32_t v1, v3, v4;
    int32_t v2;
    void *v5;

    v1 = this->f0x74_32;
    if (v1 < 251) {
        v2 = v1;
    } else {
        this->f0x74_32 = 250;
        v2 = 250;
    }
    v3 = this->f0x78_32;
    if ((int32_t)v3 > v2) {
        if (v3 < 251) {
            v4 = v3;
        } else {
            this->f0x78_32 = 250;
            v4 = 250;
        }
        this->f0x74_32 = v4;
    }
    v5 = (void *)this->f0x40_64;
    if (v5 != NULL && *(uint64_u *)a2 != 0) {
        VCALL(v5, 18)(v5) /* likely */;
    }
    sub_1403b22b0(this); return;
}

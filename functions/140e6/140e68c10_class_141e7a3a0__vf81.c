/* class_141e7a3a0::vf81 @ 0x140e68c10
 * name: class_141e7a3a0::vf81 (vtable); C name class_141e7a3a0__vf81
 * 107 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e68c1c (indirect)
 *   0x140e68c39 sub_14039d920
 *   0x140e68c58 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141e7a3a0 (slot 81, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 81 of 0x141e7a3a0 vtable_141e7a3a0 [code]
 *   slot 81 of 0x141e7a6d0 vtable_141e7a6d0 [code]
 * interface:
 *   signature: void class_141e7a3a0__vf81(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e7a3a0; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x84_32 */

// 0x140e68c10 class_141e7a3a0__vf81 (107 bytes)
// likely: that there is no result (heuristic)
void class_141e7a3a0__vf81(struct class_141e7a3a0 *this)
{
    uint128_t v1;
    void *v2;

    this->vt->vf83(this) /* likely */;
    if (this->f0x78_64 != 0) {
        v1 = v_fconvert32to64x2((uint64_t)this->f0x84_32);
        if (!(as_f64((uint64_t)sub_14039d920()) - as_f64((uint64_t)v1) > 1.0)) {
            v2 = (void *)this->f0x78_64;
            if ((uint32_t)VCALL(v2, 16)(v2) /* likely */ == 1) {
                return;
            }
        }
        this->vt->vf93(this) /* likely */; return;
    }
    return;
}

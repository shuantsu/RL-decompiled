/* class_141c4b790::vf1 @ 0x140647d80
 * name: class_141c4b790::vf1 (vtable); C name class_141c4b790__vf1
 * 159 bytes, 12 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140647d99 sub_140643d90
 *   0x140647dc4 sub_14054d3e0
 *   0x140647de3 (indirect)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c4b790 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141c4b790 vtable_141c4b790 [code]
 * interface:
 *   signature: void class_141c4b790__vf1(i64 a0@rcx, v128 a1@xmm1, i32 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c4b790::vf2 at 0x140645426, through class_141c4b790::vf1 (vf1__purecall)
 */
struct class_141c4b790; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x20_32, f0x24_32 */

// 0x140647d80 class_141c4b790__vf1 (159 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void class_141c4b790__vf1(struct class_141c4b790 *this, uint128_t a2, uint32_t a3)
{
    int32_t v1, v3, v5, v6;
    uint64_t v2;
    void *v4;

    sub_140643d90(this, a2);
    if (this->f0x24_32 != 0) {
        return;
    }
    if ((int32_t)this->f0x20_32 < 1) {
        this->f0x20_32 = 1;
        return;
    }
    v1 = 0;
    do {
        if (v1 >= 1) {
            sub_14054d3e0();
        }
        if ((int32_t)this->f0x18_32 < 1) goto continue_b8;
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + this->f0x10_64);
            VCALL(v4, 1)(v4, a2, a3) /* likely */;
            v5 = v3 + 1;
            v2 = v2 + 8;
            v3 = v5;
        } while (v3 < (int32_t)this->f0x18_32);
    continue_b8:
        v6 = v1 + 1;
        v1 = v6;
    } while (v1 < (int32_t)this->f0x20_32);
    this->f0x20_32 = 1;
    return;
}

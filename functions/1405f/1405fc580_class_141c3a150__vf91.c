/* class_141c3a150::vf91 @ 0x1405fc580
 * name: class_141c3a150::vf91 (vtable); C name class_141c3a150__vf91
 * 160 bytes, 8 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405fc58d class_141c34138::vf91
 *   0x1405fc597 sub_1405ff2f0
 *   0x1405fc5f3 sub_140324c10
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c3a150 (slot 91, introduced)
 * vtable slots:
 *   slot 91 of 0x141c3a150 vtable_141c3a150 [code]
 * interface:
 *   signature: void class_141c3a150__vf91(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3a150; /* likely: a class, its layout is in types.h; fields used here: f0x158_64, f0x160_32 */

// 0x1405fc580 class_141c3a150__vf91 (160 bytes)
// likely: that there is no result (heuristic)
void class_141c3a150__vf91(struct class_141c3a150 *this)
{
    int32_t v1;
    uint64_t v2, v3, v4, v6;
    void *v5;

    class_141c34138__vf91((struct class_141c34138 *)this);
    sub_1405ff2f0(this, 0);
    v1 = this->f0x160_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = this->f0x158_64 + v2;
        *(uint64_u *)(v4 + 16) = 0;
        *(uint64_u *)(v4 + 24) = 0;
        *(uint32_u *)(v4 + 8) = 0;
        v5 = (void *)(v4 + 12);
        if (*(uint32_u *)v5 == 0) goto continue_b5;
        *(uint32_u *)v5 = 0;
        v6 = *(uint64_u *)v4;
        if (v6 != 0) {
            *(uint64_u *)v4 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    continue_b5:
        v2 = v2 + 48;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}

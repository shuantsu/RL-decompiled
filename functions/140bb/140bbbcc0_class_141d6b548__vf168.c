/* class_141d6b548::vf168 @ 0x140bbbcc0
 * name: class_141d6b548::vf168 (vtable); C name class_141d6b548__vf168
 * 52 bytes, 6 blocks, 14 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d6b548 (slot 168, overrides class_141b84838::vf168; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 168 of 0x141d6b548 vtable_141d6b548 [code]
 *   slot 168 of 0x141d6baf8 vtable_141d6baf8 [code]
 *   slot 168 of 0x141d6c0a8 vtable_141d6c0a8 [code]
 *   slot 168 of 0x141d6c658 vtable_141d6c658 [code]
 * interface:
 *   signature: i64@rax class_141d6b548__vf168(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b84838::vf138 at 0x140419fb3, through class_141b84838::vf168
 */
struct class_141d6b548; /* likely: a class, its layout is in types.h; fields used here: f0x260_64, f0x268_32, f0x290_64 */

// 0x140bbbcc0 class_141d6b548__vf168 (52 bytes)
// likely: the result (heuristic)
uint64_t class_141d6b548__vf168(struct class_141d6b548 *this, uint64_t a2)
{
    uint64_t v1;
    void *v2;

    if ((int32_t)this->f0x268_32 > (int32_t)a2) {
        v1 = *(uint64_u *)(this->f0x260_64 + ((int64_t)(int32_t)a2 << 3));
        if (v1 != 0) {
            return v1;
        }
    }
    v2 = (void *)this->f0x290_64;
    if (v2 == NULL) {
        return 0;
    }
    return VCALL(v2, 80)(v2, a2) /* likely */;
}

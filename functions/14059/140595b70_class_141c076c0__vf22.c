/* class_141c076c0::vf22 @ 0x140595b70
 * name: class_141c076c0::vf22 (vtable); C name class_141c076c0__vf22
 * 55 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140595b9c (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c076c0 (slot 22, overrides sub_1403b2190; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 22 of 0x141c076c0 vtable_141c076c0 [code]
 *   slot 22 of 0x141c079d0 vtable_141c079d0 [code]
 *   slot 22 of 0x141c94ce8 vtable_141c94ce8 [code]
 *   slot 22 of 0x141cd6df0 vtable_141cd6df0 [code]
 *   slot 22 of 0x141d5eb78 vtable_141d5eb78 [code]
 * interface:
 *   signature: void class_141c076c0__vf22(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c076c0; /* likely: a class, its layout is in types.h */

// 0x140595b70 class_141c076c0__vf22 (55 bytes)
// likely: that there is no result (heuristic)
void class_141c076c0__vf22(struct class_141c076c0 *this)
{
    void *v1;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint64_t local_10;

    local_1c = 16;
    local_28 = 0;
    local_20 = 0;
    local_10 = 0;
    v1 = (void *)(uint64_t)this->vt;
    local_18 = 0xffffffff;
    ((struct class_141c076c0_vtbl *)v1)->vf18(this, &local_28) /* likely */;
    return;
}

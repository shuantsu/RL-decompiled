/* class_1420738e0::vf2 @ 0x141773920
 * name: class_1420738e0::vf2 (vtable); C name class_1420738e0__vf2
 * 83 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fba53
 * calls:
 *   0x141773946 sub_141773420
 *   0x14177395b (indirect)
 *   0x141773962 sub_1417734d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420738e0 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x1420738e0 vtable_1420738e0 [code]
 * interface:
 *   signature: void class_1420738e0__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420738e0::vf0 at 0x141773669, through class_1420738e0::vf2
 * virtual caller (likely): class_1420738e0::vf1 at 0x141773891, through class_1420738e0::vf2
 */
struct class_1420738e0; /* likely: a class, its layout is in types.h; fields used here: f0x8080_64 */

// 0x141773920 class_1420738e0__vf2 (83 bytes)
// likely: that there is no result (heuristic)
void class_1420738e0__vf2(struct class_1420738e0 *this)
{
    void *v1, *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (void *)this + 0x80c8;
    sub_141773420(v1);
    v2 = (void *)this->f0x8080_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2) /* likely */;
    }
    sub_1417734d0(v1);
    return;
}

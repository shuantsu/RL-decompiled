/* class_142029c10::vf24 @ 0x14157cad0
 * name: class_142029c10::vf24 (vtable); C name class_142029c10__vf24
 * 30 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157cae3 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_142029c10 (slot 24, overrides sub_14157ca90) [likely]
 * vtable slots:
 *   slot 24 of 0x142029c10 vtable_142029c10 [code]
 * interface:
 *   signature: void class_142029c10__vf24(i64 a0@rcx)  [parameters likely, at least these (an indirect call may also read rdx, r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142029c10; /* likely: a class, its layout is in types.h */

// 0x14157cad0 class_142029c10__vf24 (30 bytes)
// likely: that there is no result (heuristic)
void class_142029c10__vf24(struct class_142029c10 *this)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    void *v1;
    uint64_t local_18;

    v1 = (void *)(uint64_t)this->vt;
    local_18 = 0;
    ((struct class_142029c10_vtbl *)v1)->vf25(this, rdx, r8, 0) /* likely */;
    return;
}

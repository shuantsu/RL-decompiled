/* sub_140cf5120 @ 0x140cf5120
 * 92 bytes, 8 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf5145 (indirect)
 *   0x140cf5153 (indirect)
 *   0x140cf5162 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dfda10 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140cf5120(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfda10; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x48_64 */

// 0x140cf5120 sub_140cf5120 (92 bytes)
// likely: that there is no result (heuristic)
void sub_140cf5120(struct class_141dfda10 *this, void *a2)
{
    void *v1, *v2;

    v1 = (void *)this->f0x18_64;
    if (v1 != NULL && (uint64_t)v1 != (uint64_t)this + 32) {
        VCALL(v1, 2)(v1) /* likely */;
    }
    if (a2 != NULL) {
        VCALL(a2, 1)(a2) /* likely */;
    }
    v2 = (void *)this->f0x48_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2) /* likely */;
    }
    this->f0x48_64 = (uint64_t)a2;
    this->f0x18_64 = (uint64_t)this + 32;
    return;
}

/* sub_141596b90 @ 0x141596b90
 * 93 bytes, 8 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141596bb5 (indirect)
 *   0x141596bc8 (indirect)
 *   0x141596bdf (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dfda10 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141596b90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfda10; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x48_64 */

struct class_14200e958; /* likely: a class, its layout is in types.h */

// 0x141596b90 sub_141596b90 (93 bytes)
// likely: that there is no result (heuristic)
void sub_141596b90(struct class_141dfda10 *this, struct class_14200e958 *a2)
{
    struct class_14200e958 *v1, *v3;
    void *v2;

    v1 = (struct class_14200e958 *)this->f0x18_64;
    if (v1 != NULL) {
        if ((uint64_t)v1 != (uint64_t)this + 32) {
            v1->vt->vf2(v1) /* likely */;
        }
    }
    this->f0x18_64 = (uint64_t)a2;
    v2 = (void *)this->f0x48_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2) /* likely */;
    }
    this->f0x48_64 = 0;
    v3 = (struct class_14200e958 *)this->f0x18_64;
    if (v3 != NULL) {
        v3->vt->vf1(v3) /* likely */;
    }
    return;
}

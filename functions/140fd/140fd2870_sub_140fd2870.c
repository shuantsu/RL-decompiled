/* sub_140fd2870 @ 0x140fd2870
 * 148 bytes, 15 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd28e2 (indirect)
 *   0x140fd28ec void AK::MemoryMgr::Free(int, void*)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a368 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140fd2870(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a368; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0x78_64 */

struct class_141f1a348; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140fd2870 sub_140fd2870 (148 bytes)
void sub_140fd2870(struct class_141f1a368 *this)
{
    struct class_141f1a348 *v1, *v2, *v3, *v4, *v5;
    uint64_t v6;

    v1 = (struct class_141f1a348 *)this->f0x68_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct class_141f1a348 *)this->f0x78_64;
    if (v2 == NULL) {
        this->f0x68_64 = 0;
        return;
    }
    v3 = v2;
    v4 = NULL;
    while (v3 != v1) {
        v5 = (struct class_141f1a348 *)v3->f0x8_64;
        if (v5 == NULL) {
            this->f0x68_64 = (uint64_t)v5;
            return;
        }
        v4 = v3;
        v3 = v5;
    }
    v6 = v3->f0x8_64;
    if (v3 != v2) {
        v4->f0x8_64 = v6;
    } else {
        this->f0x78_64 = v6;
    }
    if ((uint64_t)v3 == this->f0x70_64) {
        this->f0x70_64 = (uint64_t)v4;
    }
    if (v3 != NULL) {
        v3->vt->vf0_deleting_dtor(v3, 0, v1, v2) /* likely */;
        AK__MemoryMgr__Free(5) /* likely */;
    }
    this->f0x68_64 = 0;
    return;
}

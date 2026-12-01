/* class_14204bb88::vf3 @ 0x1415fdf40
 * name: class_14204bb88::vf3 (vtable); C name class_14204bb88__vf3
 * 40 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fdf59 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14204bb88 (slot 3, overrides sub_1416558d0) [likely]
 * vtable slots:
 *   slot 3 of 0x14204bb88 vtable_14204bb88 [code]
 * interface:
 *   signature: i64@rax class_14204bb88__vf3(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14204bb88; /* likely: a class, its layout is in types.h */

// 0x1415fdf40 class_14204bb88__vf3 (40 bytes)
// likely: the result; parameter a3, a4 (heuristic)
void *class_14204bb88__vf3(struct class_14204bb88 *this, void *a2, uint64_t a3, uint64_t a4)
{
    this->vt->vf14(this, a3 + 16, a4, 0) /* likely */;
    *(uint8_t *)a2 = 1;
    return a2;
}

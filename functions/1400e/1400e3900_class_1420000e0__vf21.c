/* class_1420000e0::vf21 @ 0x1400e3900
 * name: class_1420000e0::vf21 (vtable); C name class_1420000e0__vf21
 * 49 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400e3913 (indirect)
 * tail calls:
 *   sub_1400e2d00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420000e0 (slot 21, introduced)
 * vtable slots:
 *   slot 21 of 0x1420000e0 vtable_1420000e0 [code]
 * interface:
 *   signature: void class_1420000e0__vf21(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused))  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

struct class_1420000e0; /* likely: a class, its layout is in types.h */

// 0x1400e3900 class_1420000e0__vf21 (49 bytes)
// likely: that there is no result (heuristic)
void class_1420000e0__vf21(struct class_1420000e0 *this, void *a2, void *a3, struct s_14009f190_1 *a4, uint64_t a5)
{
    sub_1400e2d00(this->vt->vf22(this) /* likely */, a2, a3, a4, a5); return;
}

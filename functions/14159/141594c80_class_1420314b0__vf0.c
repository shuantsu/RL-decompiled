/* class_1420314b0::vf0 @ 0x141594c80
 * name: class_1420314b0::vf0 (vtable); C name class_1420314b0__vf0
 * 78 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141594c98 class_142030630::vf0
 *   0x141594cab (indirect)
 * tail calls:
 *   sub_141594b50
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420314b0 (slot 0, overrides class_14202fc78::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x1420314b0 vtable_1420314b0 [code]
 * interface:
 *   signature: void class_1420314b0__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141594a70_1; /* likely: accessed elsewhere (types.h) */

struct class_1420314b0; /* likely: a class, its layout is in types.h; fields used here: f0x78_64 */

// 0x141594c80 class_1420314b0__vf0 (78 bytes)
// likely: that there is no result (heuristic)
void class_1420314b0__vf0(struct class_1420314b0 *this, struct s_141594a70_1 *a2, uint64_t a3)
{
    class_142030630__vf0((struct class_142030630 *)this, a2, a3);
    if (this->f0x78_64 != 0) {
        ((fn_t)a3)(a2, (void *)this + 120) /* likely */;
    }
    sub_141594b50((void *)this + 128, a2, a3); return;
}

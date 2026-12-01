/* class_141e342d0::vf80 @ 0x140d98590
 * name: class_141e342d0::vf80 (vtable); C name class_141e342d0__vf80
 * 79 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d98599 class_141b84018::vf80
 *   0x140d985a4 (indirect)
 *   0x140d985bb sub_140da6e00
 *   0x140d985cd sub_140d97d30
 * tail calls:
 *   sub_140d9b7e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e342d0 (slot 80, overrides class_141b84018::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141e342d0 vtable_141e342d0 [code]
 * interface:
 *   signature: void class_141e342d0__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e342d0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x118_64 */

struct s_140da6e00_0; /* likely: accessed elsewhere (types.h) */

struct s_140d97d30_0; /* likely: accessed elsewhere (types.h) */

// 0x140d98590 class_141e342d0__vf80 (79 bytes)
// likely: that there is no result (heuristic)
void class_141e342d0__vf80(struct class_141e342d0 *this)
{
    struct s_140d97d30_0 *v1;

    class_141b84018__vf80((struct class_141b84018 *)this);
    this->vt->vf35(this) /* likely */;
    if (this->f0x118_64 == 0) {
        v1 = (struct s_140d97d30_0 *)sub_140da6e00(this->f0x90_64);
        this->f0x118_64 = (uint64_t)v1;
        sub_140d97d30(v1, this);
    }
    sub_140d9b7e0(this); return;
}

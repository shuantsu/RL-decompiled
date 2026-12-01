/* class_142072ed0::vf1 @ 0x141771170
 * name: class_142072ed0::vf1 (vtable); C name class_142072ed0__vf1
 * 92 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14177118b sub_141770660
 *   0x1417711a7 sub_141771620
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142072ed0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x142072ed0 vtable_142072ed0 [code]
 * interface:
 *   signature: void class_142072ed0__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142072ed0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_141770660_0; /* likely: accessed elsewhere (types.h) */

// 0x141771170 class_142072ed0__vf1 (92 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void class_142072ed0__vf1(struct class_142072ed0 *this, struct s_141770660_0 *a2, uint64_t a3)
{
    void *v1;

    if ((uint8_t)sub_141770660(a2) != 0) {
        sub_141771620(this);
        v1 = (void *)(uint64_t)this->vt;
        this->f0x8_64 = (uint64_t)a2;
        ((struct class_142072ed0_vtbl *)v1)->vf7(this, a3) /* likely */; return;
    }
    return;
}

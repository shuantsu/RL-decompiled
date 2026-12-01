/* class_141ebaac8::vf104 @ 0x140f16080
 * name: class_141ebaac8::vf104 (vtable); C name class_141ebaac8__vf104
 * 52 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f16097 sub_1403378d0
 *   0x140f160a2 sub_140f156d0
 * tail calls:
 *   class_141e67020::vf104
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ebaac8 (slot 104, overrides class_141e67020::vf104) [likely]
 * vtable slots:
 *   slot 104 of 0x141ebaac8 vtable_141ebaac8 [code]
 * interface:
 *   signature: void class_141ebaac8__vf104(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c79d88::vf79 at 0x1406e5afe, through class_141c79d88::vf104
 * virtual caller (likely): class_141c79d88::vf79 at 0x1406e5ba8, through class_141c79d88::vf104
 */
struct class_141ebaac8; /* likely: a class, its layout is in types.h; fields used here: f0x570_64 */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f156d0_1; /* likely: accessed elsewhere (types.h) */

// 0x140f16080 class_141ebaac8__vf104 (52 bytes)
// likely: that there is no result (heuristic)
void class_141ebaac8__vf104(struct class_141ebaac8 *this)
{
    struct s_1403378d0_0 *v1;

    v1 = (struct s_1403378d0_0 *)this->f0x570_64;
    if (v1 != NULL) {
        sub_140f156d0(this, sub_1403378d0(v1, 0));
    }
    class_141e67020__vf104((struct class_141e67020 *)this); return;
}

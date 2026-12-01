/* class_1420a5538::vf0 @ 0x141962d70
 * name: class_1420a5538::vf0 (vtable); C name class_1420a5538__vf0
 * 24 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14195c6c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a5538 (slot 0, overrides _purecall) [likely]
 * vtable slots:
 *   slot 0 of 0x1420a5538 vtable_1420a5538 [code]
 * interface:
 *   signature: void class_1420a5538__vf0(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5538; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_64, f0x40_32 */

struct s_14195c6c0_1; /* likely: accessed elsewhere (types.h) */

// 0x141962d70 class_1420a5538__vf0 (24 bytes)
// likely: that there is no result (heuristic)
void class_1420a5538__vf0(struct class_1420a5538 *this)
{
    struct s_14195c6c0_1 *v1;

    v1 = (struct s_14195c6c0_1 *)this->f0x20_64;
    this->f0x40_32 = this->f0x40_32 | 1;
    sub_14195c6c0(this->f0x8_64 + 296, v1); return;
}

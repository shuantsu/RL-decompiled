/* class_1420533e0::vf17 @ 0x141642690
 * name: class_1420533e0::vf17 (vtable); C name class_1420533e0__vf17
 * 83 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416426a3 (indirect)
 *   0x1416426ac sub_141628bc0
 *   0x1416426be sub_14138f2b0
 *   0x1416426d0 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420533e0 (slot 17, introduced)
 * vtable slots:
 *   slot 17 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: i8@rax class_1420533e0__vf17(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x158_64 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14138f2b0_2; /* likely: accessed elsewhere (types.h) */

struct s_14138f2b0_0; /* likely: accessed elsewhere (types.h) */

// 0x141642690 class_1420533e0__vf17 (83 bytes)
// likely: the result (heuristic)
int8_t class_1420533e0__vf17(struct class_1420533e0 *this, struct s_14135f680_0 *a2)
{
    this->vt->vf4(this) /* likely */;
    sub_141628bc0(this, a2);
    sub_14138f2b0(this->f0x10_64, 0, this->f0x158_64);
    this->vt->vf35(this, this->f0x158_64) /* likely */;
    return 1;
}

/* class_141f4bf80::vf1 @ 0x141177d60
 * name: class_141f4bf80::vf1 (vtable); C name class_141f4bf80__vf1
 * 89 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141177d79 (indirect)
 * tail calls:
 *   sub_1411237a0
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142398528 g_142398528 read 8
 * class: class_141f4bf80 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f4bf80 vtable_141f4bf80 [code]
 * interface:
 *   signature: void class_141f4bf80__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f4bf80; /* likely: a class, its layout is in types.h; fields used here: f0x908_64 */

struct s_1411237a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141177d60 class_141f4bf80__vf1 (89 bytes)
// likely: that there is no result (heuristic)
void class_141f4bf80__vf1(struct class_141f4bf80 *this)
{
    struct s_1411237a0_0 *v1;

    v1 = (struct s_1411237a0_0 *)this->f0x908_64;
    this->vt->vf0_deleting_dtor(this, 0) /* likely */;
    if (v1 == NULL) {
        ((fn_t)*(uint64_u *)&g_142398528)(this) /* likely */; return;
    }
    sub_1411237a0(v1, this, 2320); return;
}

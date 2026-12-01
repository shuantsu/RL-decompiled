/* class_141b65cb0::vf9 @ 0x14037bc30
 * name: class_141b65cb0::vf9 (vtable); C name class_141b65cb0__vf9
 * 72 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14037bc3e (indirect)
 *   0x14037bc47 sub_1403a7810
 *   0x14037bc5b sub_14038f3c0
 * tail calls:
 *   sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b65cb0 (slot 9, overrides class_141b65a40::vf9) [likely]
 * vtable slots:
 *   slot 9 of 0x141b65cb0 vtable_141b65cb0 [code]
 * interface:
 *   signature: i64@rax class_141b65cb0__vf9(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b65cb0; /* likely: a class, its layout is in types.h; fields used here: f0x1e8_64 */

struct s_14038f3c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14037bc30 class_141b65cb0__vf9 (72 bytes)
// likely: the result (heuristic)
uint64_t class_141b65cb0__vf9(struct class_141b65cb0 *this)
{
    uint64_t v1;
    struct s_14038f3c0_0 *v2;

    this->vt->vf79(this, 0) /* likely */;
    v1 = sub_1403a7810(this);
    v2 = (struct s_14038f3c0_0 *)this->f0x1e8_64;
    if (v2 == NULL) {
        return v1;
    }
    sub_14038f3c0(v2);
    return sub_14038f780();
}

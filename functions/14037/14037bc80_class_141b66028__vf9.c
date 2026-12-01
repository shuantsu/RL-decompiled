/* class_141b66028::vf9 @ 0x14037bc80
 * name: class_141b66028::vf9 (vtable); C name class_141b66028__vf9
 * 94 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14037bc9d (indirect)
 *   0x14037bcad sub_1403a7810
 *   0x14037bcc1 sub_14038f3c0
 * tail calls:
 *   sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b66028 (slot 9, overrides class_141b65a40::vf9) [likely]
 * vtable slots:
 *   slot 9 of 0x141b66028 vtable_141b66028 [code]
 * interface:
 *   signature: i64@rax class_141b66028__vf9(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b66028; /* likely: a class, its layout is in types.h; fields used here: f0x1e8_64, f0x280_64 */

struct s_14038f3c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14037bc80 class_141b66028__vf9 (94 bytes)
// likely: the result (heuristic)
uint64_t class_141b66028__vf9(struct class_141b66028 *this)
{
    void *v1;
    uint64_t v2;
    struct s_14038f3c0_0 *v3;

    v1 = (void *)this->f0x280_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
    }
    this->f0x280_64 = 0;
    v2 = sub_1403a7810(this);
    v3 = (struct s_14038f3c0_0 *)this->f0x1e8_64;
    if (v3 == NULL) {
        return v2;
    }
    sub_14038f3c0(v3);
    return sub_14038f780();
}

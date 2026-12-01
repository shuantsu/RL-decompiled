/* class_141b65a40::vf9 @ 0x14037bbf0
 * name: class_141b65a40::vf9 (vtable); C name class_141b65a40__vf9
 * 58 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14037bbf9 sub_1403a7810
 *   0x14037bc0d sub_14038f3c0
 * tail calls:
 *   sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b65a40 (slot 9, overrides sub_1403a7810) [likely]
 * vtable slots:
 *   slot 9 of 0x141b65a40 vtable_141b65a40 [code]
 * interface:
 *   signature: i64@rax class_141b65a40__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b65a40; /* likely: a class, its layout is in types.h; fields used here: f0x1e8_64 */

struct s_14038f3c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14037bbf0 class_141b65a40__vf9 (58 bytes)
// likely: the result (heuristic)
uint64_t class_141b65a40__vf9(struct class_141b65a40 *this)
{
    uint64_t v1;
    struct s_14038f3c0_0 *v2;

    v1 = sub_1403a7810(this);
    v2 = (struct s_14038f3c0_0 *)this->f0x1e8_64;
    if (v2 == NULL) {
        return v1;
    }
    sub_14038f3c0(v2);
    return sub_14038f780();
}

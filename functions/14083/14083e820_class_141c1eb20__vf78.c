/* class_141c1eb20::vf78 @ 0x14083e820
 * name: class_141c1eb20::vf78 (vtable); C name class_141c1eb20__vf78
 * 75 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083e83c (indirect)
 * tail calls:
 *   class_141c13338::vf78
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c1eb20 (slot 78, overrides class_141c13338::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141c1eb20 vtable_141c1eb20 [code]
 * interface:
 *   signature: i64@rax class_141c1eb20__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1eb20; /* likely: a class, its layout is in types.h; fields used here: f0x78_64 */

struct s_14083e630_1; /* likely: accessed elsewhere (types.h) */

// 0x14083e820 class_141c1eb20__vf78 (75 bytes)
// likely: the result (heuristic)
uint64_t class_141c1eb20__vf78(struct class_141c1eb20 *this, struct s_14083e630_1 *a2)
{
    void *v1;

    v1 = (void *)this->f0x78_64;
    if (v1 != NULL) {
        if ((uint32_t)VCALL(v1, 211)(v1) /* likely */ != 0) {
            return class_141c13338__vf78((struct class_141c13338 *)this, a2);
        }
    }
    return 0x989680;
}

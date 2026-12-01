/* class_141d40968::vf96 @ 0x140b08230
 * name: class_141d40968::vf96 (vtable); C name class_141d40968__vf96
 * 53 bytes, 4 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b08239 class_141b7eaa0::vf96
 * tail calls:
 *   sub_1405ff2e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d40968 (slot 96, overrides class_141b7eaa0::vf96; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 96 of 0x141d40968 vtable_141d40968 [code]
 *   slot 96 of 0x141d41000 vtable_141d41000 [code]
 *   slot 96 of 0x141d41908 vtable_141d41908 [code]
 * interface:
 *   signature: ? class_141d40968__vf96(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d40968; /* likely: a class, its layout is in types.h; fields used here: f0x268_64, f0x278_8 */

struct s_1405ff2e0_0; /* likely: accessed elsewhere (types.h) */

// 0x140b08230 class_141d40968__vf96 (53 bytes)
__regs_t class_141d40968__vf96(struct class_141d40968 *this)
{
    uint128_t v1;
    uint64_t v2;
    struct s_1405ff2e0_0 *v3;

    class_141b7eaa0__vf96((struct class_141b7eaa0 *)this, /*out xmm0*/ &v1, /*out rax*/ &v2);
    v3 = (struct s_1405ff2e0_0 *)this->f0x268_64;
    if (v3 == NULL || (this->f0x278_8 & 2) == 0) {
        return __regs(/*rax*/ v2, /*xmm0*/ v1);
    }
    return __tailcall(sub_1405ff2e0(v3, 3));
}

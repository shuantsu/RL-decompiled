/* class_141d8bbb8::vf100 @ 0x140c1dc00
 * name: class_141d8bbb8::vf100 (vtable); C name class_141d8bbb8__vf100
 * 136 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1dc40 ordinal_15 (import)
 *   0x140c1dc65 sub_140398300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 * class: class_141d8bbb8 (slot 100, overrides sub_1402d8ac0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 100 of 0x141d8bbb8 vtable_141d8bbb8 [code]
 *   slot 100 of 0x141e18e90 vtable_141e18e90 [code]
 * interface:
 *   signature: i64@rax class_141d8bbb8__vf100(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b91990::vf86 at 0x140bb3ffc, through class_141b91990::vf100
 */
struct class_141d8bbb8; /* likely: a class, its layout is in types.h; fields used here: f0xb1fa_16, f0xb1fc_8, f0xb1fd_8, f0xb1fe_8, f0xb1ff_8 */

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x140c1dc00 class_141d8bbb8__vf100 (136 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141d8bbb8__vf100(struct class_141d8bbb8 *this, struct s_140398300_0 *a2)
{
    uint8_t v1, v2, v3, v4;
    uint32_t v5;

    v1 = this->f0xb1fc_8;
    v2 = this->f0xb1fd_8;
    v3 = this->f0xb1fe_8;
    v4 = this->f0xb1ff_8;
    v5 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(this->f0xb1fa_16) /* likely */;
    sub_140398300(a2, u"%i.%i.%i.%i:%i", v1, v2, v3, v4, v5) /* likely */;
    return a2;
}

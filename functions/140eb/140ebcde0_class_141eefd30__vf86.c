/* class_141eefd30::vf86 @ 0x140ebcde0
 * name: class_141eefd30::vf86 (vtable); C name class_141eefd30__vf86
 * 42 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ebcdf0 sub_140ebc980
 * tail calls:
 *   sub_14036d510
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141eefd30 (slot 86, overrides sub_14036d510) [likely]
 * vtable slots:
 *   slot 86 of 0x141eefd30 vtable_141eefd30 [code]
 * interface:
 *   signature: i32@rax class_141eefd30__vf86(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14036d510_1; /* likely: accessed elsewhere (types.h) */

struct class_141eefd30; /* likely: a class, its layout is in types.h */

// 0x140ebcde0 class_141eefd30__vf86 (42 bytes)
// likely: the result (heuristic)
int32_t class_141eefd30__vf86(struct class_141eefd30 *this, struct s_14036d510_1 *a2)
{
    sub_140ebc980(this, a2);
    return sub_14036d510((struct class_141b62698 *)this, a2);
}

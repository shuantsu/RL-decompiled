/* class_141d85610::vf82 @ 0x140c1c920
 * name: class_141d85610::vf82 (vtable); C name class_141d85610__vf82
 * 40 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c1c93e sub_1416d7500
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d85610 (slot 82, overrides class_141c73a80::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141d85610 vtable_141d85610 [code]
 * interface:
 *   signature: i32@rax class_141d85610__vf82(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d85610; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

struct s_1416e8610_0; /* likely: accessed elsewhere (types.h) */

// 0x140c1c920 class_141d85610__vf82 (40 bytes)
// likely: the result (heuristic)
int32_t class_141d85610__vf82(struct class_141d85610 *this, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x60_64;
    shadow_0 = 0;
    return sub_1416d7500(*(uint64_u *)v1, 0x30000f, &shadow_0, a4);
}

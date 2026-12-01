/* class_141a8c1a8::vf81 @ 0x1403d62c0
 * name: class_141a8c1a8::vf81 (vtable); C name class_141a8c1a8__vf81
 * 50 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d62d6 sub_1402f1d10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423d20c8 g_1423d20c8 read 8
 * class: class_141a8c1a8 (slot 81, overrides class_141a8b970::vf81) [likely]
 * vtable slots:
 *   slot 81 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 * interface:
 *   signature: i32@rax class_141a8c1a8__vf81(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8c1a8::vf108 at 0x1403cf50c, through class_141a8c1a8::vf81
 * virtual caller (likely): class_141a8c1a8::vf85 at 0x1403d6885, through class_141a8c1a8::vf81
 */
struct class_141a8c1a8; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_1402f1d10_0; /* likely: accessed elsewhere (types.h) */

// 0x1403d62c0 class_141a8c1a8__vf81 (50 bytes)
// likely: the result (heuristic)
int32_t class_141a8c1a8__vf81(struct class_141a8c1a8 *this)
{
    bool v1;

    if (this->f0x68_64 == 0) {
        return 0;
    }
    v1 = (uint32_t)sub_1402f1d10(*(uint64_u *)&g_1423d20c8, this->f0x68_64) == 0;
    return v1;
}

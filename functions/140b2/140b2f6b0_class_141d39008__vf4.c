/* class_141d39008::vf4 @ 0x140b2f6b0
 * name: class_141d39008::vf4 (vtable); C name class_141d39008__vf4
 * 55 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b2f6cc sub_140b37bf0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142509100 g_142509100 arg
 * class: class_141d39008 (slot 4, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 4 of 0x141d39008 vtable_141d39008 [code]
 * interface:
 *   signature: i32@rax class_141d39008__vf4(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39008; /* likely: a class, its layout is in types.h; fields used here: f0x228_64 */

struct s_140b37bf0_1; /* likely: accessed elsewhere (types.h) */

// 0x140b2f6b0 class_141d39008__vf4 (55 bytes)
// likely: the result (heuristic)
int32_t class_141d39008__vf4(struct class_141d39008 *this)
{
    struct s_140b37bf0_1 *v1;

    v1 = (struct s_140b37bf0_1 *)this->f0x228_64;
    if (v1 != NULL) {
        sub_140b37bf0(&g_142509100, v1);
        this->f0x228_64 = 0;
    }
    return 1;
}

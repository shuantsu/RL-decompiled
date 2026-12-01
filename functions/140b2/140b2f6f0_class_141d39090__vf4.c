/* class_141d39090::vf4 @ 0x140b2f6f0
 * name: class_141d39090::vf4 (vtable); C name class_141d39090__vf4
 * 55 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b2f70c sub_140b37bf0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142509100 g_142509100 arg
 * class: class_141d39090 (slot 4, overrides sub_14028edf0; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 4 of 0x141d39090 vtable_141d39090 [code]
 *   slot 4 of 0x141d39128 vtable_141d39128 [code]
 *   slot 4 of 0x141d391c0 vtable_141d391c0 [code]
 * interface:
 *   signature: i32@rax class_141d39090__vf4(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39090; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64 */

struct s_140b37bf0_1; /* likely: accessed elsewhere (types.h) */

// 0x140b2f6f0 class_141d39090__vf4 (55 bytes)
// likely: the result (heuristic)
int32_t class_141d39090__vf4(struct class_141d39090 *this)
{
    struct s_140b37bf0_1 *v1;

    v1 = (struct s_140b37bf0_1 *)this->f0xc0_64;
    if (v1 != NULL) {
        sub_140b37bf0(&g_142509100, v1);
        this->f0xc0_64 = 0;
    }
    return 1;
}

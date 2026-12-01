/* class_141a61820::vf16 @ 0x140292590
 * name: class_141a61820::vf16 (vtable); C name class_141a61820__vf16
 * 84 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402925c9 sub_14027d350
 *   0x1402925d7 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P9 stack protector removed
 * globals:
 *   0x141a61920 g_141a61920 stored
 * class: class_141a61820 (slot 16, overrides class_141a61e08::vf16) [likely]
 * vtable slots:
 *   slot 16 of 0x141a61820 vtable_141a61820 [code]
 * interface:
 *   signature: void class_141a61820__vf16(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a61e08::vf17 at 0x1402ab8a9, through class_141a61e08::vf16
 */
struct class_141a61820; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64 */

struct s_14027d350_2; /* likely: accessed elsewhere (types.h) */

struct s_14027d350_3; /* likely: accessed elsewhere (types.h) */

struct s_14027d350_0; /* likely: accessed elsewhere (types.h) */

// 0x140292590 class_141a61820__vf16 (84 bytes)
// likely: that there is no result (heuristic)
void class_141a61820__vf16(struct class_141a61820 *this, uint64_t a2, struct s_14027d350_2 *a3, struct s_14027d350_3 *a4)
{
    uint64_t v1;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;

    v1 = this->f0x40_64;
    local_68 = (uint64_t)&g_141a61920;
    local_60 = v1;
    local_58 = a2;
    sub_14027d350(this->f0x48_64, &local_68, a3, a4);
    return;
}

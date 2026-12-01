/* class_142054e78::vf10 @ 0x14164eb70
 * name: class_142054e78::vf10 (vtable); C name class_142054e78__vf10
 * 54 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164eb91 memcpy (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142054e78 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x142054e78 vtable_142054e78 [code]
 * interface:
 *   signature: i32@rax class_142054e78__vf10(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142054e78; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x28_32 */

// 0x14164eb70 class_142054e78__vf10 (54 bytes)
// likely: the result (heuristic)
int32_t class_142054e78__vf10(struct class_142054e78 *this, uint64_t a2, int32_t a3)
{
    memcpy(a2, (int32_t)this->f0x28_32 + this->f0x10_64, (int64_t)a3) /* likely */;
    this->f0x28_32 = this->f0x28_32 + a3;
    return a3;
}

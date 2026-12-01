/* class_142011168::vf63 @ 0x1413d32d0
 * name: class_142011168::vf63 (vtable); C name class_142011168__vf63
 * 30 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d32e0 sub_14145eb50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011168 (slot 63, overrides sub_1402abc70; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 63 of 0x142011168 vtable_142011168 [code]
 *   slot 63 of 0x142011a40 vtable_142011a40 [code]
 *   slot 63 of 0x142052d08 vtable_142052d08 [code]
 *   slot 63 of 0x142053880 vtable_142053880 [code]
 * interface:
 *   signature: i64@rax class_142011168__vf63(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011168; /* likely: a class, its layout is in types.h */

struct s_14145eb50_1; /* likely: accessed elsewhere (types.h) */

// 0x1413d32d0 class_142011168__vf63 (30 bytes)
// likely: the result (heuristic)
struct s_14145eb50_1 *class_142011168__vf63(struct class_142011168 *this, struct s_14145eb50_1 *a2, void *a3)
{
    sub_14145eb50((void *)this + 216, a2, a3);
    return a2;
}

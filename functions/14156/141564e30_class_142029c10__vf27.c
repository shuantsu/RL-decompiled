/* class_142029c10::vf27 @ 0x141564e30
 * name: class_142029c10::vf27 (vtable); C name class_142029c10__vf27
 * 24 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141564e34 class_142029220::vf27
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142029c10 (slot 27, overrides class_142029220::vf27) [likely]
 * vtable slots:
 *   slot 27 of 0x142029c10 vtable_142029c10 [code]
 * interface:
 *   signature: i32@rax class_142029c10__vf27(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142029c10; /* likely: a class, its layout is in types.h */

struct s_141564d70_1; /* likely: accessed elsewhere (types.h) */

// 0x141564e30 class_142029c10__vf27 (24 bytes)
// likely: the result (heuristic)
int32_t class_142029c10__vf27(struct class_142029c10 *this, struct s_141564d70_1 *a2)
{
    uint32_t v1;

    v1 = (uint32_t)class_142029220__vf27((struct class_142029220 *)this, a2);
    return v1 == 0 ? 1 : v1;
}

/* class_142095910::vf39 @ 0x1418865f0
 * name: class_142095910::vf39 (vtable); C name class_142095910__vf39
 * 74 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141886600 sub_1417bd820
 *   0x14188662a sub_14176ab90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142095910 (slot 39, overrides _purecall) [likely]
 * vtable slots:
 *   slot 39 of 0x142095910 vtable_142095910 [code]
 * interface:
 *   signature: i64@rax class_142095910__vf39(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142095910; /* likely: a class, its layout is in types.h */

struct s_14176ab90_2; /* likely: accessed elsewhere (types.h) */

// 0x1418865f0 class_142095910__vf39 (74 bytes)
// likely: the result (heuristic)
uint64_t class_142095910__vf39(struct class_142095910 *this, void *a2)
{
    struct s_14176ab90_2 *v1;
    uint64_t v2;

    v1 = (struct s_14176ab90_2 *)sub_1417bd820(this);
    sub_14176ab90((void *)this + 480, (void *)v1 + 36, v1, a2 + 12, a2, a2 + 24, 1, /*out rax*/ &v2);
    return v2;
}

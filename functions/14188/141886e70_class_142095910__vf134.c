/* class_142095910::vf134 @ 0x141886e70
 * name: class_142095910::vf134 (vtable); C name class_142095910__vf134
 * 53 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141886e80 sub_1417bd820
 * tail calls:
 *   sub_141887000
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142095910 (slot 134, introduced)
 * vtable slots:
 *   slot 134 of 0x142095910 vtable_142095910 [code]
 * interface:
 *   signature: f32@xmm0 class_142095910__vf134(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141887000_0; /* likely: accessed elsewhere (types.h) */

struct class_142095910; /* likely: a class, its layout is in types.h */

struct s_141887000_1; /* likely: accessed elsewhere (types.h) */

// 0x141886e70 class_142095910__vf134 (53 bytes)
// likely: the result (heuristic)
float class_142095910__vf134(struct class_142095910 *this, struct s_141887000_0 *a2)
{
    struct s_141887000_1 *v1;

    v1 = (struct s_141887000_1 *)sub_1417bd820(this);
    return sub_141887000(a2, v1, (void *)v1 + 36, (void *)this + 480);
}

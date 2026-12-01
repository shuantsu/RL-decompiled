/* class_141c13d48::vf241 @ 0x1407d45e0
 * name: class_141c13d48::vf241 (vtable); C name class_141c13d48__vf241
 * 82 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d4628 sub_1407d1620
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141c13d48 (slot 241, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 241 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 241 of 0x141c19050 vtable_141c19050 [code]
 *   slot 241 of 0x141c19850 vtable_141c19850 [code]
 *   slot 241 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: i64@rax class_141c13d48__vf241(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13d48; /* likely: a class, its layout is in types.h; fields used here: f0x398_64 */

struct s_1407d1620_1; /* likely: accessed elsewhere (types.h) */

struct s_1407d1620_0; /* likely: accessed elsewhere (types.h) */

struct s_1403a7600_0; /* likely: accessed elsewhere (types.h) */

struct s_1407d1620_2; /* likely: accessed elsewhere (types.h) */

// 0x1407d45e0 class_141c13d48__vf241 (82 bytes)
// likely: the result (heuristic)
uint64_t class_141c13d48__vf241(struct class_141c13d48 *this, uint64_t a2, uint64_t a3, struct s_1407d1620_1 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1407d1620_2 *v1;
    struct s_1403a7600_0 *v2;
    struct s_1407d1620_0 *v3;

    v1 = (struct s_1407d1620_2 *)a5;
    v2 = (struct s_1403a7600_0 *)a6;
    v3 = (struct s_1407d1620_0 *)this->f0x398_64;
    if (v3 != NULL) {
        a4 = (struct s_1407d1620_1 *)sub_1407d1620(v3, a4, v1, v2, 1, 1, 1, 0, 0);
    }
    return (uint64_t)a4;
}

/* class_1420154e0::vf2 @ 0x141459b90
 * name: class_1420154e0::vf2 (vtable); C name class_1420154e0__vf2
 * 36 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141459ba5 memcmp (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a1bc0 g_1423a1bc0 arg
 * class: class_1420154e0 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x1420154e0 vtable_1420154e0 [code]
 * interface:
 *   signature: i8@rax class_1420154e0__vf2(i64 a0@rcx (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420154e0; /* likely: a class, its layout is in types.h */

// 0x141459b90 class_1420154e0__vf2 (36 bytes)
// likely: the result; parameter this (heuristic)
int8_t class_1420154e0__vf2(struct class_1420154e0 *this)
{
    bool v1;

    v1 = (uint32_t)memcmp((void *)this + 24, &g_1423a1bc0, 80) /* likely */ != 0;
    return v1;
}

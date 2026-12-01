/* class_141e7b8f8::vf2 @ 0x140e4ef90
 * name: class_141e7b8f8::vf2 (vtable); C name class_141e7b8f8__vf2
 * 41 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4ef94 sub_140e37bb0
 * tail calls:
 *   sub_140ce09f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14250b8f0 g_14250b8f0 read 8
 * class: class_141e7b8f8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e7b8f8 vtable_141e7b8f8 [code]
 * interface:
 *   signature: void class_141e7b8f8__vf2(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e7b8f8; /* likely: a class, its layout is in types.h */

struct s_140e37bb0_1; /* likely: accessed elsewhere (types.h) */

struct s_140ce09f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e4ef90 class_141e7b8f8__vf2 (41 bytes)
// likely: that there is no result (heuristic)
void class_141e7b8f8__vf2(struct class_141e7b8f8 *this, struct s_140e37bb0_1 *a2)
{
    uint64_t v1;

    v1 = sub_140e37bb0(__noarg, a2);
    if (v1 == 0) {
        return;
    }
    sub_140ce09f0(*(uint64_u *)&g_14250b8f0, v1, 0); return;
}

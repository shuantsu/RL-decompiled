/* class_141e74548::vf80 @ 0x140e2c050
 * name: class_141e74548::vf80 (vtable); C name class_141e74548__vf80
 * 85 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2c061 sub_140e63be0
 *   0x140e2c069 sub_1403ada40
 *   0x140e2c095 sub_1403b9410
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141e74548 (slot 80, introduced)
 * vtable slots:
 *   slot 80 of 0x141e74548 vtable_141e74548 [code]
 * interface:
 *   signature: void class_141e74548__vf80()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

// 0x140e2c050 class_141e74548__vf80 (85 bytes)
// likely: that there is no result (heuristic)
void class_141e74548__vf80(void)
{
    struct s_1403b9410_0 *v1;
    struct s_1403b9410_1 *v2;

    v1 = (struct s_1403b9410_0 *)sub_140e63be0();
    v2 = (struct s_1403b9410_1 *)sub_1403ada40();
    sub_1403b9410(v1, v2, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    return;
}

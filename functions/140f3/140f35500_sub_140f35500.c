/* sub_140f35500 @ 0x140f35500
 * 73 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f35528 sub_1403a9c70
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142515720 g_142515720 read 8
 *   0x142516b48 g_142516b48 read 8
 * interface:
 *   signature: void sub_140f35500()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb45c0; /* likely: a class, its layout is in types.h */

// 0x140f35500 sub_140f35500 (73 bytes)
// likely: that there is no result (heuristic)
void sub_140f35500(void)
{
    struct class_141eb45c0 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_142515720;
    v2 = (uint64_t)v1->vt->vf67;
    ((fn_t)v2)(v1, sub_1403a9c70(v1, *(uint64_u *)&g_142516b48, 0), 0, 0) /* likely */; return;
}

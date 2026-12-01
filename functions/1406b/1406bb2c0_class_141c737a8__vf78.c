/* class_141c737a8::vf78 @ 0x1406bb2c0
 * name: class_141c737a8::vf78 (vtable); C name class_141c737a8__vf78
 * 85 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406bb2cd sub_1403a75f0
 *   0x1406bb2e9 sub_1403a9c70
 *   0x1406bb2fa (indirect)
 * tail calls:
 *   sub_140301a00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423db628 g_1423db628 read 8
 *   0x1424fbe88 g_1424fbe88 read 8
 * class: class_141c737a8 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141c737a8 vtable_141c737a8 [code]
 * interface:
 *   signature: void class_141c737a8__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c737a8; /* likely: a class, its layout is in types.h */

struct s_1403016d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406bb2c0 class_141c737a8__vf78 (85 bytes)
// likely: that there is no result (heuristic)
void class_141c737a8__vf78(struct class_141c737a8 *this)
{
    uint64_t v1;

    sub_1403a75f0(this);
    v1 = (uint64_t)this->vt->vf67;
    ((fn_t)v1)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fbe88, 0), 0, 0) /* likely */;
    sub_140301a00(*(uint64_u *)&g_1423db628, this); return;
}

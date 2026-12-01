/* class_141c95e20::vf22 @ 0x140774ca0
 * name: class_141c95e20::vf22 (vtable); C name class_141c95e20__vf22
 * 77 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140774cba sub_14094ea80
 *   0x140774cc6 sub_140948b00
 *   0x140774cdb sub_140765830
 * tail calls:
 *   sub_1403b2190
 *   sub_1403b2190
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c95e20 (slot 22, overrides sub_1403b2190) [likely]
 * vtable slots:
 *   slot 22 of 0x141c95e20 vtable_141c95e20 [code]
 * interface:
 *   signature: void class_141c95e20__vf22(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c95e20; /* likely: a class, its layout is in types.h */

struct s_14094ea80_0; /* likely: accessed elsewhere (types.h) */

struct s_140948b00_0; /* likely: accessed elsewhere (types.h) */

// 0x140774ca0 class_141c95e20__vf22 (77 bytes)
// likely: that there is no result (heuristic)
void class_141c95e20__vf22(struct class_141c95e20 *this)
{
    struct s_14094ea80_0 *v1;

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        sub_140765830(this);
        sub_1403b2190(this); return;
    }
    sub_14094ea80(v1, 1);
    sub_140948b00(*(uint64_u *)&g_1424ffc98);
    sub_1403b2190(this); return;
}

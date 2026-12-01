/* class_14200cc20::vf1 @ 0x1413868b0
 * name: class_14200cc20::vf1 (vtable); C name class_14200cc20__vf1
 * 58 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413868ca sub_141385ce0
 * tail calls:
 *   class_14200cc20::class_14200cc20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fc2c g_14251fc2c read|write 4
 * class: class_14200cc20 (slot 1, overrides class_14200cbd0::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x14200cc20 vtable_14200cc20 [code]
 * interface:
 *   signature: void class_14200cc20__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141385ce0_0; /* likely: accessed elsewhere (types.h) */

struct class_14200cc20; /* likely: a class, its layout is in types.h */

// 0x1413868b0 class_14200cc20__vf1 (58 bytes)
// likely: that there is no result (heuristic)
void class_14200cc20__vf1(struct class_14200cc20 *this, struct s_141385ce0_0 *a2)
{
    struct class_14200cc20 *v1;

    *(uint32_u *)&g_14251fc2c = *(uint32_u *)&g_14251fc2c + 1;
    v1 = (struct class_14200cc20 *)sub_141385ce0(a2, 208);
    if (v1 == NULL) {
        return;
    }
    class_14200cc20__ctor(v1, this); return;
}

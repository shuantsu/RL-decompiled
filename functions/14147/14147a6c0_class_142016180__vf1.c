/* class_142016180::vf1 @ 0x14147a6c0
 * name: class_142016180::vf1 (vtable); C name class_142016180__vf1
 * 58 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147a6da sub_141385ce0
 * tail calls:
 *   class_142016180::class_142016180
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fc2c g_14251fc2c read|write 4
 * class: class_142016180 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x142016180 vtable_142016180 [code]
 * interface:
 *   signature: void class_142016180__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141385ce0_0; /* likely: accessed elsewhere (types.h) */

struct class_142016180; /* likely: a class, its layout is in types.h */

// 0x14147a6c0 class_142016180__vf1 (58 bytes)
// likely: that there is no result (heuristic)
void class_142016180__vf1(struct class_142016180 *this, struct s_141385ce0_0 *a2)
{
    struct class_142016180 *v1;

    *(uint32_u *)&g_14251fc2c = *(uint32_u *)&g_14251fc2c + 1;
    v1 = (struct class_142016180 *)sub_141385ce0(a2, 176);
    if (v1 == NULL) {
        return;
    }
    class_142016180__ctor(v1, this); return;
}

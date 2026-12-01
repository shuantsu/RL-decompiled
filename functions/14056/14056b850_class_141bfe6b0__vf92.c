/* class_141bfe6b0::vf92 @ 0x14056b850
 * name: class_141bfe6b0::vf92 (vtable); C name class_141bfe6b0__vf92
 * 55 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c6120
 * calls:
 *   0x14056b85e sub_14038f5c0
 *   0x14056b873 class_141c023d0::class_141c023d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bfe6b0 (slot 92, overrides class_141bdf670::vf92; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 92 of 0x141bfe6b0 vtable_141bfe6b0 [code]
 *   slot 92 of 0x141bfea18 vtable_141bfea18 [code]
 * interface:
 *   signature: i64@rax class_141bfe6b0__vf92(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bfe6b0; /* likely: a class, its layout is in types.h */

struct class_141c023d0; /* likely: a class, its layout is in types.h */

// 0x14056b850 class_141bfe6b0__vf92 (55 bytes)
// likely: the result (heuristic)
struct class_141c023d0 *class_141bfe6b0__vf92(struct class_141bfe6b0 *this)
{
    struct class_141c023d0 *v1;

    v1 = (struct class_141c023d0 *)sub_14038f5c0(4304) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    return (struct class_141c023d0 *)class_141c023d0__ctor(v1, this);
}

/* class_141c08c78::vf83 @ 0x14058c650
 * name: class_141c08c78::vf83 (vtable); C name class_141c08c78__vf83
 * 55 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c68d0
 * calls:
 *   0x14058c65e sub_14038f5c0
 *   0x14058c673 class_141c071e8::class_141c071e8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c08c78 (slot 83, overrides class_141c07340::vf83; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 83 of 0x141c08c78 vtable_141c08c78 [code]
 *   slot 83 of 0x141e62a90 vtable_141e62a90 [code]
 * interface:
 *   signature: i64@rax class_141c08c78__vf83(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c07340::vf82 at 0x14059b7bd, through class_141c07340::vf83
 */
struct class_141c08c78; /* likely: a class, its layout is in types.h */

struct class_141c071e8; /* likely: a class, its layout is in types.h */

// 0x14058c650 class_141c08c78__vf83 (55 bytes)
// likely: the result (heuristic)
struct class_141c071e8 *class_141c08c78__vf83(struct class_141c08c78 *this)
{
    struct class_141c071e8 *v1;

    v1 = (struct class_141c071e8 *)sub_14038f5c0(200) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    return (struct class_141c071e8 *)class_141c071e8__ctor(v1, this);
}

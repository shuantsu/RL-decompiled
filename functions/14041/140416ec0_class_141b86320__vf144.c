/* class_141b86320::vf144 @ 0x140416ec0
 * name: class_141b86320::vf144 (vtable); C name class_141b86320__vf144
 * 55 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419be7f0
 * calls:
 *   0x140416ece sub_14038f5c0
 *   0x140416ee3 class_141b86f60::class_141b86f60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b86320 (slot 144, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 144 of 0x141b86320 vtable_141b86320 [code]
 * interface:
 *   signature: i64@rax class_141b86320__vf144(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b86320; /* likely: a class, its layout is in types.h */

struct class_141b86f60; /* likely: a class, its layout is in types.h */

// 0x140416ec0 class_141b86320__vf144 (55 bytes)
// likely: the result (heuristic)
struct class_141b86f60 *class_141b86320__vf144(struct class_141b86320 *this)
{
    struct class_141b86f60 *v1;

    v1 = (struct class_141b86f60 *)sub_14038f5c0(336) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    return (struct class_141b86f60 *)class_141b86f60__ctor(v1, this);
}

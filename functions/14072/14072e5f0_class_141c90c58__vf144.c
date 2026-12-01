/* class_141c90c58::vf144 @ 0x14072e5f0
 * name: class_141c90c58::vf144 (vtable); C name class_141c90c58__vf144
 * 55 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072e5fe sub_14038f5c0
 *   0x14072e613 class_141c91698::class_141c91698
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c90c58 (slot 144, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 144 of 0x141c90c58 vtable_141c90c58 [code]
 * interface:
 *   signature: i64@rax class_141c90c58__vf144(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c90c58; /* likely: a class, its layout is in types.h */

struct class_141c91698; /* likely: a class, its layout is in types.h */

// 0x14072e5f0 class_141c90c58__vf144 (55 bytes)
// likely: the result (heuristic)
struct class_141c91698 *class_141c90c58__vf144(struct class_141c90c58 *this)
{
    struct class_141c91698 *v1;

    v1 = (struct class_141c91698 *)sub_14038f5c0(272) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    return (struct class_141c91698 *)class_141c91698__ctor(v1, this);
}

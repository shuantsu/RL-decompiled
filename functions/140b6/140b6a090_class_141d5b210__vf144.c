/* class_141d5b210::vf144 @ 0x140b6a090
 * name: class_141d5b210::vf144 (vtable); C name class_141d5b210__vf144
 * 58 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6a09e sub_14038f5c0
 *   0x140b6a0b6 class_141d5f628::class_141d5f628
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d5b210 (slot 144, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 144 of 0x141d5b210 vtable_141d5b210 [code]
 * interface:
 *   signature: i64@rax class_141d5b210__vf144(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5b210; /* likely: a class, its layout is in types.h */

struct class_141d5f628; /* likely: a class, its layout is in types.h */

// 0x140b6a090 class_141d5b210__vf144 (58 bytes)
// likely: the result (heuristic)
struct class_141d5f628 *class_141d5b210__vf144(struct class_141d5b210 *this)
{
    struct class_141d5f628 *v1;

    v1 = (struct class_141d5f628 *)sub_14038f5c0(512) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    return (struct class_141d5f628 *)class_141d5f628__ctor(v1, this, 0);
}

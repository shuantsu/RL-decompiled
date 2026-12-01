/* class_141c95878::vf78 @ 0x140767c20
 * name: class_141c95878::vf78 (vtable); C name class_141c95878__vf78
 * 85 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cd220
 * calls:
 *   0x140767c3f sub_14038f5c0
 *   0x140767c57 class_141c965d8::class_141c965d8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c95878 (slot 78, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 78 of 0x141c95878 vtable_141c95878 [code]
 * interface:
 *   signature: i64@rax class_141c95878__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c95878; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

struct class_141c965d8; /* likely: a class, its layout is in types.h */

// 0x140767c20 class_141c95878__vf78 (85 bytes)
// likely: the result (heuristic)
uint64_t class_141c95878__vf78(struct class_141c95878 *this)
{
    struct class_141c965d8 *v1;

    if (this->f0x88_64 == 0) {
        return 0;
    }
    v1 = (struct class_141c965d8 *)sub_14038f5c0(24) /* likely */;
    if (v1 != NULL) {
        v1 = (struct class_141c965d8 *)class_141c965d8__ctor(v1, this);
    }
    return (uint64_t)v1;
}

/* class_141b8ca20::vf78 @ 0x1404474f0
 * name: class_141b8ca20::vf78 (vtable); C name class_141b8ca20__vf78
 * 93 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c07c0
 * calls:
 *   0x140447502 sub_14038f5c0
 *   0x14044751a class_141b8ec68::class_141b8ec68 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b94328 g_141b94328 stored
 * class: class_141b8ca20 (slot 78, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 78 of 0x141b8ca20 vtable_141b8ca20 [code]
 * interface:
 *   signature: i64@rax class_141b8ca20__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8ca20; /* likely: a class, its layout is in types.h; fields used here: f0x88_32 */

struct class_141b94328; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

// 0x1404474f0 class_141b8ca20__vf78 (93 bytes)
// likely: the result (heuristic)
struct class_141b94328 *class_141b8ca20__vf78(struct class_141b8ca20 *this)
{
    struct class_141b94328 *v1;

    v1 = (struct class_141b94328 *)sub_14038f5c0(24) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141b8ec68__ctor_2((struct class_141b8ec68 *)v1, this);
    v1->vt = (void *)&g_141b94328;
    v1->f0x10_32 = this->f0x88_32;
    return v1;
}

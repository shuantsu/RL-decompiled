/* class_141be6628::vf144 @ 0x140536660
 * name: class_141be6628::vf144 (vtable); C name class_141be6628__vf144
 * 111 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c4ab0
 * calls:
 *   0x14053666d sub_1405f6850
 *   0x14053667b sub_14038f5c0
 *   0x1405366a1 class_141be4af0::class_141be4af0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141be8330 g_141be8330 stored
 * class: class_141be6628 (slot 144, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 144 of 0x141be6628 vtable_141be6628 [code]
 * interface:
 *   signature: i64@rax class_141be6628__vf144(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be6628; /* likely: a class, its layout is in types.h */

struct class_141be8330; /* likely: a class, its layout is in types.h */

// 0x140536660 class_141be6628__vf144 (111 bytes)
// likely: the result (heuristic)
uint64_t class_141be6628__vf144(struct class_141be6628 *this)
{
    struct class_141be8330 *v1;

    if ((uint32_t)sub_1405f6850(this) == 0) {
        return 0;
    }
    v1 = (struct class_141be8330 *)sub_14038f5c0(240) /* likely */;
    if (v1 != NULL) {
        class_141be4af0__ctor((struct class_141be4af0 *)v1, this, 0);
        v1->vt = (void *)&g_141be8330;
    }
    return (uint64_t)v1;
}

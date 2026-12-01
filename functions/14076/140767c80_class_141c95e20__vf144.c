/* class_141c95e20::vf144 @ 0x140767c80
 * name: class_141c95e20::vf144 (vtable); C name class_141c95e20__vf144
 * 94 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140767c92 sub_14038f5c0
 *   0x140767ca7 class_141c96838::class_141c96838
 *   0x140767cca (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141c95e20 (slot 144, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 144 of 0x141c95e20 vtable_141c95e20 [code]
 * interface:
 *   signature: i64@rax class_141c95e20__vf144(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c95e20; /* likely: a class, its layout is in types.h */

struct class_141c96838; /* likely: a class, its layout is in types.h */

// 0x140767c80 class_141c95e20__vf144 (94 bytes)
// likely: the result (heuristic)
struct class_141c96838 *class_141c95e20__vf144(struct class_141c95e20 *this)
{
    struct class_141c96838 *v1;
    struct class_141c96838 *v2;

    v1 = (struct class_141c96838 *)sub_14038f5c0(288) /* likely */;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct class_141c96838 *)class_141c96838__ctor(v1, this);
    }
    if (*(uint32_u *)&g_1423b8e00 != 0 && v2 != NULL) {
        this->vt->vf167(this, v2) /* likely */;
    }
    return v2;
}

/* class_141eb2de8::vf3 @ 0x140f02830
 * name: class_141eb2de8::vf3 (vtable); C name class_141eb2de8__vf3
 * 116 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f02840 (indirect)
 *   0x140f0284f sub_14038f5c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141eb2d90 g_141eb2d90 stored
 * class: class_141eb2de8 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141eb2de8 vtable_141eb2de8 [code]
 * interface:
 *   signature: i64@rax class_141eb2de8__vf3(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb2de8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct class_141eb2d90; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x40_64, f0x48_64 */

// 0x140f02830 class_141eb2de8__vf3 (116 bytes)
// likely: the result (heuristic)
void *class_141eb2de8__vf3(struct class_141eb2de8 *this)
{
    void *v1;
    struct class_141eb2d90 *v2;

    v1 = (void *)this->f0x18_64;
    if ((uint32_t)VCALL(v1, 263)(v1) /* likely */ == 0) {
        return (void *)this;
    }
    v2 = (struct class_141eb2d90 *)sub_14038f5c0(80) /* likely */;
    if (v2 == NULL) {
        return NULL;
    }
    v2->f0x8_64 = 0;
    v2->f0x10_64 = 0;
    v2->f0x18_64 = 0;
    *(uint128_u *)((void *)v2 + 32) = 0;
    *(uint128_u *)((void *)v2 + 48) = 0;
    v2->vt = (void *)&g_141eb2d90;
    v2->f0x40_64 = 0;
    v2->f0x48_64 = 0;
    return (void *)v2;
}

/* class_141e7b1e0::vf1 @ 0x140e55c80
 * name: class_141e7b1e0::vf1 (vtable); C name class_141e7b1e0__vf1
 * 68 bytes, 5 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e55ca7 (indirect)
 *   0x140e55cac Sleep (import)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141e7b1e0 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141e7b1e0 vtable_141e7b1e0 [code]
 * interface:
 *   signature: i32@rax class_141e7b1e0__vf1(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e7b1e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

struct class_141e5e920; /* likely: a class, its layout is in types.h */

// 0x140e55c80 class_141e7b1e0__vf1 (68 bytes)
// likely: the result (heuristic)
int32_t class_141e7b1e0__vf1(struct class_141e7b1e0 *this)
{
    struct class_141e5e920 *v1;

    while (this->f0x10_32 == 0) {
        v1 = (struct class_141e5e920 *)this->f0x8_64;
        v1->vt->vf0(v1) /* likely */;
        Sleep(0.001f) /* likely */;
    }
    return 0;
}

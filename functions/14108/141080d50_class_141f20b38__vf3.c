/* class_141f20b38::vf3 @ 0x141080d50
 * name: class_141f20b38::vf3 (vtable); C name class_141f20b38__vf3
 * 65 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141080d74 (indirect)
 *   0x141080d81 class_141f1d9b0::vf3
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f20b38 (slot 3, overrides class_141f1d9b0::vf3) [likely]
 * vtable slots:
 *   slot 3 of 0x141f20b38 vtable_141f20b38 [code]
 * interface:
 *   signature: i64@rax class_141f20b38__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20b38; /* likely: a class, its layout is in types.h; fields used here: f0x100_64 */

// 0x141080d50 class_141f20b38__vf3 (65 bytes)
// likely: the result (heuristic)
uint64_t class_141f20b38__vf3(struct class_141f20b38 *this, void *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)this->f0x100_64;
    if (v1 == NULL) {
        v2 = 45;
    } else {
        v2 = VCALL(v1, 11)(v1) /* likely */;
        if ((uint32_t)v2 == 0) {
            v2 = class_141f1d9b0__vf3((struct class_141f1d9b0 *)this, a2);
        }
    }
    return v2;
}

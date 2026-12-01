/* class_141f1f3f8::vf6 @ 0x141058ae0
 * name: class_141f1f3f8::vf6 (vtable); C name class_141f1f3f8__vf6
 * 91 bytes, 9 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141058b2d memmove (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1f3f8 (slot 6, overrides _purecall) [likely]
 * vtable slots:
 *   slot 6 of 0x141f1f3f8 vtable_141f1f3f8 [code]
 * interface:
 *   signature: i64@rax class_141f1f3f8__vf6(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1f3f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

// 0x141058ae0 class_141f1f3f8__vf6 (91 bytes)
// likely: the result (heuristic)
uint64_t class_141f1f3f8__vf6(struct class_141f1f3f8 *this, uint32_t a2)
{
    void *v1, *v3, *v4;
    uint32_t v2;

    v1 = (void *)this->f0x8_64;
    v2 = this->f0x10_32;
    v3 = v1 + ((uint64_t)v2 << 2);
    if (v1 == v3) {
        return (uint64_t)v3;
    }
    v4 = v1;
    while (*(uint32_u *)v4 != a2) {
        v4 = v4 + 4;
        if (v4 == v3) {
            return (uint64_t)v3;
        }
    }
    v3 = v1 + ((uint64_t)(v2 - 1) << 2);
    if ((uint64_t)v4 < (uint64_t)v3) {
        v3 = (void *)memmove(v4, v4 + 4, (uint32_t)((uint64_t)v3 - (uint64_t)v4) & 0xfffffffc, v2) /* likely */;
    }
    this->f0x10_32 = this->f0x10_32 - 1;
    return (uint64_t)v3;
}

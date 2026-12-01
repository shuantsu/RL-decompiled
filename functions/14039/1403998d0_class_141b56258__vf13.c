/* class_141b56258::vf13 @ 0x1403998d0
 * name: class_141b56258::vf13 (vtable); C name class_141b56258__vf13
 * 97 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403998e5 sub_1403b6a50
 *   0x14039990e (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b56258 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141b56258 vtable_141b56258 [code]
 * interface:
 *   signature: i64@rax class_141b56258__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a681c8; /* likely: a class, its layout is in types.h */

struct class_141b56258; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32 */

// 0x1403998d0 class_141b56258__vf13 (97 bytes)
// likely: the result (heuristic)
uint64_t class_141b56258__vf13(struct class_141b56258 *this, struct class_141a681c8 *a2)
{
    uint64_t v1, v2;
    int32_t v3, v5;
    void *v4;

    v1 = sub_1403b6a50(this, a2);
    if ((int32_t)this->f0x68_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + this->f0x60_64);
            v1 = VCALL(v4, 1)(v4, a2) /* likely */;
            v5 = v3 + 1;
            v2 = v2 + 8;
            v3 = v5;
        } while (v3 < (int32_t)this->f0x68_32);
    }
    return v1;
}

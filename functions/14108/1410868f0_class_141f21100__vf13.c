/* class_141f21100::vf13 @ 0x1410868f0
 * name: class_141f21100::vf13 (vtable); C name class_141f21100__vf13
 * 34 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141086908 sub_141086ca0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f21100 (slot 13, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 13 of 0x141f20d68 vtable_141f20d68 [code]
 *   slot 13 of 0x141f21100 vtable_141f21100 [code]
 * interface:
 *   signature: i64@rax class_141f21100__vf13(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21100; /* likely: a class, its layout is in types.h */

// 0x1410868f0 class_141f21100__vf13 (34 bytes)
// likely: the result (heuristic)
uint64_t class_141f21100__vf13(struct class_141f21100 *this)
{
    uint32_t local_18;
    uint64_t local_14;

    local_14 = 2048;
    local_18 = 0;
    return sub_141086ca0(this, &local_18);
}

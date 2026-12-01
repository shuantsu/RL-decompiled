/* class_141c08348::vf83 @ 0x14058c550
 * name: class_141c08348::vf83 (vtable); C name class_141c08348__vf83
 * 60 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c6890
 * calls:
 *   0x14058c559 sub_14059bc50
 *   0x14058c563 sub_14038f5c0
 *   0x14058c578 class_141c09a00::class_141c09a00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c08348 (slot 83, overrides class_141c07340::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141c08348 vtable_141c08348 [code]
 * interface:
 *   signature: i64@rax class_141c08348__vf83(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, rsi, rdi, r8, r9, r10, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c07340::vf82 at 0x14059b7bd, through class_141c07340::vf83
 */
struct class_141c08348; /* likely: a class, its layout is in types.h */

struct class_141c09a00; /* likely: a class, its layout is in types.h */

// 0x14058c550 class_141c08348__vf83 (60 bytes)
// likely: the result (heuristic)
uint64_t class_141c08348__vf83(struct class_141c08348 *this)
{
    struct class_141c09a00 *v1;
    uint64_t v2;

    sub_14059bc50(this);
    v1 = (struct class_141c09a00 *)sub_14038f5c0(784) /* likely */;
    if (v1 == NULL) {
        return 0;
    }
    class_141c09a00__ctor(v1, this, /*out rax*/ &v2);
    return v2;
}

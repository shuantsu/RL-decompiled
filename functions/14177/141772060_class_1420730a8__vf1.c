/* class_1420730a8::vf1 @ 0x141772060
 * name: class_1420730a8::vf1 (vtable); C name class_1420730a8__vf1
 * 37 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141772069 class_142074a38::vf1
 * tail calls:
 *   sub_1417721e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420730a8 (slot 1, overrides class_142074a38::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x1420730a8 vtable_1420730a8 [code]
 * interface:
 *   signature: i8@rax class_1420730a8__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, rsi, rdi, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420730a8; /* likely: a class, its layout is in types.h */

struct s_141799810_1; /* likely: accessed elsewhere (types.h) */

// 0x141772060 class_1420730a8__vf1 (37 bytes)
// likely: the result (heuristic)
int8_t class_1420730a8__vf1(struct class_1420730a8 *this, struct s_141799810_1 *a2)
{
    uint64_t v1;

    v1 = class_142074a38__vf1((struct class_142074a38 *)this, a2);
    if ((uint8_t)v1 != 0) {
        return sub_1417721e0(this);
    }
    return v1;
}

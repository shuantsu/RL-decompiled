/* class_141ef1050::vf3 @ 0x140f7c220
 * name: class_141ef1050::vf3 (vtable); C name class_141ef1050__vf3
 * 73 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7c246 _Strcoll (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ef1050 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141ef1050 vtable_141ef1050 [code]
 * interface:
 *   signature: i32@rax class_141ef1050__vf3(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef1050; /* likely: a class, its layout is in types.h */

// 0x140f7c220 class_141ef1050__vf3 (73 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
int32_t class_141ef1050__vf3(struct class_141ef1050 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    int32_t v1;

    v1 = (uint32_t)_Strcoll(a2, a3, a4, a5, (void *)this + 16) /* likely */;
    if (v1 > -1) {
        return v1 != 0;
    }
    return 0xffffffff;
}

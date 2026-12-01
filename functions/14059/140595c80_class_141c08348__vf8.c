/* class_141c08348::vf8 @ 0x140595c80
 * name: class_141c08348::vf8 (vtable); C name class_141c08348__vf8
 * 48 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140595c89 sub_14039fd60
 *   0x140595c9e sub_14059bc50
 * tail calls:
 *   class_141c07340::vf8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0ce0 g_1423b0ce0 read 4
 * class: class_141c08348 (slot 8, overrides class_141c07340::vf8) [likely]
 * vtable slots:
 *   slot 8 of 0x141c08348 vtable_141c08348 [code]
 * interface:
 *   signature: i64@rax class_141c08348__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, rsi, rdi, r8, r9, r10, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c08348; /* likely: a class, its layout is in types.h */

// 0x140595c80 class_141c08348__vf8 (48 bytes)
// likely: the result (heuristic)
uint64_t class_141c08348__vf8(struct class_141c08348 *this)
{
    uint64_t v1;

    v1 = sub_14039fd60();
    if ((((uint32_t)v1 | *(uint32_u *)&g_1423b0ce0) & 0x2002) == 0) {
        sub_14059bc50(this);
    }
    return class_141c07340__vf8((struct class_141c07340 *)this);
}

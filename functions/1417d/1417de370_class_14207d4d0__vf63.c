/* class_14207d4d0::vf63 @ 0x1417de370
 * name: class_14207d4d0::vf63 (vtable); C name class_14207d4d0__vf63
 * 30 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417de380 sub_14180a190
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207d4d0 (slot 63, introduced)
 * vtable slots:
 *   slot 63 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i64@rax class_14207d4d0__vf63(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h */

struct s_14180a190_1; /* likely: accessed elsewhere (types.h) */

// 0x1417de370 class_14207d4d0__vf63 (30 bytes)
// likely: the result (heuristic)
struct s_14180a190_1 *class_14207d4d0__vf63(struct class_14207d4d0 *this, struct s_14180a190_1 *a2)
{
    sub_14180a190((void *)this + 1056, a2);
    return a2;
}

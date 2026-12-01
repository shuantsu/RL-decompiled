/* class_14207a490::vf29 @ 0x1417c62e0
 * name: class_14207a490::vf29 (vtable); C name class_14207a490__vf29
 * 23 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c62eb sub_1417d9bf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14207a490 (slot 29, introduced)
 * vtable slots:
 *   slot 29 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i32@rax class_14207a490__vf29(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207a490; /* likely: a class, its layout is in types.h */

// 0x1417c62e0 class_14207a490__vf29 (23 bytes)
// likely: the result (heuristic)
int32_t class_14207a490__vf29(struct class_14207a490 *this)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1417d9bf0((void *)this + 1480) + 1;
    return v1;
}

/* class_141be4af0::vf29 @ 0x140419f90
 * name: class_141be4af0::vf29 (vtable); C name class_141be4af0__vf29
 * 23 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140419f99 sub_140539790
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141be4af0 (slot 29, introduced; also inherited by 41 classes) [likely]
 * vtable slots:
 *   slot 29 of 0x141b86e68 vtable_141b86e68 [code]
 *   slot 29 of 0x141b86f60 vtable_141b86f60 [code]
 *   slot 29 of 0x141b87058 vtable_141b87058 [code]
 *   slot 29 of 0x141b9cd78 vtable_141b9cd78 [code]
 *   slot 29 of 0x141b9d0b0 vtable_141b9d0b0 [code]
 *   slot 29 of 0x141b9d1a8 vtable_141b9d1a8 [code]
 *   slot 29 of 0x141b9d2a0 vtable_141b9d2a0 [code]
 *   slot 29 of 0x141b9ff60 vtable_141b9ff60 [code]
 *   slot 29 of 0x141ba6ed0 vtable_141ba6ed0 [code]
 *   slot 29 of 0x141bad690 vtable_141bad690 [code]
 *   slot 29 of 0x141bafe38 vtable_141bafe38 [code]
 *   slot 29 of 0x141bb0018 vtable_141bb0018 [code]
 *   slot 29 of 0x141be0cc0 vtable_141be0cc0 [code]
 *   slot 29 of 0x141be2600 vtable_141be2600 [code]
 *   slot 29 of 0x141be4af0 vtable_141be4af0 [code]
 *   slot 29 of 0x141be7c68 vtable_141be7c68 [code]
 * interface:
 *   signature: i64@rax class_141be4af0__vf29(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140539790_1; /* likely: accessed elsewhere (types.h) */

struct class_141be4af0; /* likely: a class, its layout is in types.h */

// 0x140419f90 class_141be4af0__vf29 (23 bytes)
// likely: the result (heuristic)
struct s_140539790_1 *class_141be4af0__vf29(struct class_141be4af0 *this, struct s_140539790_1 *a2)
{
    sub_140539790(this, a2);
    return a2;
}

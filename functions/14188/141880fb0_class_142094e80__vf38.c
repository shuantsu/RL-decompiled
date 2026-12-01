/* class_142094e80::vf38 @ 0x141880fb0
 * name: class_142094e80::vf38 (vtable); C name class_142094e80__vf38
 * 64 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141880fc5 sub_1417bd9d0
 *   0x141880fe0 sub_1418bf4b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142094e80 (slot 38, overrides _purecall) [likely]
 * vtable slots:
 *   slot 38 of 0x142094e80 vtable_142094e80 [code]
 * interface:
 *   signature: i8@rax class_142094e80__vf38(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418bf4b0_0; /* likely: accessed elsewhere (types.h) */

struct class_142094e80; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_32 */

// 0x141880fb0 class_142094e80__vf38 (64 bytes)
// likely: the result (heuristic)
int8_t class_142094e80__vf38(struct class_142094e80 *this, struct s_1418bf4b0_0 *a2)
{
    uint8_t local_28[24];
    uint32_t local_10;

    sub_1417bd9d0(this, local_28);
    local_10 = this->f0x1d8_32;
    return sub_1418bf4b0(a2, local_28);
}

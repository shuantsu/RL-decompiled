/* class_142094e80::vf41 @ 0x1418811b0
 * name: class_142094e80::vf41 (vtable); C name class_142094e80__vf41
 * 95 bytes, 1 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418811c5 sub_1417bd9d0
 *   0x1418811ea sub_141900060
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142094e80 (slot 41, overrides _purecall) [likely]
 * vtable slots:
 *   slot 41 of 0x142094e80 vtable_142094e80 [code]
 * interface:
 *   signature: i8@rax class_142094e80__vf41(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418811b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418811b0_1) == 28, "");

struct class_142094e80; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_32 */

// 0x1418811b0 class_142094e80__vf41 (95 bytes)
// likely: the result (heuristic)
int8_t class_142094e80__vf41(struct class_142094e80 *this, struct s_1418811b0_1 *a2)
{
    uint128_t v1;
    float v2;
    uint8_t local_28[24];
    uint32_t local_10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    sub_1417bd9d0(this, local_28);
    local_10 = this->f0x1d8_32;
    v1 = sub_141900060(local_28, a2, shadow_1, shadow_0);
    v2 = as_f32(local_10) + a2->f0x18_f32;
    return v2 * v2 > as_f32((uint32_t)v1);
}

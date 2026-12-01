/* class_1420953d8::vf41 @ 0x141882060
 * name: class_1420953d8::vf41 (vtable); C name class_1420953d8__vf41
 * 63 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188206e sub_141885160
 *   0x141882085 sub_141900060
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420953d8 (slot 41, overrides _purecall) [likely]
 * vtable slots:
 *   slot 41 of 0x1420953d8 vtable_1420953d8 [code]
 * interface:
 *   signature: i8@rax class_1420953d8__vf41(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141882060_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141882060_1) == 28, "");

struct class_1420953d8; /* likely: a class, its layout is in types.h */

// 0x141882060 class_1420953d8__vf41 (63 bytes)
// likely: the result (heuristic)
int8_t class_1420953d8__vf41(struct class_1420953d8 *this, struct s_141882060_1 *a2)
{
    uint128_t v1;
    float v2;
    uint8_t local_28[32];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    sub_141885160(this, local_28);
    v1 = sub_141900060(local_28, a2, shadow_2, shadow_1);
    v2 = a2->f0x18_f32;
    return v2 * v2 > as_f32((uint32_t)v1);
}

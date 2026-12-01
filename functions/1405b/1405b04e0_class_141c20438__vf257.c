/* class_141c20438::vf257 @ 0x1405b04e0
 * name: class_141c20438::vf257 (vtable); C name class_141c20438__vf257
 * 42 bytes, 1 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c20438 (slot 257, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 257 of 0x141c20438 vtable_141c20438 [code]
 *   slot 257 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 257 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 257 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 257 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 257 of 0x141eda310 vtable_141eda310 [code]
 *   slot 257 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 257 of 0x141edb440 vtable_141edb440 [code]
 *   slot 257 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 257 of 0x141edc570 vtable_141edc570 [code]
 *   slot 257 of 0x141edce08 vtable_141edce08 [code]
 *   slot 257 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i64@rax class_141c20438__vf257(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0x98_32, f0x390_32 */

struct s_1405b04e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b04e0_1) == 12, "");

// 0x1405b04e0 class_141c20438__vf257 (42 bytes)
// likely: the result (heuristic)
struct s_1405b04e0_1 *class_141c20438__vf257(struct class_141c20438 *this, struct s_1405b04e0_1 *a2)
{
    float v1;

    v1 = this->f0x390_f32 + this->f0x98_f32;
    a2->f0x0_32 = this->f0x90_32;
    a2->f0x4_32 = this->f0x94_32;
    a2->f0x8_f32 = v1;
    return a2;
}

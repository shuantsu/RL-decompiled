/* class_142093a48::vf35 @ 0x141870660
 * name: class_142093a48::vf35 (vtable); C name class_142093a48__vf35
 * 147 bytes, 4 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187068e sub_1417bdbe0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142093a48 (slot 35, overrides _purecall; also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 35 of 0x142093a48 vtable_142093a48 [code]
 *   slot 35 of 0x142097020 vtable_142097020 [code]
 *   slot 35 of 0x142097438 vtable_142097438 [code]
 *   slot 35 of 0x142097848 vtable_142097848 [code]
 *   slot 35 of 0x142097c68 vtable_142097c68 [code]
 *   slot 35 of 0x142098088 vtable_142098088 [code]
 *   slot 35 of 0x1420984b0 vtable_1420984b0 [code]
 *   slot 35 of 0x142098900 vtable_142098900 [code]
 *   slot 35 of 0x142098d38 vtable_142098d38 [code]
 *   slot 35 of 0x142099160 vtable_142099160 [code]
 *   slot 35 of 0x142099598 vtable_142099598 [code]
 * interface:
 *   signature: i8@rax class_142093a48__vf35(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142093a48::vf40 at 0x141870973, through class_142093a48::vf35 (vf35__purecall)
 * virtual caller (likely): class_142093a48::vf116 at 0x141871390, through class_142093a48::vf35 (vf35__purecall)
 */
struct class_142093a48; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x28_64, f0x38_32 */

struct s_141870660_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870660_1) == 12, "");

struct s_141870660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870660_32) == 296, "");

struct s_141870660_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141870660_33) == 12, "");

// 0x141870660 class_142093a48__vf35 (147 bytes)
// likely: the result (heuristic)
int8_t class_142093a48__vf35(struct class_142093a48 *this, struct s_141870660_1 *a2)
{
    struct s_141870660_32 *v1;
    struct s_141870660_33 *v2;
    float v3, v4;
    uint8_t local_18[16];

    v1 = (struct s_141870660_32 *)this->f0x28_64;
    if (v1 == NULL) {
        a2->f0x0_32 = this->f0x10_32;
        a2->f0x4_32 = this->f0x14_32;
        a2->f0x8_32 = this->f0x18_32;
    } else {
        v2 = (struct s_141870660_33 *)sub_1417bdbe0((void *)v1 + 296, local_18, (void *)this + 16);
        v3 = v2->f0x4_f32 + v1->f0x120_f32;
        v4 = v2->f0x8_f32 + v1->f0x124_f32;
        a2->f0x0_f32 = v2->f0x0_f32 + v1->f0x11c_f32;
        a2->f0x4_f32 = v3;
        a2->f0x8_f32 = v4;
    }
    return ~(uint8_t)(this->f0x38_32 >> 1) & 1;
}

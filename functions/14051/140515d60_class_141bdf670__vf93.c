/* class_141bdf670::vf93 @ 0x140515d60
 * name: class_141bdf670::vf93 (vtable); C name class_141bdf670__vf93
 * 110 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140515db4 sub_14028edf0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bdf670 (slot 93, overrides sub_14028edf0; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 93 of 0x141bdf670 vtable_141bdf670 [code]
 *   slot 93 of 0x141bdf9d8 vtable_141bdf9d8 [code]
 *   slot 93 of 0x141e71878 vtable_141e71878 [code]
 * interface:
 *   signature: i32@rax class_141bdf670__vf93(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b8be28::vf103 at 0x1404b5f06, through class_141b8be28::vf93
 */
struct s_140515d60_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140515d60_1) == 28, "");

struct class_141bdf670; /* likely: a class, its layout is in types.h; fields used here: f0x120_32, f0x124_32, f0x128_32, f0x1cc_32 */

// 0x140515d60 class_141bdf670__vf93 (110 bytes)
// likely: the result (heuristic)
int32_t class_141bdf670__vf93(struct class_141bdf670 *this, struct s_140515d60_1 *a2)
{
    float v1, v2, v3, v4;
    bool v5;

    v1 = a2->f0x4_f32 - this->f0x124_f32;
    v2 = a2->f0x0_f32 - this->f0x120_f32;
    v3 = a2->f0x8_f32 - this->f0x128_f32;
    v4 = this->f0x1cc_f32 + a2->f0x18_f32;
    if (v1 * v1 + v2 * v2 + v3 * v3 > v4 * v4) {
        return 0;
    }
    v5 = (uint32_t)sub_14028edf0() != 0;
    return v5;
}

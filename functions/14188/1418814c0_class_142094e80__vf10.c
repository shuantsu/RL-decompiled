/* class_142094e80::vf10 @ 0x1418814c0
 * name: class_142094e80::vf10 (vtable); C name class_142094e80__vf10
 * 74 bytes, 1 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418814d0 sub_1417bd820
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142094e80 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x142094e80 vtable_142094e80 [code]
 * interface:
 *   signature: f32@xmm0 class_142094e80__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418814c0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418814c0_1) == 16, "");

struct class_142094e80; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_32, f0x1dc_32 */

struct s_1418814c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418814c0_32) == 48, "");

// 0x1418814c0 class_142094e80__vf10 (74 bytes)
// likely: the result (heuristic)
float class_142094e80__vf10(struct class_142094e80 *this, struct s_1418814c0_1 *a2)
{
    struct s_1418814c0_32 *v1;
    float v2;

    v1 = (struct s_1418814c0_32 *)sub_1417bd820(this);
    a2->f0x0_32 = v1->f0x24_32;
    a2->f0x4_32 = v1->f0x28_32;
    a2->f0x8_32 = v1->f0x2c_32;
    v2 = this->f0x1dc_f32 + this->f0x1d8_f32;
    a2->f0xc_f32 = v2;
    return v2;
}

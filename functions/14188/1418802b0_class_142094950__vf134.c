/* class_142094950::vf134 @ 0x1418802b0
 * name: class_142094950::vf134 (vtable); C name class_142094950__vf134
 * 127 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418802c5 sub_1417bd820
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142094950 (slot 134, introduced)
 * vtable slots:
 *   slot 134 of 0x142094950 vtable_142094950 [code]
 * interface:
 *   signature: void class_142094950__vf134(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418802b0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418802b0_1) == 24, "");

struct class_142094950; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_32 */

struct s_1418802b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418802b0_32) == 48, "");

// 0x1418802b0 class_142094950__vf134 (127 bytes)
// likely: that there is no result (heuristic)
void class_142094950__vf134(struct class_142094950 *this, struct s_1418802b0_1 *a2)
{
    struct s_1418802b0_32 *v1;
    float v2, v3, v4, v5;

    v1 = (struct s_1418802b0_32 *)sub_1417bd820(this);
    v2 = this->f0x1d8_f32;
    v3 = v1->f0x2c_f32;
    v4 = v1->f0x28_f32;
    v5 = v1->f0x24_f32;
    a2->f0x8_f32 = v3 - v2;
    a2->f0x4_f32 = v4 - v2;
    a2->f0x0_f32 = v5 - v2;
    a2->f0x14_f32 = v3 + v2;
    a2->f0xc_f32 = v5 + v2;
    a2->f0x10_f32 = v4 + v2;
    return;
}

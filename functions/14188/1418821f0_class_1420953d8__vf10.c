/* class_1420953d8::vf10 @ 0x1418821f0
 * name: class_1420953d8::vf10 (vtable); C name class_1420953d8__vf10
 * 132 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141882205 sub_141885160
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_1420953d8 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x1420953d8 vtable_1420953d8 [code]
 * interface:
 *   signature: f32@xmm0 class_1420953d8__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418821f0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418821f0_1) == 16, "");

struct class_1420953d8; /* likely: a class, its layout is in types.h; fields used here: f0x340_32, f0x344_32 */

// 0x1418821f0 class_1420953d8__vf10 (132 bytes)
// likely: the result (heuristic)
float class_1420953d8__vf10(struct class_1420953d8 *this, struct s_1418821f0_1 *a2)
{
    float v1, v2, v3;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;

    sub_141885160(this, &local_28);
    v1 = as_f32(local_24) + as_f32(local_18);
    v2 = (as_f32(local_28) + as_f32(local_1c)) * 0.5f;
    a2->f0x8_f32 = (as_f32(local_20) + as_f32(local_14)) * 0.5f;
    a2->f0x0_f32 = v2;
    a2->f0x4_f32 = v1 * 0.5f;
    v3 = (this->f0x344_f32 + this->f0x340_f32) * 0.5f;
    a2->f0xc_f32 = v3;
    return v3;
}

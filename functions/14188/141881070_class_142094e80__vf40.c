/* class_142094e80::vf40 @ 0x141881070
 * name: class_142094e80::vf40 (vtable); C name class_142094e80__vf40
 * 299 bytes, 1 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141881090 sub_1417bd9d0
 *   0x14188116d sub_1418fee80
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_142094e80 (slot 40, overrides _purecall) [likely]
 * vtable slots:
 *   slot 40 of 0x142094e80 vtable_142094e80 [code]
 * interface:
 *   signature: i8@rax class_142094e80__vf40(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141881070_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141881070_1) == 24, "");

struct class_142094e80; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_32 */

// 0x141881070 class_142094e80__vf40 (299 bytes)
// likely: the result (heuristic)
int8_t class_142094e80__vf40(struct class_142094e80 *this, struct s_141881070_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v11;
    uint128_t v10;
    uint8_t local_78[24];
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint128_t local_40;
    uint128_t local_30;
    uint32_t local_20;

    sub_1417bd9d0(this, local_78);
    v1 = a2->f0x8_f32;
    v2 = a2->f0x4_f32;
    v3 = a2->f0x0_f32;
    v4 = v2 + a2->f0x10_f32;
    local_60 = this->f0x1d8_32;
    v5 = (v3 + a2->f0xc_f32) * 0.5f;
    v6 = (v1 + a2->f0x14_f32) * 0.5f;
    local_54 = as_u32(v4 * 0.5f);
    v7 = a2->f0x10_f32;
    local_50 = as_u32(v6);
    v8 = a2->f0x14_f32 - v1;
    local_58 = as_u32(v5);
    v9 = (a2->f0xc_f32 - v3) * 0.5f;
    local_44 = as_u32(v8 * 0.5f);
    local_48 = as_u32((v7 - v2) * 0.5f);
    local_40 = 0x3f800000;
    local_30 = 0x3f800000;
    local_20 = 0x3f800000;
    local_4c = as_u32(v9);
    sub_1418fee80(local_78, &local_58, &local_4c, &local_40, 0, 0, /*out xmm0*/ &v10);
    v11 = as_f32(local_60);
    return v11 * v11 > as_f32((uint32_t)v10);
}

/* class_142095910::vf40 @ 0x141886640
 * name: class_142095910::vf40 (vtable); C name class_142095910__vf40
 * 247 bytes, 1 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418866f0 sub_1417bd820
 *   0x141886721 sub_14176ab90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_142095910 (slot 40, overrides _purecall) [likely]
 * vtable slots:
 *   slot 40 of 0x142095910 vtable_142095910 [code]
 * interface:
 *   signature: i64@rax class_142095910__vf40(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141886640_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141886640_1) == 24, "");

struct class_142095910; /* likely: a class, its layout is in types.h */

struct s_14176ab90_2; /* likely: accessed elsewhere (types.h) */

// 0x141886640 class_142095910__vf40 (247 bytes)
// likely: the result (heuristic)
uint64_t class_142095910__vf40(struct class_142095910 *this, struct s_141886640_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8;
    struct s_14176ab90_2 *v9;
    uint64_t v10;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint128_t local_40;
    uint128_t local_30;
    uint32_t local_20;

    v1 = a2->f0x8_f32;
    v2 = a2->f0x4_f32;
    v3 = a2->f0x0_f32;
    v4 = v3 + a2->f0xc_f32;
    v5 = (v2 + a2->f0x10_f32) * 0.5f;
    local_50 = as_u32((v1 + a2->f0x14_f32) * 0.5f);
    v6 = a2->f0x14_f32 - v1;
    local_54 = as_u32(v5);
    v7 = a2->f0x10_f32;
    local_58 = as_u32(v4 * 0.5f);
    v8 = a2->f0xc_f32 - v3;
    local_44 = as_u32(v6 * 0.5f);
    local_48 = as_u32((v7 - v2) * 0.5f);
    local_40 = 0x3f800000;
    local_30 = 0x3f800000;
    local_20 = 0x3f800000;
    local_4c = as_u32(v8 * 0.5f);
    v9 = (struct s_14176ab90_2 *)sub_1417bd820(this);
    sub_14176ab90((void *)this + 480, (void *)v9 + 36, v9, &local_4c, &local_58, &local_40, 1, /*out rax*/ &v10);
    return v10;
}

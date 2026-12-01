/* class_1420968c8::vf41 @ 0x14188b290
 * name: class_1420968c8::vf41 (vtable); C name class_1420968c8__vf41
 * 428 bytes, 1 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14188b2b3 sub_1417bd820
 *   0x14188b2c0 sub_1417bd8c0
 *   0x14188b417 sub_1418c3720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420968c8 (slot 41, overrides _purecall) [likely]
 * vtable slots:
 *   slot 41 of 0x1420968c8 vtable_1420968c8 [code]
 * interface:
 *   signature: i8@rax class_1420968c8__vf41(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14188b290_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14188b290_1) == 28, "");

struct class_1420968c8; /* likely: a class, its layout is in types.h */

struct s_1417bd8c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14188b290 class_1420968c8__vf41 (428 bytes)
// likely: the result (heuristic)
int8_t class_1420968c8__vf41(struct class_1420968c8 *this, struct s_14188b290_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    sub_1417bd8c0(sub_1417bd820(this), &local_78);
    v1 = a2->f0x4_f32;
    v2 = a2->f0x0_f32;
    v3 = a2->f0x8_f32;
    v4 = as_f32(local_4c);
    v5 = as_f32(local_50);
    v6 = v2 * as_f32(local_60) + v1 * as_f32(local_5c) + v3 * as_f32(local_58);
    v7 = a2->f0x14_f32;
    v8 = v5 + (v2 * as_f32(local_6c) + v1 * as_f32(local_68) + v3 * as_f32(local_64));
    v9 = a2->f0x10_f32;
    local_98 = as_u32(as_f32(local_54) + (v2 * as_f32(local_78) + v1 * as_f32(local_74) + v3 * as_f32(local_70)));
    v10 = a2->f0xc_f32;
    v11 = v10 * as_f32(local_78);
    v12 = v10 * as_f32(local_6c);
    v13 = v10 * as_f32(local_60);
    local_90 = as_u32(v4 + v6);
    v14 = v9 * as_f32(local_74);
    local_94 = as_u32(v8);
    v15 = v12 + v9 * as_f32(local_68) + v7 * as_f32(local_64);
    v16 = v13 + v9 * as_f32(local_5c) + v7 * as_f32(local_58);
    local_8c = as_u32(as_f32(local_54) + (v11 + v14 + v7 * as_f32(local_70)));
    local_80 = a2->f0x18_32;
    local_88 = as_u32(v5 + v15);
    local_84 = as_u32(v4 + v16);
    return sub_1418c3720(this, &local_98);
}

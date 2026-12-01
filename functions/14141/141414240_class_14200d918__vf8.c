/* class_14200d918::vf8 @ 0x141414240
 * name: class_14200d918::vf8 (vtable); C name class_14200d918__vf8
 * 267 bytes, 10 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141414279 sub_141410a50
 *   0x1414142be sub_141413a30
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_14200d918 (slot 8, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 8 of 0x14200d918 vtable_14200d918 [code]
 *   slot 8 of 0x14200d9a8 vtable_14200d9a8 [code]
 *   slot 8 of 0x14200fef8 vtable_14200fef8 [code]
 * interface:
 *   signature: i32@rax class_14200d918__vf8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {xmm2, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d918; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_8 */

struct s_141414240_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141414240_3) == 12, "");

struct s_141414240_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141414240_2) == 8, "");

struct s_141414240_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141414240_1) == 52, "");

struct s_141414240_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[24];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141414240_32) == 36, "");

// 0x141414240 class_14200d918__vf8 (267 bytes)
// likely: the result (heuristic)
int32_t class_14200d918__vf8(struct class_14200d918 *this, struct s_141414240_1 *a2, struct s_141414240_2 *a3, struct s_141414240_3 *a4)
{
    uint128_t v1;
    uint32_t v2, v3, v5, v6;
    uint64_t v4;
    struct s_141414240_32 *v7;
    uint64_t local_38;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    if ((this->f0x18_8 & 2) == 0) {
        v1 = 0x3f800000;
    } else {
        v1 = 0x3d4ccccd;
    }
    sub_141410a50(&local_38, a2, this->f0x10_64, v1);
    v2 = 1;
    for (;;) {
        v3 = local_20;
        v4 = local_28;
        if ((*(uint8_t *)(v4 + local_38) & (uint8_t)((uint32_t)1 << ((uint8_t)(7 - v3) & 0x1f))) == 0) goto continue_1414142b6;
        if (v2 == 0) {
            v5 = v3;
            break;
        }
        a4->f0x0_32 = a2->f0x24_32;
        a4->f0x4_32 = a2->f0x28_32;
        a4->f0x8_32 = a2->f0x2c_32;
        a3->f0x0_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0xc_32)) * a2->f0x30_f32;
        a3->f0x4_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x10_32)) * a2->f0x30_f32;
        v5 = v3;
        break;
    continue_1414142b6:
        v6 = (uint32_t)sub_141413a30(&local_38, v2);
        if (v6 == 0) {
            v5 = local_20;
            v4 = local_28;
            v2 = v6;
            break;
        }
        v2 = v6;
    }
    v7 = (struct s_141414240_32 *)local_18;
    v7->f0x0_32 = (((((v7->f0x1c_32 & 0xf) | ((uint32_t)v4 << 4)) << 4) | (v7->f0x20_32 & 0xf)) << 3) | (v5 & 7);
    return v2;
}

/* class_14200d918::vf9 @ 0x141413290
 * name: class_14200d918::vf9 (vtable); C name class_14200d918__vf9
 * 291 bytes, 8 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414132c1 sub_141410a50
 *   0x1414132f9 sub_1414133c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_14200d918 (slot 9, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 9 of 0x14200d918 vtable_14200d918 [code]
 *   slot 9 of 0x14200d9a8 vtable_14200d9a8 [code]
 *   slot 9 of 0x14200fef8 vtable_14200fef8 [code]
 * interface:
 *   signature: i32@rax class_14200d918__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm2, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d918; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_8 */

struct s_141413290_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141413290_2) == 16, "");

struct s_141413290_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141413290_1) == 52, "");

struct s_141413290_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[24];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141413290_32) == 36, "");

// 0x141413290 class_14200d918__vf9 (291 bytes)
// likely: the result (heuristic)
int32_t class_14200d918__vf9(struct class_14200d918 *this, struct s_141413290_1 *a2, struct s_141413290_2 *a3)
{
    uint128_t v1, v4, v5, v6, v7;
    uint32_t v2, v3;
    struct s_141413290_32 *v8;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_30;
    uint8_t local_20[8];
    uint32_t local_18;
    uint64_t local_10;

    if ((this->f0x18_8 & 2) == 0) {
        v1 = 0x3f800000;
    } else {
        v1 = 0x3d4ccccd;
    }
    sub_141410a50(&local_30, a2, this->f0x10_64, v1);
    if ((*(uint8_t *)(*(uint64_u *)local_20 + local_30) & (uint8_t)((uint32_t)1 << ((uint8_t)(7 - local_18) & 0x1f))) == 0) {
        v2 = 0;
    } else {
        v3 = (uint32_t)sub_1414133c0(&local_30, &local_48);
        if (v3 != 2) {
            v4 = v_sitof32x4((uint128_t)local_3c);
            a3->f0x0_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)local_40)) * a2->f0x30_f32;
            a3->f0x4_f32 = as_f32((uint32_t)v4) * a2->f0x30_f32;
            v2 = v3;
        } else {
            v5 = v_sitof32x4((uint128_t)local_44);
            a3->f0x0_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)local_48)) * a2->f0x30_f32;
            v6 = v_sitof32x4((uint128_t)local_40);
            a3->f0x4_f32 = as_f32((uint32_t)v5) * a2->f0x30_f32;
            v7 = v_sitof32x4((uint128_t)local_3c);
            a3->f0x8_f32 = as_f32((uint32_t)v6) * a2->f0x30_f32;
            a3->f0xc_f32 = as_f32((uint32_t)v7) * a2->f0x30_f32;
            v2 = v3;
        }
    }
    v8 = (struct s_141413290_32 *)local_10;
    v8->f0x0_32 = (((((v8->f0x1c_32 & 0xf) | (*(uint32_u *)local_20 << 4)) << 4) | (v8->f0x20_32 & 0xf)) << 3) | (local_18 & 7);
    return v2;
}

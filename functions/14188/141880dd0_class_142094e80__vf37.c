/* class_142094e80::vf37 @ 0x141880dd0
 * name: class_142094e80::vf37 (vtable); C name class_142094e80__vf37
 * 463 bytes, 14 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141880df2 sub_1417bd9d0
 *   0x141880e16 sub_14176bbe0
 *   0x141880eda sub_1417f3e40
 *   0x141880f68 sub_14081b280
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142094e80 (slot 37, overrides _purecall) [likely]
 * vtable slots:
 *   slot 37 of 0x142094e80 vtable_142094e80 [code]
 * interface:
 *   signature: i8@rax class_142094e80__vf37(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i8 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141880dd0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141880dd0_1) == 24, "");

struct class_142094e80; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0x1a2_16, f0x1d8_32 */

struct s_141880dd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint64_t f0x2c_64;
    uint16_t f0x34_16;
    uint8_t _pad_0x36[2];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141880dd0_32) == 60, "");

// 0x141880dd0 class_142094e80__vf37 (463 bytes)
// likely: the result (heuristic)
int8_t class_142094e80__vf37(struct class_142094e80 *this, struct s_141880dd0_1 *a2, float a3, int8_t a4, uint64_t a5)
{
    uint64_t v1;
    float v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    struct s_141880dd0_32 *v7;
    uint16_t v17;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_1_4; // in the caller's frame: entry sp + 20

    sub_1417bd9d0(this, &local_48);
    local_30 = this->f0x1d8_32;
    v1 = sub_14176bbe0(a2, (void *)a2 + 12, &local_48, &shadow_1);
    if ((uint32_t)v1 == 0) {
        return 0;
    }
    if ((uint32_t)v1 != 1) {
        v2 = as_f32(shadow_1);
        v3 = as_f32(shadow_1_4);
        if (!(v2 >= 0.0f) && !(v3 >= 0.0f)) {
            return 0;
        }
        v4 = f32_max_x86(f32_min_x86(v3, v2), 0.0f);
    } else {
        v4 = as_f32(shadow_1);
    }
    if (v4 > a3) {
        return 0;
    }
    v5 = v4 * a2->f0x10_f32 + a2->f0x4_f32;
    v6 = v4 * a2->f0x14_f32 + a2->f0x8_f32;
    v7 = (struct s_141880dd0_32 *)a5;
    v7->f0x8_f32 = v4 * a2->f0xc_f32 + a2->f0x0_f32;
    v7->f0xc_f32 = v5;
    v7->f0x10_f32 = v6;
    v7->f0x28_f32 = v4;
    v7->f0x0_64 = this->f0xe0_64;
    v7->f0x20_64 = 0;
    v7->f0x2c_64 = 0;
    v7->f0x38_32 = 19;
    if ((a4 & 0x44) == 0) {
    } else {
        v7->f0x38_32 = 87;
        sub_1417f3e40(&local_48, (void *)v7 + 8, &shadow_0);
        v8 = as_f32(shadow_0);
        v9 = as_f32(local_44);
        v10 = as_f32(local_40);
        v11 = as_f32(local_48);
        v12 = v9 + (as_f32(local_38) - v9) * v8;
        v13 = v10 + (as_f32(local_34) - v10) * v8;
        v14 = v11 + (as_f32(local_3c) - v11) * v8;
        v7->f0x18_f32 = v12;
        v7->f0x1c_f32 = v13;
        v7->f0x14_f32 = v14;
        v15 = v7->f0xc_f32 - v12;
        v16 = v7->f0x10_f32 - v13;
        v7->f0x14_f32 = v7->f0x8_f32 - v14;
        v7->f0x18_f32 = v15;
        v7->f0x1c_f32 = v16;
        sub_14081b280((void *)v7 + 20);
    }
    if (a4 <= -1) {
        v7->f0x38_32 = v7->f0x38_32 | 0x80;
        v17 = this->f0x1a2_16;
        v7->f0x34_16 = v17;
    }
    return 1;
}

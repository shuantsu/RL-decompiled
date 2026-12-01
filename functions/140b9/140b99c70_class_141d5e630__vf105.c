/* class_141d5e630::vf105 @ 0x140b99c70
 * name: class_141d5e630::vf105 (vtable); C name class_141d5e630__vf105
 * 614 bytes, 13 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b99cc3 sub_140b89870
 *   0x140b99daa sub_140b99930
 *   0x140b99dc4 sub_140b94d70
 *   0x140b99ec3 __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_141d5e630 (slot 105, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 105 of 0x141d5e630 vtable_141d5e630 [code]
 * interface:
 *   signature: i8@rax class_141d5e630__vf105(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b99c70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64; /* struct class_2272 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b99c70_1) == 72, "");

struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x2c8_64, f0x2d0_32 */

struct s_140b89b80_1; /* likely: accessed elsewhere (types.h) */

struct s_140b89870_3; /* likely: accessed elsewhere (types.h) */

struct s_140b99c70_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            union { uint32_t f0x14_32; float f0x14_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b99c70_32) == 24, "");

struct s_140b99c70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b99c70_33) == 12, "");

// 0x140b99c70 class_141d5e630__vf105 (614 bytes)
// likely: the result (heuristic)
int8_t class_141d5e630__vf105(struct class_141d5e630 *this, struct s_140b99c70_1 *a2, struct s_140b89b80_1 *a3, struct s_140b89870_3 *a4)
{
    struct s_140b99c70_32 *v1;
    float v2, v4, v5, v6, v7, v8, v9, v10, v14, v15, v16, v17, v18, v19, v20, v21;
    uint128_t v3;
    uint32_t v11, v12;
    struct s_140b99c70_33 *v13;
    uint8_t local_1f8[48];
    uint8_t local_1c8[80];
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_88;

    if (this->f0x2d0_32 == 0) {
        return (uint32_t)0 == 0;
    }
    sub_140b89870(local_1c8, a3, a3, a4, 0, this, a2);
    local_88 = 0x47c35000;
    if (this->f0x2d0_32 == 0) {
        return (uint32_t)0 == 0;
    }
    v1 = (struct s_140b99c70_32 *)this->f0x2c8_64;
    v2 = as_f32(local_10c);
    v3 = *(uint128_u *)v1;
    v4 = v1->f0x14_f32 + as_f32(local_b0);
    v5 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 5, 5)) - as_f32(local_b4);
    v6 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 2, 2, 6, 6)) - as_f32(local_b0);
    v7 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 3, 3, 7, 7)) + as_f32(local_b8);
    v8 = as_f32((uint32_t)v1->f0x10_64) + as_f32(local_b4);
    if (!(v2 >= as_f32((uint32_t)v3) - as_f32(local_b8)) || !(v7 >= v2)) {
        return (uint32_t)0 == 0;
    }
    v9 = as_f32(local_108);
    if (!(v9 >= v5) || !(v8 >= v9)) {
        return (uint32_t)0 == 0;
    }
    v10 = as_f32(local_104);
    if (!(v10 >= v6) || !(v4 >= v10)) {
        v11 = 0;
    } else {
        v12 = (uint32_t)sub_140b99930(v1, local_1c8);
        if (v12 != 1) {
            v11 = v12;
        } else {
            v13 = (struct s_140b99c70_33 *)sub_140b94d70(local_1c8, local_1f8);
            v14 = as_f32(local_cc);
            v15 = as_f32(local_c8);
            v16 = as_f32(local_c4);
            a2->f0x1c_64 = v13->f0x0_64;
            v17 = as_f32(local_88);
            a2->f0x24_32 = v13->f0x8_32;
            v18 = v15 * v17 + as_f32(local_108);
            v19 = v16 * v17 + as_f32(local_104);
            v20 = v14 * v17 + as_f32(local_10c);
            v21 = v18 * as_f32(local_160) + v20 * as_f32(local_170) + v19 * as_f32(local_150) + as_f32(local_140);
            a2->f0x10_64 = ((uint64_t)as_u32(v18 * as_f32(local_164) + v20 * as_f32(local_174) + v19 * as_f32(local_154) + as_f32(local_144)) << 32) | as_u32(v18 * as_f32(local_168) + v20 * as_f32(local_178) + v19 * as_f32(local_158) + as_f32(local_148));
            a2->f0x18_f32 = v21;
            a2->f0x8_64 = this->f0x90_64;
            a2->f0x40_64 = (uint64_t)this;
            v11 = v12;
        }
    }
    return v11 == 0;
}

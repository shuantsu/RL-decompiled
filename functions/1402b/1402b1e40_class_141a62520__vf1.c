/* class_141a62520::vf1 @ 0x1402b1e40
 * name: class_141a62520::vf1 (vtable); C name class_141a62520__vf1
 * 1199 bytes, 15 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b1ece sub_1402b3080
 *   0x1402b1ed9 (indirect)
 *   0x1402b2120 sub_1402affc0
 *   0x1402b2186 sub_1402c2700
 *   0x1402b22a9 sub_1402b0250
 *   0x1402b22e0 __security_check_cookie
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * class: class_141a62520 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141a62520 vtable_141a62520 [code]
 * interface:
 *   signature: i64@rax class_141a62520__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62520; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x330_64, f0x338_64, f0x41c_32, f0x45c_32, f0x49c_32, f0x5a0_8, f0x5a8_8 */

struct s_1402b1e40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[308];
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b1e40_32) == 388, "");

struct s_1402b1e40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[308];
    uint32_t f0x180_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b1e40_33) == 388, "");

struct s_1402affc0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402b0250_0; /* likely: accessed elsewhere (types.h) */

// 0x1402b1e40 class_141a62520__vf1 (1199 bytes)
// likely: the result (heuristic)
uint64_t class_141a62520__vf1(struct class_141a62520 *this)
{
    uint128_t v1;
    float v2, v3, v4, v5, v6, v7, v17, v19, v20, v21;
    uint64_t v8, v10;
    struct s_1402affc0_0 *v9;
    void *v11, *v23;
    uint32_t v12, v13, v16, v18, v22;
    struct s_1402b1e40_32 *v14, *v26;
    struct s_1402b1e40_33 *v15, *v27;
    struct s_1402b0250_0 *v24;
    struct s_1402b0250_0 *v25;
    int32_t v28;
    uint8_t local_168[80];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;

    if (this->f0x5a8_8 == 0) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_168;
    }
    this->f0x330_64 = 0;
    this->f0x338_64 = 0;
    this->f0x41c_32 = 0;
    this->f0x45c_32 = 0;
    this->f0x49c_32 = 0;
    sub_1402b3080(this, this->f0x28_64 + 16, this->f0x30_64 + 16);
    this->vt->vf10(this) /* likely */;
    v1 = *(uint128_u *)((void *)this + 1424);
    *(uint128_u *)local_f8 = v1;
    v2 = *(float_u *)&local_f8[8];
    v3 = *(float_u *)&local_f8[4];
    v4 = *(float_u *)local_f8;
    *(uint128_u *)local_108 = v1;
    v5 = *(float_u *)&local_108[8];
    v6 = *(float_u *)&local_108[4];
    v7 = *(float_u *)local_108;
    v8 = 16;
    v9 = (void *)this + 208;
    v10 = 3;
    do {
        v11 = (void *)this + v8;
        if (!(*(float_u *)(v11 + 784) >= *(float_u *)(v11 + 768))) goto continue_b7;
        *(uint32_u *)&local_118[12] = 0;
        if (this->f0x5a0_8 == 0) {
            v12 = *(uint32_u *)(v11 + 1264);
            *(uint32_u *)local_118 = *(uint32_u *)(v11 + 1248);
            v13 = *(uint32_u *)(v11 + 1280);
        } else {
            v12 = *(uint32_u *)(v11 + 1200);
            *(uint32_u *)local_118 = *(uint32_u *)(v11 + 1184);
            v13 = *(uint32_u *)(v11 + 1216);
        }
        v14 = (struct s_1402b1e40_32 *)this->f0x30_64;
        v15 = (struct s_1402b1e40_33 *)this->f0x28_64;
        *(uint32_u *)&local_118[8] = v13;
        *(uint32_u *)&local_118[4] = v12;
        v16 = v14->f0x180_32;
        v17 = v6 - v14->f0x44_f32;
        v18 = v15->f0x180_32;
        *(float_u *)local_108 = v7 - v14->f0x40_f32;
        v19 = v5 - v14->f0x48_f32;
        *(float_u *)&local_108[4] = v17;
        v20 = v3 - v15->f0x44_f32;
        *(uint32_u *)&local_108[12] = 0;
        *(uint32_u *)&local_f8[12] = 0;
        *(float_u *)&local_108[8] = v19;
        v21 = v4 - v15->f0x40_f32;
        *(float_u *)&local_f8[4] = v20;
        *(float_u *)local_f8 = v21;
        *(float_u *)&local_f8[8] = v2 - v15->f0x48_f32;
        local_e8 = v14->f0x10_32;
        local_e4 = v14->f0x20_32;
        local_e0 = v14->f0x30_32;
        local_dc = 0;
        local_d8 = v14->f0x14_32;
        local_d4 = v14->f0x24_32;
        local_d0 = v14->f0x34_32;
        local_cc = 0;
        local_c8 = v14->f0x18_32;
        local_c4 = v14->f0x28_32;
        local_c0 = v14->f0x38_32;
        local_bc = 0;
        local_b8 = v15->f0x10_32;
        local_b4 = v15->f0x20_32;
        local_b0 = v15->f0x30_32;
        local_ac = 0;
        local_a8 = v15->f0x14_32;
        local_a4 = v15->f0x24_32;
        local_a0 = v15->f0x34_32;
        local_9c = 0;
        local_98 = v15->f0x18_32;
        local_94 = v15->f0x28_32;
        local_90 = v15->f0x38_32;
        local_8c = 0;
        sub_1402affc0(v9, &local_b8, &local_e8, local_f8, local_108, local_118, (void *)v15 + 448, v18, (void *)v14 + 448, v16);
    continue_b7:
        v8 = v8 + 4;
        v9 = (void *)v9 + 96;
        v10 = v10 - 1;
    } while (v10 != 0);
    v22 = 0;
    v23 = (void *)this + 1344;
    v24 = (void *)this + 496;
    do {
        v25 = (struct s_1402b0250_0 *)sub_1402c2700(this, v22);
        if ((uint8_t)(uint64_t)v25 != 0) {
            v26 = (struct s_1402b1e40_32 *)this->f0x30_64;
            v27 = (struct s_1402b1e40_33 *)this->f0x28_64;
            *(uint128_u *)local_118 = *(uint128_u *)v23;
            local_b8 = v26->f0x10_32;
            local_b4 = v26->f0x20_32;
            local_b0 = v26->f0x30_32;
            local_ac = 0;
            local_a8 = v26->f0x14_32;
            local_a4 = v26->f0x24_32;
            local_a0 = v26->f0x34_32;
            local_9c = 0;
            local_98 = v26->f0x18_32;
            local_94 = v26->f0x28_32;
            local_90 = v26->f0x38_32;
            local_8c = 0;
            local_e8 = v27->f0x10_32;
            local_e4 = v27->f0x20_32;
            local_e0 = v27->f0x30_32;
            local_dc = 0;
            local_d8 = v27->f0x14_32;
            local_d4 = v27->f0x24_32;
            local_d0 = v27->f0x34_32;
            local_cc = 0;
            local_c8 = v27->f0x18_32;
            local_c4 = v27->f0x28_32;
            local_c0 = v27->f0x38_32;
            local_bc = 0;
            v25 = (struct s_1402b0250_0 *)sub_1402b0250(v24, local_118, &local_e8, &local_b8, (void *)v27 + 448, (void *)v26 + 448);
        }
        v28 = v22 + 1;
        v22 = v28;
        v23 = v23 + 16;
        v24 = (void *)v24 + 96;
    } while ((int32_t)v22 < 3);
    return (uint64_t)v25;
}

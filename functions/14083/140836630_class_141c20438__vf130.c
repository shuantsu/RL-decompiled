/* class_141c20438::vf130 @ 0x140836630
 * name: class_141c20438::vf130 (vtable); C name class_141c20438__vf130
 * 791 bytes, 34 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083664d sub_140806080
 *   0x14083666f sub_14080cec0
 *   0x1408366aa (indirect)
 *   0x140836761 sub_14080cf10
 *   0x1408367b6 sub_1408301e0
 *   0x1408367fb sub_1408301e0
 *   0x14083682a sub_1408301e0
 *   0x14083684a sub_140820630
 *   0x140836910 sub_140735830
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c20438 (slot 130, overrides class_141b7eaa0::vf130; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 130 of 0x141c20438 vtable_141c20438 [code]
 *   slot 130 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 130 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 130 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 130 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 130 of 0x141eda310 vtable_141eda310 [code]
 *   slot 130 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 130 of 0x141edb440 vtable_141edb440 [code]
 *   slot 130 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 130 of 0x141edc570 vtable_141edc570 [code]
 *   slot 130 of 0x141edce08 vtable_141edce08 [code]
 *   slot 130 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf130(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (an indirect call may also read xmm3); result likely]
 *   summary: reads {rcx, xmm1, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf136 at 0x14082ab54, through class_141b7eaa0::vf130
 * virtual caller (likely): class_141b7eaa0::vf121 at 0x140830941, through class_141b7eaa0::vf130
 * virtual caller (likely): class_141c20438::vf121 at 0x140830bd5, through class_141c20438::vf130
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x9c_32, f0x9c_64, f0xa0_32, f0xa4_16, f0xa4_32, f0xc9_8, f0x1c0_64, f0x1c8_32, f0x214_32, f0x218_32, f0x21c_32, f0x2a0_64, f0x2c8_8, f0x2cc_32, f0x46c_32, f0x470_32, … (17 in all) */

struct s_140836630_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140836630_32) == 12, "");

struct s_140836630_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140836630_33) == 12, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x140836630 class_141c20438__vf130 (791 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf130(struct class_141c20438 *this, float a2)
{
    void *v1;
    float v2, v3, v4;
    uint32_t v5, v6, v7, v9, v10, v14, v15, v16;
    struct s_140836630_32 *v8;
    uint64_t v11, v19;
    bool v12;
    uint8_t v13;
    struct s_140836630_33 *v17;
    uint16_t v18;
    struct s_140737860_0 *v20;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint8_t local_c8[8];
    uint32_t local_c0;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    sub_140806080(this);
    if (this->f0x2a0_64 == 0) {
        return;
    }
    if (0.0f >= a2) {
        return;
    }
    if ((uint32_t)sub_14080cec0(this) == 0) {
        return;
    }
    v1 = (void *)this->f0x2a0_64;
    if (v1 == NULL) {
        v2 = (float)(int32_t)this->f0x218_32 * a2;
        v3 = (float)(int32_t)this->f0x214_32 * a2;
        v4 = (float)(int32_t)this->f0x21c_32 * a2;
        v5 = (int32_t)f32_to_i32_nearest(v2 + v2 + 0.5f) >> 1;
        v6 = (int32_t)f32_to_i32_nearest(v3 + v3 + 0.5f) >> 1;
        v7 = (int32_t)f32_to_i32_nearest(v4 + v4 + 0.5f) >> 1;
    } else {
        v8 = (struct s_140836630_32 *)VCALL(v1, 237)(v1, local_b8) /* likely */;
        v7 = v8->f0x8_32;
        *(uint64_u *)local_c8 = v8->f0x0_64;
        v5 = *(uint32_u *)&local_c8[4];
        v6 = *(uint32_u *)local_c8;
    }
    if ((int8_t)this->f0x2c8_8 >= 0 && this->f0x9c_32 == this->f0x46c_32 && this->f0xa0_32 == this->f0x470_32 && this->f0xa4_32 == this->f0x474_32) {
        if ((uint32_t)sub_14080cf10(this, 0) == 0) {
            return;
        }
    }
    v9 = this->f0x470_32;
    v10 = this->f0xa4_32;
    *(uint64_u *)local_d8 = this->f0x9c_64;
    v11 = *(uint64_u *)local_d8;
    local_d0 = v10;
    if (v9 != (uint32_t)(v11 >> 32)) {
        *(uint32_u *)&local_d8[4] = (uint32_t)sub_1408301e0(this, v11 >> 32, (uint16_t)v9, v5);
    }
    v12 = (this->f0x2cc_32 & 0x40) != 0;
    if (!v12) {
        v13 = this->f0xc9_8;
        if (v13 == 1 || v13 == 2 || v13 == 11) {
            this->f0x46c_32 = 0;
        }
    }
    v14 = this->f0x46c_32;
    v15 = *(uint32_u *)local_d8;
    if (v14 != v15) {
        *(uint32_u *)local_d8 = (uint32_t)sub_1408301e0(this, (uint16_t)v15, (uint16_t)v14, v6);
    }
    if (v12 || (int8_t)this->f0x2c8_8 < 0) {
        v16 = this->f0x474_32;
        if (v16 != v10) {
            local_d0 = (uint32_t)sub_1408301e0(this, (uint16_t)v10, (uint16_t)v16, v7);
        }
    } else {
        local_d0 = 0;
    }
    v17 = (struct s_140836630_33 *)sub_140820630(this, local_b8, (void *)this + 156, local_d8, a2);
    this->f0x1c0_64 = v17->f0x0_64;
    this->f0x1c8_32 = v17->f0x8_32;
    v18 = this->f0xa4_16;
    *(uint64_u *)local_c8 = this->f0x9c_64;
    v19 = *(uint64_u *)local_c8;
    if (*(uint32_u *)local_d8 != (uint16_t)v19 || *(uint32_u *)&local_d8[4] != (uint16_t)(v19 >> 32) || local_d0 != v18) {
        v20 = *(ptr_u *)&g_1424ffc98;
        local_a8 = 0;
        local_98 = 0;
        local_88 = 0;
        local_80 = 0x3f800000;
        local_7c = 0xffffffff;
        local_78 = 0;
        local_68 = 0;
        local_58 = 0;
        local_50 = 0;
        local_48 = 0xffffffff;
        local_44 = 0;
        *(uint64_u *)local_c8 = 0;
        local_c0 = 0;
        sub_140735830(v20, this, local_c8, local_d8, 0, &local_a8);
    }
    return;
}

/* class_141d39258::vf17 @ 0x140aef270
 * name: class_141d39258::vf17 (vtable); C name class_141d39258__vf17
 * 1210 bytes, 37 blocks, 260 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dbc80
 * calls:
 *   0x140aef3c3 sub_1403ad960
 *   0x140aef3fa sub_1403963c0
 *   0x140aef415 sub_140324820
 *   0x140aef69a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140aef6c2 sub_14038bc00
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141d387a8 u"??????"
 *   0x141d387c0 u"MeshEmitter with no mesh set?? - %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d39258 (slot 17, overrides class_141d308c0::vf17) [likely]
 * vtable slots:
 *   slot 17 of 0x141d39258 vtable_141d39258 [code]
 * interface:
 *   signature: void class_141d39258__vf17(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d30380::vf7 at 0x140acd5d5, through class_141d30380::vf17
 * virtual caller (likely): class_141d308c0::vf7 at 0x140acd9d0, through class_141d308c0::vf17
 */
struct class_141d39258; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x20_64, f0x58_64, f0x60_64, f0x120_32, f0x124_32, f0x144_32, f0x144_64, f0x148_32, f0x14c_32, f0x150_32, f0x150_64, f0x154_32, f0x154_64, f0x158_32, f0x15c_8, … (19 in all) */

struct s_140aef270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140aef270_33 * */
    uint8_t _pad_0x98[248];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[164];
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    union { uint32_t f0x244_32; float f0x244_f32; };
    uint8_t _pad_0x248[24];
    uint64_t f0x260_64; /* struct s_1403ad810_0 * */
    uint8_t _pad_0x268[104];
    uint32_t f0x2d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aef270_32) == 724, "");

struct s_140aef270_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aef270_33) == 184, "");

struct s_140aef270_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140aef270_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aef270_34) == 120, "");

struct s_140aef270_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aef270_35) == 284, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140aef270_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140aef270_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aef270_36) == 112, "");

struct s_140aef270_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aef270_37) == 129, "");

struct s_140aef270_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aef270_38) == 28, "");

// 0x140aef270 class_141d39258__vf17 (1210 bytes)
// likely: that there is no result (heuristic)
void class_141d39258__vf17(struct class_141d39258 *this)
{
    struct s_140aef270_32 *v1;
    float v2, v3, v4, v5, v7, v21, v22, v23, v24, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38;
    struct s_140aef270_33 *v6;
    uint32_t v8, v18;
    uint128_t v9, v10, v11;
    struct s_140aef270_35 *v12;
    struct s_1403ad810_0 *v13;
    uint64_t v14, v16, v17, v19, v25;
    uint8_t v15;
    int32_t v20, v26;
    struct s_140aef270_38 *v39;
    uint8_t local_e8[16];
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint8_t local_c8[16];
    uint8_t local_b0[4];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = (struct s_140aef270_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if (this->f0x1cc_32 != 0) {
        v2 = 1.0f;
        v3 = 1.0f;
        v4 = 1.0f;
    } else {
        v5 = v1->f0x238_f32;
        v2 = v5 * v1->f0x23c_f32;
        v3 = v5 * v1->f0x240_f32;
        v4 = v5 * v1->f0x244_f32;
    }
    v6 = (struct s_140aef270_33 *)v1->f0x90_64;
    if (v6 != NULL && (v1->f0x190_32 & 0x1000000) == 0) {
        v7 = v6->f0xa8_f32;
        v2 = v2 * (v7 * v6->f0xac_f32);
        v3 = v3 * (v7 * v6->f0xb0_f32);
        v4 = v4 * (v7 * v6->f0xb4_f32);
    }
    if ((v1->f0x2d0_32 & 0x200) != 0) {
        *(uint64_u *)local_d8 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
        v11 = *(uint32_u *)&local_d8[4];
        local_d0 = v8;
    } else {
        v12 = *(ptr_u *)(this->f0x1b0_64 + 112);
        if (v12 == NULL) {
            v13 = (struct s_1403ad810_0 *)v1->f0x260_64;
            if (v13 == NULL) {
                v14 = (uint64_t)u"\?\?\?\?\?\?";
                v15 = 0;
            } else {
                sub_1403ad960(v13, local_e8, 0);
                shadow_0 = 3;
                v14 = *(uint32_u *)&local_e8[8] != 0 ? *(uint64_u *)local_e8 : (uint64_t)&g_141a682c0;
                v15 = 3;
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"MeshEmitter with no mesh set\?\? - %s", v14) /* likely */;
            if ((v15 & 1) != 0) {
                *(uint64_u *)&local_e8[8] = 0;
                v16 = *(uint64_u *)local_e8;
                if (v16 != 0) {
                    sub_140324820(v16) /* likely */;
                }
            }
            v9 = 0;
            v10 = 0;
            v11 = 0;
        } else {
            v9 = *(uint128_u *)((void *)v12 + 256);
            v17 = v12->f0x110_64;
            v18 = v12->f0x118_32;
            *(uint64_u *)local_d8 = v17;
            v10 = *(uint32_u *)local_d8;
            v11 = ((uint128_t)(uint32_t)(v17 >> 32) << 96) | (((uint128_t)(uint32_t)(v17 >> 32) << 64) | (((uint64_t)(uint32_t)(v17 >> 32) << 32) | (uint32_t)(v17 >> 32)));
            local_d0 = v18;
        }
    }
    *(uint128_u *)local_e8 = v9;
    this->f0x150_64 = 0;
    this->f0x158_32 = 0;
    this->f0x144_64 = this->f0x150_64;
    this->f0x14c_32 = 0;
    this->f0x15c_8 = 0;
    if ((int32_t)this->f0x124_32 >= 1) {
        v19 = 0;
        v20 = 0;
        v21 = *(float_u *)&local_e8[12];
        v22 = *(float_u *)local_e8;
        v23 = *(float_u *)&local_e8[4];
        v24 = *(float_u *)&local_e8[8];
        do {
            v25 = (int32_t)(*(uint16_u *)(v19 + this->f0x60_64) * this->f0x120_32) + this->f0x58_64;
            v26 = v20 + 1;
            if ((*(uint32_u *)(this->f0x10_64 + 720) & 0x200) != 0) goto continue_b25;
            v27 = (v21 + v22 - (v22 - v21)) * 0.5f * *(float_u *)(v25 + 80) * v2;
            v28 = (as_f32((uint32_t)v10) + v23 - (v23 - as_f32((uint32_t)v10))) * 0.5f * *(float_u *)(v25 + 84) * v3;
            v29 = (as_f32((uint32_t)v11) + v24 - (v24 - as_f32((uint32_t)v11))) * 0.5f * *(float_u *)(v25 + 88) * v4;
            v30 = *(float_u *)(v25 + 16);
            v31 = v27 + v30;
            v32 = *(float_u *)(v25 + 20);
            v33 = v28 + v32;
            v34 = *(float_u *)(v25 + 24);
            v35 = v29 + v34;
            v36 = v30 - v27;
            v37 = v32 - v28;
            v38 = v34 - v29;
            *(float_u *)local_c8 = v36;
            *(float_u *)&local_c8[4] = v37;
            *(float_u *)&local_c8[8] = v38;
            *(float_u *)&local_c8[12] = v31;
            *(uint8_t *)local_b0 = 1;
            if (this->f0x15c_8 == 0) {
                *(uint128_u *)&this->f0x144_32 = *(uint128_u *)local_c8;
                this->f0x154_64 = v_shuffle32x4(insert128(v10, as_u32(v33), 0, 32), insert128(v11, as_u32(v35), 0, 32), 0, 4, 1, 5);
                this->f0x15c_32 = *(uint32_u *)local_b0;
            } else {
                this->f0x144_f32 = f32_min_x86(this->f0x144_f32, v36);
                this->f0x148_f32 = f32_min_x86(this->f0x148_f32, v37);
                this->f0x14c_f32 = f32_min_x86(this->f0x14c_f32, v38);
                this->f0x150_f32 = f32_max_x86(this->f0x150_f32, v31);
                this->f0x154_f32 = f32_max_x86(this->f0x154_f32, v33);
                this->f0x158_f32 = f32_max_x86(this->f0x158_f32, v35);
            }
            v21 = *(float_u *)&local_e8[12];
            v22 = *(float_u *)local_e8;
            v23 = *(float_u *)&local_e8[4];
            v24 = *(float_u *)&local_e8[8];
        continue_b25:
            v19 = v19 + 2;
            v20 = v26;
        } while (v20 < (int32_t)this->f0x124_32);
    }
    if ((*(uint32_u *)(this->f0x10_64 + 720) & 0x200) != 0) {
        return;
    }
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    if ((*(uint8_t *)(*(uint64_u *)(this->f0x20_64 + 104) + 128) & 4) != 0) {
        v39 = (struct s_140aef270_38 *)sub_14038bc00((void *)this + 324, local_c8, this->f0x10_64 + 208);
        *(uint128_u *)&this->f0x144_32 = *(uint128_u *)v39;
        this->f0x154_64 = v39->f0x10_64;
        this->f0x15c_32 = v39->f0x18_32;
    }
    return;
}

/* class_141d395d8::vf17 @ 0x140aefc10
 * name: class_141d395d8::vf17 (vtable); C name class_141d395d8__vf17
 * 1423 bytes, 28 blocks, 257 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aeffb6 fmodf (import)
 *   0x140af011f sub_14038bc00
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141d395d8 (slot 17, overrides class_141d30380::vf17) [likely]
 * vtable slots:
 *   slot 17 of 0x141d395d8 vtable_141d395d8 [code]
 * interface:
 *   signature: void class_141d395d8__vf17(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (code the analysis does not follow may also read r8, r9); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d30380::vf7 at 0x140acd5d5, through class_141d30380::vf17
 * virtual caller (likely): class_141d395d8::vf7 at 0x140aea1c5, through class_141d395d8::vf17
 */
struct class_141d395d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x58_64, f0x60_64, f0x120_32, f0x124_32, f0x144_32, f0x144_64, f0x148_32, f0x14c_32, f0x150_32, f0x150_64, f0x154_32, f0x154_64, f0x158_32, f0x15c_8, … (17 in all) */

struct s_140aefc10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140aefc10_37 * */
    uint8_t _pad_0x98[104];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[132];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[164];
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    union { uint32_t f0x244_32; float f0x244_f32; };
    uint8_t _pad_0x248[24];
    uint64_t f0x260_64; /* struct s_140aefc10_33 * */
    uint8_t _pad_0x268[104];
    uint32_t f0x2d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aefc10_32) == 724, "");

struct s_140aefc10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aefc10_33) == 165, "");

struct s_140aefc10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aefc10_34) == 128, "");

struct s_140aefc10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140aefc10_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aefc10_35) == 112, "");

struct s_140aefc10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aefc10_36) == 129, "");

struct s_140aefc10_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aefc10_37) == 184, "");

struct s_140aefc10_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aefc10_38) == 28, "");

// 0x140aefc10 class_141d395d8__vf17 (1423 bytes)
// likely: that there is no result (heuristic)
void class_141d395d8__vf17(struct class_141d395d8 *this, uint128_t a2)
{
    struct s_140aefc10_32 *v1;
    uint32_t v2, v5, v6, v7, v24;
    struct s_140aefc10_35 *v3;
    struct s_140aefc10_33 *v4;
    float v8, v9, v10, v11, v14, v18, v19, v25, v26, v28, v29, v30, v32, v33, v34, v37, v38, v39, v40,
        v41, v42, v43, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    uint128_t v12, v16, v17, v36, v44;
    struct s_140aefc10_37 *v13;
    uint64_t v15, v22, v46;
    int32_t v20, v21, v45;
    void *v23, *v27, *v31;
    bool v35;
    struct s_140aefc10_38 *v57;
    uint32_t local_f8;
    uint8_t local_f4[28];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    v1 = (struct s_140aefc10_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x2d0_32 & 0x2200) != 0) {
        v2 = 0;
        v3 = *(ptr_u *)*(uint64_u *)(this->f0x8_64 + 120);
    } else {
        v4 = (struct s_140aefc10_33 *)v1->f0x260_64;
        if (v4 == NULL) {
            v2 = 0;
            v3 = *(ptr_u *)*(uint64_u *)(this->f0x8_64 + 120);
        } else if ((v4->f0xa4_8 & 8) != 0) {
            v2 = 0;
            v3 = *(ptr_u *)*(uint64_u *)(this->f0x8_64 + 120);
        } else {
            v3 = *(ptr_u *)*(uint64_u *)(this->f0x8_64 + 120);
            if ((*(uint8_t *)(v3->f0x68_64 + 128) & 4) != 0) {
                this->f0x150_64 = 0;
                this->f0x158_32 = 0;
                this->f0x144_64 = this->f0x150_64;
                this->f0x14c_32 = 0;
                v2 = 1;
            } else {
                v5 = v1->f0x104_32;
                v6 = v1->f0x108_32;
                this->f0x150_32 = v1->f0x100_32;
                this->f0x154_32 = v5;
                this->f0x158_32 = v6;
                v7 = this->f0x158_32;
                this->f0x144_64 = this->f0x150_64;
                this->f0x14c_32 = v7;
                v2 = 1;
            }
        }
    }
    this->f0x15c_8 = 1;
    v8 = v1->f0x238_f32;
    v9 = v8 * v1->f0x23c_f32;
    v10 = v8 * v1->f0x240_f32;
    v11 = v8 * v1->f0x244_f32;
    if ((v1->f0x190_32 & 0x1000000) != 0) {
        v12 = (uint128_t)as_u32(v10);
    } else {
        v13 = (struct s_140aefc10_37 *)v1->f0x90_64;
        if (v13 == NULL) {
            v12 = (uint128_t)as_u32(v10);
        } else {
            v14 = v13->f0xa8_f32;
            v11 = v14 * v13->f0xb4_f32 * v11;
            v9 = v14 * v13->f0xac_f32 * v9;
            v12 = (uint128_t)as_u32(v14 * v13->f0xb0_f32 * v10);
            a2 = shadow_1;
        }
    }
    if ((int32_t)this->f0x124_32 < 1) {
        if (v2 == 0) {
            return;
        }
    } else {
        shadow_2 = 0xff7fffff;
        shadow_0 = 0xff7fffff;
        v15 = 0;
        v16 = 0x7f7fffff;
        v17 = 0x7f7fffff;
        v18 = -3.4028235e38f;
        v19 = 3.4028235e38f;
        v20 = 0;
        do {
            v21 = *(uint16_u *)(v15 + this->f0x60_64) * this->f0x120_32;
            v22 = v21 + this->f0x58_64;
            v23 = (void *)(v22 + 24);
            v24 = *(uint32_u *)v23;
            v25 = as_f32((uint32_t)v12) * *(float_u *)(v22 + 84);
            v26 = v9 * *(float_u *)(v22 + 80);
            shadow_3 = as_u32(v11 * *(float_u *)(v22 + 88));
            v27 = (void *)(v22 + 16);
            *(uint64_u *)v22 = *(uint64_u *)v27;
            *(uint32_u *)(v22 + 8) = v24;
            v28 = as_f32((uint32_t)a2) * *(float_u *)(v22 + 52);
            v29 = as_f32((uint32_t)a2) * *(float_u *)(v22 + 56);
            v30 = as_f32((uint32_t)a2) * *(float_u *)(v22 + 48);
            local_f8 = as_u32(v25);
            v31 = (void *)(v22 + 20);
            v32 = v28 + *(float_u *)v31;
            v33 = v30 + *(float_u *)v27;
            v34 = v29 + *(float_u *)v23;
            *(float_u *)v31 = v32;
            *(float_u *)v27 = v33;
            *(float_u *)v23 = v34;
            v35 = v2 == 0;
            if (v35) {
                v36 = insert128(v12, as_u32(v25), 0, 32);
                v37 = as_f32(shadow_0);
            } else {
                v38 = v25 + v32;
                v39 = v32 - as_f32(local_f8);
                v40 = v33 - v26;
                v41 = v34 - as_f32(shadow_3);
                v42 = v34 + as_f32(shadow_3);
                v43 = v33 + v26;
                v37 = f32_max_x86(v42, f32_max_x86(v41, as_f32(shadow_0)));
                shadow_2 = as_u32(f32_max_x86(v38, f32_max_x86(v39, as_f32(shadow_2))));
                shadow_0 = as_u32(v37);
                v36 = insert128(v12, as_u32(v38), 0, 32);
                v16 = insert128(v12, as_u32(f32_min_x86(v38, f32_min_x86(v39, as_f32((uint32_t)v16)))), 0, 32);
                v17 = insert128(a2, as_u32(f32_min_x86(v43, f32_min_x86(v40, as_f32((uint32_t)v17)))), 0, 32);
                v18 = f32_max_x86(v43, f32_max_x86(v40, v18));
                v19 = f32_min_x86(v42, f32_min_x86(v41, v19));
                a2 = insert128(a2, as_u32(v43), 0, 32);
            }
            v44 = fmodf((uint32_t)v21, 6.2831855f, a2, v36, v25) /* likely */;
            a2 = shadow_1;
            v45 = v20 + 1;
            *(uint32_u *)(v22 + 44) = v44;
            v15 = v15 + 2;
            v20 = v45;
        } while (v20 < (int32_t)this->f0x124_32);
        if (v35) {
            return;
        }
        if (this->f0x15c_8 == 0) {
            this->f0x15c_8 = 1;
            v46 = v_shuffle32x4(v17, v16, 0, 4, 1, 5);
            this->f0x150_64 = v46;
            this->f0x144_64 = v46;
            this->f0x158_f32 = v19;
            this->f0x14c_f32 = v19;
        } else {
            v47 = f32_min_x86(this->f0x148_f32, as_f32((uint32_t)v16));
            this->f0x144_f32 = f32_min_x86(this->f0x144_f32, as_f32((uint32_t)v17));
            v48 = this->f0x14c_f32;
            this->f0x148_f32 = v47;
            v49 = f32_max_x86(this->f0x150_f32, as_f32((uint32_t)v17));
            this->f0x14c_f32 = f32_min_x86(v48, v19);
            v50 = this->f0x154_f32;
            this->f0x150_f32 = v49;
            v51 = f32_max_x86(this->f0x158_f32, v19);
            this->f0x154_f32 = f32_max_x86(v50, as_f32((uint32_t)v16));
            this->f0x158_f32 = v51;
        }
        v52 = f32_min_x86(this->f0x148_f32, as_f32(shadow_2));
        this->f0x144_f32 = f32_min_x86(this->f0x144_f32, v18);
        v53 = this->f0x14c_f32;
        this->f0x148_f32 = v52;
        v54 = f32_max_x86(this->f0x150_f32, v18);
        this->f0x14c_f32 = f32_min_x86(v53, v37);
        v55 = f32_max_x86(this->f0x154_f32, as_f32(shadow_2));
        this->f0x150_f32 = v54;
        v56 = f32_max_x86(this->f0x158_f32, v37);
        this->f0x154_f32 = v55;
        this->f0x158_f32 = v56;
    }
    if ((*(uint8_t *)(v3->f0x68_64 + 128) & 4) != 0) {
        v57 = (struct s_140aefc10_38 *)sub_14038bc00((void *)this + 324, local_f4, this->f0x10_64 + 208);
        *(uint128_u *)&this->f0x144_32 = *(uint128_u *)v57;
        this->f0x154_64 = v57->f0x10_64;
        this->f0x15c_32 = v57->f0x18_32;
    }
    return;
}

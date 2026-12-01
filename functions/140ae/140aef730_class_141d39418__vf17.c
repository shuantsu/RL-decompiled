/* class_141d39418::vf17 @ 0x140aef730
 * name: class_141d39418::vf17 (vtable); C name class_141d39418__vf17
 * 1233 bytes, 29 blocks, 254 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aef813 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140aef8dd fmodf (import)
 *   0x140aef926 sub_140520bc0
 *   0x140aefb23 sub_140412fb0
 *   0x140aefbc5 sub_14038bc00
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141d39418 (slot 17, overrides class_141d30380::vf17) [likely]
 * vtable slots:
 *   slot 17 of 0x141d39418 vtable_141d39418 [code]
 * interface:
 *   signature: void class_141d39418__vf17(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d30380::vf7 at 0x140acd5d5, through class_141d30380::vf17
 */
struct class_141d39418; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x20_64, f0x58_64, f0x60_64, f0x120_32, f0x124_32, f0x144_32, f0x144_64, f0x148_32, f0x14c_32, f0x150_32, f0x150_64, f0x154_32, f0x154_64, f0x158_32, … (18 in all) */

struct s_140aef730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140aef730_33 * */
    uint8_t _pad_0x98[248];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[164];
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    union { uint32_t f0x244_32; float f0x244_f32; };
    uint8_t _pad_0x248[136];
    uint32_t f0x2d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aef730_32) == 724, "");

struct s_140aef730_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aef730_33) == 184, "");

struct s_140aef730_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140aef730_37 * */
    uint8_t _pad_0x70[96];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aef730_34) == 212, "");

struct s_140aef730_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aef730_35) == 128, "");

struct s_140aef730_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aef730_36) == 208, "");

struct s_140aef730_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aef730_37) == 129, "");

struct s_140aef730_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aef730_38) == 28, "");

// 0x140aef730 class_141d39418__vf17 (1233 bytes)
// likely: that there is no result (heuristic)
void class_141d39418__vf17(struct class_141d39418 *this)
{
    struct s_140aef730_32 *v1, *v46;
    struct s_140aef730_33 *v2;
    float v3, v4, v5, v6, v7, v16, v17, v18, v19, v20, v24, v26, v28, v30, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44;
    struct s_140aef730_34 *v8;
    struct s_140aef730_36 *v9;
    uint64_t v10, v13, v21, v22, v23;
    int32_t v11, v12, v15, v45;
    uint8_t v14;
    void *v25, *v27, *v29;
    uint32_t v31;
    struct s_140aef730_38 *v47;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0;

    v1 = (struct s_140aef730_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140aef730_33 *)v1->f0x90_64;
    v3 = v1->f0x238_f32;
    v4 = v3 * v1->f0x23c_f32;
    v5 = v3 * v1->f0x240_f32;
    v6 = v3 * v1->f0x244_f32;
    if (v2 != NULL && (v1->f0x190_32 & 0x1000000) == 0) {
        v7 = v2->f0xa8_f32;
        v4 = v7 * v2->f0xac_f32 * v4;
        v5 = v7 * v2->f0xb0_f32 * v5;
        v6 = v7 * v2->f0xb4_f32 * v6;
    }
    if (*(uint32_u *)&g_1423c1728 != 1) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    v8 = (struct s_140aef730_34 *)this->f0x20_64;
    this->f0x150_64 = 0;
    this->f0x158_32 = 0;
    this->f0x144_64 = this->f0x150_64;
    this->f0x14c_32 = 0;
    this->f0x15c_8 = 0;
    v9 = *(ptr_u *)*(uint64_u *)(this->f0x8_64 + 120);
    if ((int32_t)this->f0x124_32 >= 1) {
        v10 = 0;
        v11 = 0;
        do {
            v12 = *(uint16_u *)(v10 + this->f0x60_64) * this->f0x120_32;
            v13 = v12 + this->f0x58_64;
            v14 = *(uint32_u *)(v13 + 92);
            *(uint32_u *)(v13 + 44) = (uint32_t)fmodf((uint32_t)v12, 6.2831855f) /* likely */;
            if ((*(uint32_u *)(this->f0x10_64 + 720) & 0x200) != 0) goto continue_b21;
            v15 = v8->f0xd0_32;
            if (v15 < 1) {
                v16 = *(float_u *)(v13 + 16);
                v17 = *(float_u *)(v13 + 20);
                v18 = v4 * *(float_u *)(v13 + 80);
                local_b0 = 1;
                v19 = *(float_u *)(v13 + 24);
                v20 = f32_max_x86(f32_max_x86(as_f32(as_u32(v18) & 0x7fffffff), as_f32(as_u32(v5 * *(float_u *)(v13 + 84)) & 0x7fffffff)), as_f32(as_u32(v6 * *(float_u *)(v13 + 88)) & 0x7fffffff)) * 0.5f;
                local_c8 = as_u32(v16 - v20);
                local_c4 = as_u32(v17 - v20);
                local_c0 = as_u32(v19 - v20);
                local_bc = as_u32(v20 + v16);
                local_b8 = as_u32(v20 + v17);
                local_b4 = as_u32(v20 + v19);
                sub_140412fb0((void *)this + 324, &local_c8);
            } else {
                v21 = *(uint64_u *)(v9->f0xc8_64 + ((int64_t)v15 << 3) - 8);
                if (v21 == 0) goto continue_b21;
                v22 = sub_140520bc0((void *)this + 104, v21);
                if (v22 == 0) goto continue_b21;
                v23 = *(int32_u *)v22 + v13;
                v24 = f32_max_x86(f32_max_x86(as_f32((uint32_t)((uint128_t)*(uint32_u *)(v23 + 12) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), as_f32(*(uint32_u *)(v23 + 16) & 0x7fffffff)), as_f32(*(uint32_u *)(v23 + 20) & 0x7fffffff));
                v25 = (void *)(v13 + 16);
                v26 = v24 + *(float_u *)v25;
                v27 = (void *)(v13 + 20);
                v28 = v24 + *(float_u *)v27;
                v29 = (void *)(v13 + 24);
                v30 = v24 + *(float_u *)v29;
                if (this->f0x15c_8 == 0) {
                    this->f0x150_f32 = v26;
                    this->f0x154_f32 = v28;
                    this->f0x158_f32 = v30;
                    v31 = this->f0x158_32;
                    this->f0x144_64 = this->f0x150_64;
                    this->f0x14c_32 = v31;
                    this->f0x15c_8 = 1;
                } else {
                    v32 = f32_min_x86(this->f0x148_f32, v28);
                    this->f0x144_f32 = f32_min_x86(this->f0x144_f32, v26);
                    v33 = this->f0x14c_f32;
                    this->f0x148_f32 = v32;
                    v34 = f32_max_x86(this->f0x150_f32, v26);
                    this->f0x14c_f32 = f32_min_x86(v33, v30);
                    v35 = this->f0x154_f32;
                    this->f0x150_f32 = v34;
                    v36 = f32_max_x86(this->f0x158_f32, v30);
                    this->f0x154_f32 = f32_max_x86(v35, v28);
                    this->f0x158_f32 = v36;
                }
                v37 = *(float_u *)v25 - v24;
                v38 = *(float_u *)v27 - v24;
                v39 = *(float_u *)v29 - v24;
                v40 = f32_min_x86(this->f0x148_f32, v38);
                this->f0x144_f32 = f32_min_x86(this->f0x144_f32, v37);
                v41 = this->f0x14c_f32;
                this->f0x148_f32 = v40;
                v42 = f32_max_x86(this->f0x150_f32, v37);
                this->f0x14c_f32 = f32_min_x86(v41, v39);
                v43 = this->f0x154_f32;
                this->f0x150_f32 = v42;
                v44 = f32_max_x86(this->f0x158_f32, v39);
                this->f0x154_f32 = f32_max_x86(v43, v38);
                this->f0x158_f32 = v44;
            }
        continue_b21:
            v45 = v11 + 1;
            v10 = v10 + 2;
            v11 = v45;
        } while (v11 < (int32_t)this->f0x124_32);
    }
    v46 = (struct s_140aef730_32 *)this->f0x10_64;
    if ((v46->f0x2d0_32 & 0x200) == 0) {
        if ((*(uint8_t *)(v8->f0x68_64 + 128) & 4) != 0) {
            v47 = (struct s_140aef730_38 *)sub_14038bc00((void *)this + 324, &local_c8, (void *)v46 + 208);
            *(uint128_u *)&this->f0x144_32 = *(uint128_u *)v47;
            this->f0x154_64 = v47->f0x10_64;
            this->f0x15c_32 = v47->f0x18_32;
        }
    }
    return;
}

/* class_141d39978::vf4 @ 0x140adc9c0
 * name: class_141d39978::vf4 (vtable); C name class_141d39978__vf4
 * 1663 bytes, 86 blocks, 421 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140adc9da class_141d30380::vf4
 *   0x140adc9ed sub_140afae90
 *   0x140adca0a (indirect)
 *   0x140adca15 sub_140afae90
 *   0x140adca8b sub_140324c10
 *   0x140adca9c sub_14037bae0
 *   0x140adcad1 sub_140324c10
 *   0x140adcae2 sub_140702670
 *   0x140adcb14 sub_140324c10
 *   0x140adcb25 sub_1406d75b0
 *   0x140adcb5a sub_140324c10
 *   0x140adcb6b sub_140702670
 *   0x140adcba0 sub_140324c10
 *   0x140adcbb1 sub_140702670
 *   0x140adcbe7 sub_140324c10
 *   0x140adcbf8 sub_14037bae0
 *   0x140adcc2d sub_140324c10
 *   0x140adcc3e sub_140702670
 *   0x140adcc70 sub_140324c10
 *   0x140adcc81 sub_1406d75b0
 *   0x140adccb6 sub_140324c10
 *   0x140adccc7 sub_140702670
 *   0x140adccfc sub_140324c10
 *   0x140adcd0d sub_140702670
 *   0x140adcd43 sub_140324c10
 *   0x140adcd54 sub_14037bae0
 *   0x140adcd8a sub_140324c10
 *   0x140adcd9b sub_14037bae0
 *   0x140adcdd1 sub_140324c10
 *   0x140adcde2 sub_14037bae0
 *   0x140adce17 sub_140324c10
 *   0x140adce28 sub_140702670
 *   0x140adce64 sub_140324c10
 *   0x140adce97 sub_1402d7bd0
 *   0x140adcebf sub_140324c10
 *   0x140adcedf memset (import)
 *   0x140adcefb memset (import)
 *   0x140adcf31 sub_140324c10
 *   0x140adcf42 sub_14037bae0
 *   0x140adcf78 sub_140324c10
 *   0x140adcf89 sub_14037bae0
 *   0x140adcfbf sub_140324c10
 *   0x140adcfd0 sub_14037bae0
 *   0x140add006 sub_140324c10
 *   0x140add017 sub_14037bae0
 * tail calls:
 *   sub_140ae00f0
 * structure: 43 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141d39978 (slot 4, overrides class_141d39798::vf4) [likely]
 * vtable slots:
 *   slot 4 of 0x141d39978 vtable_141d39978 [code]
 * interface:
 *   signature: void class_141d39978__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d4e8b0::vf107 at 0x140b16141, through class_141d30380::vf4
 * virtual caller (likely): class_141d534a0::vf107 at 0x140b47cca, through class_141d39978::vf4
 */
struct s_140afae90_0; /* likely: accessed elsewhere (types.h) */

struct class_141d39978; /* likely: a class, its layout is in types.h; fields used here: f0x1b0_64, f0x1bc_32, f0x1c8_32, f0x1d0_64, f0x1d8_32, f0x1dc_32, f0x1f0_64, f0x1f8_32, f0x1fc_32, f0x200_64, f0x208_32, f0x20c_32, f0x218_64, f0x238_64, f0x240_32, f0x244_32, … (61 in all) */

struct s_140adc9c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140adc9c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140adc9c0_32) == 112, "");

struct s_140adc9c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140adc9c0_33) == 120, "");

struct s_140adc9c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140adc9c0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140adc9c0_34) == 136, "");

struct s_140adc9c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140adc9c0_35) == 132, "");

// 0x140adc9c0 class_141d39978__vf4 (1663 bytes)
// likely: that there is no result (heuristic)
void class_141d39978__vf4(struct class_141d39978 *this, struct s_140afae90_0 *a2, uint64_t a3)
{
    void *v1;
    struct s_140adc9c0_35 *v2, *v4;
    uint32_t v3;
    int32_t v5, v7, v9, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33, v35, v36, v37, v38,
        v41, v43, v45, v47;
    uint64_t v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v39, v40, v42, v44,
        v46, v48;

    class_141d30380__vf4((struct class_141d30380 *)this, a2, a3);
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        v1 = *(ptr_u *)(*(uint64_u *)(sub_140afae90(a2, 0) + 104) + 112);
        if (v1 != NULL) {
            VCALL(v1, 102)(v1, 3, 0) /* likely */;
        }
    }
    v2 = *(ptr_u *)(sub_140afae90(a2, 0) + 128);
    this->f0x218_64 = (uint64_t)v2;
    if ((int32_t)v2->f0x78_32 <= 0) {
        v2->f0x78_32 = 1;
    }
    v3 = this->f0x1c8_32;
    v4 = (struct s_140adc9c0_35 *)this->f0x218_64;
    this->f0x1c8_32 = ((v3 ^ v4->f0x80_32) & 1) ^ v3;
    v5 = v4->f0x78_32;
    this->f0x1bc_32 = v5;
    this->f0x1d8_32 = 0;
    if (this->f0x1dc_32 != (uint32_t)v5) {
        this->f0x1dc_32 = v5;
        v6 = this->f0x1d0_64;
        if (v6 != 0 || v5 >= 1) {
            this->f0x1d0_64 = sub_140324c10(v6, (uint32_t)(v5 << 2), 8) /* likely */;
        }
    }
    sub_14037bae0((void *)this + 464, this->f0x1bc_32);
    v7 = this->f0x1bc_32;
    this->f0x240_32 = 0;
    if (this->f0x244_32 != (uint32_t)v7) {
        this->f0x244_32 = v7;
        v8 = this->f0x238_64;
        if (v8 != 0 || v7 >= 1) {
            this->f0x238_64 = sub_140324c10(v8, (uint32_t)(v7 * 12), 8) /* likely */;
        }
    }
    sub_140702670((void *)this + 568, this->f0x1bc_32);
    v9 = this->f0x1bc_32;
    this->f0x250_32 = 0;
    if (this->f0x254_32 != (uint32_t)v9) {
        this->f0x254_32 = v9;
        v10 = this->f0x248_64;
        if (v10 != 0 || v9 >= 1) {
            this->f0x248_64 = sub_140324c10(v10, (uint32_t)(v9 << 4), 8) /* likely */;
        }
    }
    sub_1406d75b0((void *)this + 584, this->f0x1bc_32);
    v11 = this->f0x1bc_32;
    this->f0x260_32 = 0;
    if (this->f0x264_32 != (uint32_t)v11) {
        this->f0x264_32 = v11;
        v12 = this->f0x258_64;
        if (v12 != 0 || v11 >= 1) {
            this->f0x258_64 = sub_140324c10(v12, (uint32_t)(v11 * 12), 8) /* likely */;
        }
    }
    sub_140702670((void *)this + 600, this->f0x1bc_32);
    v13 = this->f0x1bc_32;
    this->f0x270_32 = 0;
    if (this->f0x274_32 != (uint32_t)v13) {
        this->f0x274_32 = v13;
        v14 = this->f0x268_64;
        if (v14 != 0 || v13 >= 1) {
            this->f0x268_64 = sub_140324c10(v14, (uint32_t)(v13 * 12), 8) /* likely */;
        }
    }
    sub_140702670((void *)this + 616, this->f0x1bc_32);
    v15 = this->f0x1bc_32;
    this->f0x280_32 = 0;
    if (this->f0x284_32 != (uint32_t)v15) {
        this->f0x284_32 = v15;
        v16 = this->f0x278_64;
        if (v16 != 0 || v15 >= 1) {
            this->f0x278_64 = sub_140324c10(v16, (uint32_t)(v15 << 2), 8) /* likely */;
        }
    }
    sub_14037bae0((void *)this + 632, this->f0x1bc_32);
    v17 = this->f0x1bc_32;
    this->f0x290_32 = 0;
    if (this->f0x294_32 != (uint32_t)v17) {
        this->f0x294_32 = v17;
        v18 = this->f0x288_64;
        if (v18 != 0 || v17 >= 1) {
            this->f0x288_64 = sub_140324c10(v18, (uint32_t)(v17 * 12), 8) /* likely */;
        }
    }
    sub_140702670((void *)this + 648, this->f0x1bc_32);
    v19 = this->f0x1bc_32;
    this->f0x2a0_32 = 0;
    if (this->f0x2a4_32 != (uint32_t)v19) {
        this->f0x2a4_32 = v19;
        v20 = this->f0x298_64;
        if (v20 != 0 || v19 >= 1) {
            this->f0x298_64 = sub_140324c10(v20, (uint32_t)(v19 << 4), 8) /* likely */;
        }
    }
    sub_1406d75b0((void *)this + 664, this->f0x1bc_32);
    v21 = this->f0x1bc_32;
    this->f0x2b0_32 = 0;
    if (this->f0x2b4_32 != (uint32_t)v21) {
        this->f0x2b4_32 = v21;
        v22 = this->f0x2a8_64;
        if (v22 != 0 || v21 >= 1) {
            this->f0x2a8_64 = sub_140324c10(v22, (uint32_t)(v21 * 12), 8) /* likely */;
        }
    }
    sub_140702670((void *)this + 680, this->f0x1bc_32);
    v23 = this->f0x1bc_32;
    this->f0x2c0_32 = 0;
    if (this->f0x2c4_32 != (uint32_t)v23) {
        this->f0x2c4_32 = v23;
        v24 = this->f0x2b8_64;
        if (v24 != 0 || v23 >= 1) {
            this->f0x2b8_64 = sub_140324c10(v24, (uint32_t)(v23 * 12), 8) /* likely */;
        }
    }
    sub_140702670((void *)this + 696, this->f0x1bc_32);
    v25 = this->f0x1bc_32;
    this->f0x2d0_32 = 0;
    if (this->f0x2d4_32 != (uint32_t)v25) {
        this->f0x2d4_32 = v25;
        v26 = this->f0x2c8_64;
        if (v26 != 0 || v25 >= 1) {
            this->f0x2c8_64 = sub_140324c10(v26, (uint32_t)(v25 << 2), 8) /* likely */;
        }
    }
    sub_14037bae0((void *)this + 712, this->f0x1bc_32);
    v27 = this->f0x1bc_32;
    this->f0x1f8_32 = 0;
    if (this->f0x1fc_32 != (uint32_t)v27) {
        this->f0x1fc_32 = v27;
        v28 = this->f0x1f0_64;
        if (v28 != 0 || v27 >= 1) {
            this->f0x1f0_64 = sub_140324c10(v28, (uint32_t)(v27 << 2), 8) /* likely */;
        }
    }
    sub_14037bae0((void *)this + 496, this->f0x1bc_32);
    v29 = this->f0x1bc_32;
    this->f0x208_32 = 0;
    if (this->f0x20c_32 != (uint32_t)v29) {
        this->f0x20c_32 = v29;
        v30 = this->f0x200_64;
        if (v30 != 0 || v29 >= 1) {
            this->f0x200_64 = sub_140324c10(v30, (uint32_t)(v29 << 2), 8) /* likely */;
        }
    }
    sub_14037bae0((void *)this + 512, this->f0x1bc_32);
    v31 = this->f0x1bc_32;
    this->f0x2e8_32 = 0;
    if (this->f0x2ec_32 != (uint32_t)v31) {
        this->f0x2ec_32 = v31;
        v32 = this->f0x2e0_64;
        if (v32 != 0 || v31 >= 1) {
            this->f0x2e0_64 = sub_140324c10(v32, (uint32_t)(v31 * 12), 8) /* likely */;
        }
    }
    sub_140702670((void *)this + 736, this->f0x1bc_32);
    v33 = this->f0x1bc_32;
    this->f0x308_32 = 0;
    if (this->f0x30c_32 != (uint32_t)v33) {
        this->f0x30c_32 = v33;
        v34 = this->f0x300_64;
        if (v34 != 0 || v33 >= 1) {
            this->f0x300_64 = sub_140324c10(v34, (uint32_t)(v33 << 2), 8) /* likely */;
        }
    }
    v35 = this->f0x1bc_32;
    v36 = this->f0x308_32;
    v37 = this->f0x30c_32;
    v38 = v36 + v35;
    this->f0x308_32 = v38;
    if (v38 > v37) {
        v39 = sub_1402d7bd0((uint32_t)v38, (uint32_t)v37, 4);
        this->f0x30c_32 = v39;
        v40 = this->f0x300_64;
        if (v40 != 0 || (int32_t)v39 >= 1) {
            this->f0x300_64 = sub_140324c10(v40, (uint32_t)(v39 << 2), 8) /* likely */;
        }
    }
    memset(this->f0x300_64 + ((int64_t)v36 << 2), 0, (int64_t)v35 << 2) /* likely */;
    memset(this->f0x300_64, 255, (int64_t)(int32_t)this->f0x1bc_32 << 2) /* likely */;
    v41 = this->f0x1bc_32;
    this->f0x318_32 = 0;
    if (this->f0x31c_32 != (uint32_t)v41) {
        this->f0x31c_32 = v41;
        v42 = this->f0x310_64;
        if (v42 != 0 || v41 >= 1) {
            this->f0x310_64 = sub_140324c10(v42, (uint32_t)(v41 << 2), 8) /* likely */;
        }
    }
    sub_14037bae0((void *)this + 784, this->f0x1bc_32);
    v43 = this->f0x1bc_32;
    this->f0x328_32 = 0;
    if (this->f0x32c_32 != (uint32_t)v43) {
        this->f0x32c_32 = v43;
        v44 = this->f0x320_64;
        if (v44 != 0 || v43 >= 1) {
            this->f0x320_64 = sub_140324c10(v44, (uint32_t)(v43 << 2), 8) /* likely */;
        }
    }
    sub_14037bae0((void *)this + 800, this->f0x1bc_32);
    v45 = this->f0x1bc_32;
    this->f0x338_32 = 0;
    if (this->f0x33c_32 != (uint32_t)v45) {
        this->f0x33c_32 = v45;
        v46 = this->f0x330_64;
        if (v46 != 0 || v45 >= 1) {
            this->f0x330_64 = sub_140324c10(v46, (uint32_t)(v45 << 2), 8) /* likely */;
        }
    }
    sub_14037bae0((void *)this + 816, this->f0x1bc_32);
    v47 = this->f0x1bc_32;
    this->f0x348_32 = 0;
    if (this->f0x34c_32 != (uint32_t)v47) {
        this->f0x34c_32 = v47;
        v48 = this->f0x340_64;
        if (v48 != 0 || v47 >= 1) {
            this->f0x340_64 = sub_140324c10(v48, (uint32_t)(v47 << 2), 8) /* likely */;
        }
    }
    sub_14037bae0((void *)this + 832, this->f0x1bc_32);
    this->f0x1b0_64 = 0;
    sub_140ae00f0(this); return;
}

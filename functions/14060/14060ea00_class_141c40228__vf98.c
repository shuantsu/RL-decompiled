/* class_141c40228::vf98 @ 0x14060ea00
 * name: class_141c40228::vf98 (vtable); C name class_141c40228__vf98
 * 1071 bytes, 56 blocks, 240 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14060eb01 (indirect)
 *   0x14060eb12 sub_1406255e0
 *   0x14060eb3b sub_14093bd90
 *   0x14060eb46 sub_14093c9d0
 *   0x14060eb53 sub_1417096b8
 *   0x14060ebb4 sub_140324c10
 *   0x14060ebf6 sub_140324c10
 *   0x14060ec2a sub_140324c10
 *   0x14060ec51 sub_1402dae00
 *   0x14060ecca sub_140324c10
 *   0x14060ecf1 sub_1402dae00
 *   0x14060ed6a sub_140324c10
 * structure: 31 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1708 g_1423c1708 read 4
 *   0x1423c1724 g_1423c1724 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141c40228 (slot 98, overrides class_141c2eb30::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141c40228 vtable_141c40228 [code]
 * interface:
 *   signature: void class_141c40228__vf98(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c2eb30::vf82 at 0x14060fc6f, through class_141c2eb30::vf98
 * virtual caller (likely): class_141c2eb30::vf12 at 0x14061333c, through class_141c2eb30::vf98
 * virtual caller (likely): class_141c2eb30::vf93 at 0x14062952a, through class_141c2eb30::vf98
 * virtual caller (likely): class_141c40228::vf93 at 0x140629695, through class_141c40228::vf98
 */
struct class_141c40228; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0xb8_32, f0xbc_32, f0xc0_32, f0xcc_32, f0xd0_64, f0xd8_32, f0xdc_32, f0xe0_64, f0xe8_32, f0xec_32, f0xf0_64, f0xf8_32, f0xfc_32, f0x118_32, f0x11c_32, … (45 in all) */

struct s_14060ea00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[140];
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060ea00_32) == 264, "");

struct s_14060ea00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060ea00_33) == 1888, "");

struct s_1406255e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14093f1a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14060ea00 class_141c40228__vf98 (1071 bytes)
// likely: that there is no result (heuristic)
void class_141c40228__vf98(struct class_141c40228 *this)
{
    int32_t v1, v8, v12, v13, v18, v20, v24, v25, v26, v28, v29, v31, v32, v33, v35, v36;
    uint64_t v2, v9, v10, v17, v19, v21, v22, v23, v27, v30, v34, v37;
    float v3;
    void *v4, *v7, *v15;
    uint32_t v5, v6, v38;
    struct s_14060ea00_32 *v11;
    struct s_14060ea00_33 *v14;
    struct s_1406255e0_0 *v16;

    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = this->f0x1f4_f32;
        if (f32_unordered(v3, -1.0f) || f32_lessgreater(v3, -1.0f)) {
            if (!(v3 >= this->f0x198_f32)) {
                v4 = (void *)this + 408;
                break;
            }
            v4 = (void *)this + 408;
        } else {
            v4 = (void *)this + 408;
        }
        if (v1 >= (int32_t)this->f0x338_32) break;
        *(uint64_u *)(this->f0x330_64 + v2 + 24) = 0;
        v1 = v1 + 1;
        v2 = v2 + 56;
    }
    v5 = this->f0xc0_32;
    if ((int8_t)v5 > -1) {
        v6 = v5;
    } else if (*(uint32_u *)&g_1423c1708 != 0) {
        v6 = v5;
    } else {
        if ((int32_t)this->f0x338_32 < 1) {
            v7 = (void *)this + 192;
        } else {
            v7 = NULL;
            v8 = 0;
            do {
                v9 = (uint64_t)v7 + this->f0x330_64;
                v10 = v9 + 48;
                if ((*(uint8_t *)v10 & 1) == 0) goto continue_b15;
                v11 = *(ptr_u *)v9;
                if (v11 != NULL && v11->f0x70_64 != 0) {
                    v12 = v11->f0x104_32 - 1;
                    v11->f0x104_32 = v12 > -1 ? v12 : 0;
                    *(uint32_u *)v10 = *(uint32_u *)v10 & 0xfffffffe;
                }
            continue_b15:
                v13 = v8 + 1;
                v7 = v7 + 56;
                v8 = v13;
            } while (v8 < (int32_t)this->f0x338_32);
        }
        v14 = *(ptr_u *)&g_1424fb810;
        if (v14 != NULL) {
            v15 = (void *)v14->f0x758_64;
            if (v15 != NULL) {
                v16 = (struct s_1406255e0_0 *)VCALL(v15, 85)(v15, v7, (void *)this + 824) /* likely */;
                if (v16 != NULL) {
                    sub_1406255e0(v16, this);
                }
            }
        }
        if ((int32_t)this->f0xd8_32 >= 1) {
            v17 = 0;
            v18 = 0;
            do {
                v19 = *(uint64_u *)(v17 + this->f0xd0_64);
                sub_14093f1a0(sub_14093bd90(), v19);
                sub_14038f780();
                v20 = v18 + 1;
                v17 = v17 + 8;
                v18 = v20;
            } while (v18 < (int32_t)this->f0xd8_32);
        }
        this->f0x210_64 = 0;
        if (*(uint32_u *)&g_1423b8e00 == 0 || *(uint32_u *)&g_1423c1724 != 0) {
            this->f0xb8_32 = 0;
            if (this->f0xbc_32 != 0) {
                this->f0xbc_32 = 0;
                v21 = this->f0xb0_64;
                if (v21 != 0) {
                    this->f0xb0_64 = sub_140324c10(v21, 0, 8) /* likely */;
                }
            }
        }
        this->f0xc0_32 = this->f0xc0_32 & 0xffffffdf;
        this->f0xcc_32 = this->f0xcc_32 & 0xfffffffb;
        this->f0xe8_32 = 0;
        if (this->f0xec_32 != 0) {
            this->f0xec_32 = 0;
            v22 = this->f0xe0_64;
            if (v22 != 0) {
                this->f0xe0_64 = sub_140324c10(v22, 0, 8) /* likely */;
            }
        }
        this->f0xf8_32 = 0;
        if (this->f0xfc_32 != 0) {
            this->f0xfc_32 = 0;
            v23 = this->f0xf0_64;
            if (v23 != 0) {
                this->f0xf0_64 = sub_140324c10(v23, 0, 8) /* likely */;
            }
        }
        this->f0x120_64 = 0;
        this->f0x118_32 = 0;
        if (this->f0x11c_32 != 0) {
            this->f0x11c_32 = 0;
            sub_1402dae00((void *)this + 256, 0);
        }
        v24 = this->f0x138_32;
        if (v24 != 0 && v24 >= 1) {
            v25 = v24;
            v26 = 0;
            do {
                v27 = this->f0x130_64;
                v28 = v26 + 1;
                *(uint32_u *)(((v27 == 0 ? (uint64_t)this + 296 : 0) | v27) + ((((int64_t)v25 - 1) & v26) << 2)) = 0xffffffff;
                v29 = this->f0x138_32;
                v25 = v29;
                v26 = v28;
            } while (v26 < v25);
        }
        this->f0x148_32 = 0;
        if (this->f0x14c_32 != 0) {
            this->f0x14c_32 = 0;
            v30 = this->f0x140_64;
            if (v30 != 0) {
                this->f0x140_64 = sub_140324c10(v30, 0, 8) /* likely */;
            }
        }
        this->f0x170_64 = 0;
        this->f0x168_32 = 0;
        if (this->f0x16c_32 != 0) {
            this->f0x16c_32 = 0;
            sub_1402dae00((void *)this + 336, 0);
        }
        v31 = this->f0x188_32;
        if (v31 != 0 && v31 >= 1) {
            v32 = v31;
            v33 = 0;
            do {
                v34 = this->f0x180_64;
                v35 = v33 + 1;
                *(uint32_u *)(((v34 == 0 ? (uint64_t)this + 376 : 0) | v34) + ((((int64_t)v32 - 1) & v33) << 2)) = 0xffffffff;
                v36 = this->f0x188_32;
                v32 = v36;
                v33 = v35;
            } while (v33 < v32);
        }
        this->f0xd8_32 = 0;
        if (this->f0xdc_32 != 0) {
            this->f0xdc_32 = 0;
            v37 = this->f0xd0_64;
            if (v37 != 0) {
                this->f0xd0_64 = sub_140324c10(v37, 0, 8) /* likely */;
            }
        }
        v38 = this->f0xc0_32 & 0xffffff7f;
        this->f0xc0_32 = v38;
        v6 = v38;
        v4 = (void *)this + 408;
    }
    *(uint32_u *)v4 = 0;
    this->f0x2c8_64 = 0;
    this->f0x1e4_32 = 0;
    this->f0x270_64 = 0;
    this->f0xc0_32 = v6 & 0xfffff3ff;
    this->f0x1e8_32 = 0xbf800000;
    this->f0x1ec_64 = 0x3f800000;
    this->f0x1f4_32 = 0xbf800000;
    this->f0x1f8_64 = 0x3f800000;
    this->f0x200_32 = 0xbf800000;
    this->f0x204_32 = 0x3f800000;
    this->f0x208_32 = 0x3f800000;
    this->f0x278_32 = 0x3f800000;
    this->f0x27c_32 = 0x3f800000;
    this->f0x280_32 = 0x3f800000;
    this->f0x284_32 = 0x3f800000;
    return;
}

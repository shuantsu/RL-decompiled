/* class_141c2eb30::vf98 @ 0x14060e670
 * name: class_141c2eb30::vf98 (vtable); C name class_141c2eb30__vf98
 * 912 bytes, 44 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14060e6e2 (indirect)
 *   0x14060e6f3 sub_1406255e0
 *   0x14060e71b sub_14093bd90
 *   0x14060e726 sub_14093c9d0
 *   0x14060e733 sub_1417096b8
 *   0x14060e794 sub_140324c10
 *   0x14060e7d6 sub_140324c10
 *   0x14060e80a sub_140324c10
 *   0x14060e831 sub_1402dae00
 *   0x14060e8aa sub_140324c10
 *   0x14060e8d1 sub_1402dae00
 *   0x14060e94a sub_140324c10
 * structure: 26 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1708 g_1423c1708 read 4
 *   0x1423c1724 g_1423c1724 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141c2eb30 (slot 98, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 98 of 0x141c2eb30 vtable_141c2eb30 [code]
 *   slot 98 of 0x141c3ff10 vtable_141c3ff10 [code]
 * interface:
 *   signature: void class_141c2eb30__vf98(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c2eb30::vf82 at 0x14060fc6f, through class_141c2eb30::vf98
 * virtual caller (likely): class_141c2eb30::vf12 at 0x14061333c, through class_141c2eb30::vf98
 * virtual caller (likely): class_141c2eb30::vf93 at 0x14062952a, through class_141c2eb30::vf98
 */
struct class_141c2eb30; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_32, f0xbc_32, f0xc0_32, f0xcc_32, f0xd0_64, f0xd8_32, f0xdc_32, f0xe0_64, f0xe8_32, f0xec_32, f0xf0_64, f0xf8_32, f0xfc_32, … (45 in all) */

struct s_14060e670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[260];
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060e670_32) == 264, "");

struct s_14060e670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060e670_33) == 1888, "");

struct s_1406255e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14093f1a0_0; /* likely: accessed elsewhere (types.h) */

// 0x14060e670 class_141c2eb30__vf98 (912 bytes)
// likely: that there is no result (heuristic)
void class_141c2eb30__vf98(struct class_141c2eb30 *this)
{
    uint32_t v1, v2;
    struct s_14060e670_32 *v3;
    int32_t v4, v9, v11, v15, v16, v17, v19, v20, v22, v23, v24, v26, v27;
    struct s_14060e670_33 *v5;
    void *v6;
    struct s_1406255e0_0 *v7;
    uint64_t v8, v10, v12, v13, v14, v18, v21, v25, v28;

    v1 = this->f0xc0_32;
    if ((int8_t)v1 > -1) {
        v2 = v1;
    } else if (*(uint32_u *)&g_1423c1708 != 0) {
        v2 = v1;
    } else {
        if (this->f0xa8_64 != 0) {
            v3 = (struct s_14060e670_32 *)this->f0xa0_64;
            if (v3 != NULL) {
                v4 = v3->f0x104_32 - 1;
                v3->f0x104_32 = v4 > -1 ? v4 : 0;
            }
        }
        v5 = *(ptr_u *)&g_1424fb810;
        if (v5 != NULL) {
            v6 = (void *)v5->f0x758_64;
            if (v6 != NULL) {
                v7 = (struct s_1406255e0_0 *)VCALL(v6, 85)(v6) /* likely */;
                if (v7 != NULL) {
                    sub_1406255e0(v7, this);
                }
            }
        }
        if ((int32_t)this->f0xd8_32 >= 1) {
            v8 = 0;
            v9 = 0;
            do {
                v10 = *(uint64_u *)(v8 + this->f0xd0_64);
                sub_14093f1a0(sub_14093bd90(), v10);
                sub_14038f780();
                v11 = v9 + 1;
                v8 = v8 + 8;
                v9 = v11;
            } while (v9 < (int32_t)this->f0xd8_32);
        }
        this->f0x210_64 = 0;
        if (*(uint32_u *)&g_1423b8e00 == 0 || *(uint32_u *)&g_1423c1724 != 0) {
            this->f0xb8_32 = 0;
            if (this->f0xbc_32 != 0) {
                this->f0xbc_32 = 0;
                v12 = this->f0xb0_64;
                if (v12 != 0) {
                    this->f0xb0_64 = sub_140324c10(v12, 0, 8) /* likely */;
                }
            }
        }
        this->f0xc0_32 = this->f0xc0_32 & 0xffffffdf;
        this->f0xcc_32 = this->f0xcc_32 & 0xfffffffb;
        this->f0xe8_32 = 0;
        if (this->f0xec_32 != 0) {
            this->f0xec_32 = 0;
            v13 = this->f0xe0_64;
            if (v13 != 0) {
                this->f0xe0_64 = sub_140324c10(v13, 0, 8) /* likely */;
            }
        }
        this->f0xf8_32 = 0;
        if (this->f0xfc_32 != 0) {
            this->f0xfc_32 = 0;
            v14 = this->f0xf0_64;
            if (v14 != 0) {
                this->f0xf0_64 = sub_140324c10(v14, 0, 8) /* likely */;
            }
        }
        this->f0x120_64 = 0;
        this->f0x118_32 = 0;
        if (this->f0x11c_32 != 0) {
            this->f0x11c_32 = 0;
            sub_1402dae00((void *)this + 256, 0);
        }
        v15 = this->f0x138_32;
        if (v15 != 0 && v15 >= 1) {
            v16 = v15;
            v17 = 0;
            do {
                v18 = this->f0x130_64;
                v19 = v17 + 1;
                *(uint32_u *)(((v18 == 0 ? (uint64_t)this + 296 : 0) | v18) + ((((int64_t)v16 - 1) & v17) << 2)) = 0xffffffff;
                v20 = this->f0x138_32;
                v16 = v20;
                v17 = v19;
            } while (v17 < v16);
        }
        this->f0x148_32 = 0;
        if (this->f0x14c_32 != 0) {
            this->f0x14c_32 = 0;
            v21 = this->f0x140_64;
            if (v21 != 0) {
                this->f0x140_64 = sub_140324c10(v21, 0, 8) /* likely */;
            }
        }
        this->f0x170_64 = 0;
        this->f0x168_32 = 0;
        if (this->f0x16c_32 != 0) {
            this->f0x16c_32 = 0;
            sub_1402dae00((void *)this + 336, 0);
        }
        v22 = this->f0x188_32;
        if (v22 != 0 && v22 >= 1) {
            v23 = v22;
            v24 = 0;
            do {
                v25 = this->f0x180_64;
                v26 = v24 + 1;
                *(uint32_u *)(((v25 == 0 ? (uint64_t)this + 376 : 0) | v25) + ((((int64_t)v23 - 1) & v24) << 2)) = 0xffffffff;
                v27 = this->f0x188_32;
                v23 = v27;
                v24 = v26;
            } while (v24 < v23);
        }
        this->f0xd8_32 = 0;
        if (this->f0xdc_32 != 0) {
            this->f0xdc_32 = 0;
            v28 = this->f0xd0_64;
            if (v28 != 0) {
                this->f0xd0_64 = sub_140324c10(v28, 0, 8) /* likely */;
            }
        }
        v2 = this->f0xc0_32 & 0xffffff7f;
    }
    this->f0x198_32 = 0;
    this->f0x2c8_64 = 0;
    this->f0x1e4_32 = 0;
    this->f0x270_64 = 0;
    this->f0xc0_32 = v2 & 0xfffff3ff;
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

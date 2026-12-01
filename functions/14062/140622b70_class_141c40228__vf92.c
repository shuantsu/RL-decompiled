/* class_141c40228::vf92 @ 0x140622b70
 * name: class_141c40228::vf92 (vtable); C name class_141c40228__vf92
 * 463 bytes, 31 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140622d1e (indirect)
 * tail calls:
 *   sub_14060dc00
 * structure: 17 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141c40228 (slot 92, overrides class_141c2eb30::vf92) [likely]
 * vtable slots:
 *   slot 92 of 0x141c40228 vtable_141c40228 [code]
 * interface:
 *   signature: void class_141c40228__vf92(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c2eb30::vf80 at 0x14060e1d2, through class_141c2eb30::vf92
 */
struct class_141c40228; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xa0_64, f0xa8_64, f0xc0_8, f0xc0_32, f0xd0_64, f0xd8_32, f0x198_32, f0x1d8_64, f0x1e4_32, f0x1e8_32, f0x1ec_64, f0x1f4_32, f0x1f8_32, f0x330_64, f0x338_32 */

struct s_140622b70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[136];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140622b70_32) == 264, "");

struct s_140622b70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140622b70_33) == 76, "");

struct s_140622b70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[140];
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140622b70_34) == 264, "");

struct s_140622b70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140622b70_35) == 1888, "");

struct s_14060dc00_0; /* likely: accessed elsewhere (types.h) */

// 0x140622b70 class_141c40228__vf92 (463 bytes)
// likely: that there is no result (heuristic)
void class_141c40228__vf92(struct class_141c40228 *this)
{
    uint64_t r8; // = r8 at entry
    uint64_t v1, v4, v11, v12, v14;
    uint32_t v2, v20;
    int32_t v3, v6, v9, v10, v13, v16, v17, v19;
    struct s_140622b70_32 *v5;
    void *v7, *v8, *v22;
    struct s_140622b70_34 *v15;
    struct s_140622b70_33 *v18;
    struct s_140622b70_35 *v21;
    struct s_14060dc00_0 *v23;

    if ((int32_t)this->f0x338_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = v1 + this->f0x330_64;
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            v6 = v5->f0x100_32;
            if (v6 == 0 || (int32_t)v5->f0x104_32 < v6) {
                v7 = (void *)(v4 + 48);
                *(uint32_u *)v7 = *(uint32_u *)v7 | 1;
                v2 = v2 + 1;
                if (this->f0xa8_64 != 0) {
                    r8 = (uint32_t)v6;
                    goto continue_b8;
                }
                this->f0xa8_64 = v5->f0x70_64;
                this->f0xa0_64 = *(uint64_u *)v4;
                r8 = (uint32_t)v6;
                goto continue_b8;
            }
            r8 = (uint32_t)v6;
        }
        v8 = (void *)(v4 + 48);
        *(uint32_u *)v8 = *(uint32_u *)v8 & 0xfffffffe;
    continue_b8:
        v9 = this->f0x338_32;
        v10 = v3 + 1;
        v1 = v1 + 56;
        v3 = v10;
    } while (v3 < v9);
    if (v2 == 0) {
        return;
    }
    if ((int8_t)this->f0xc0_8 > -1) {
        if (v9 < 1) {
            v11 = 0;
        } else {
            v12 = 0;
            v13 = 0;
            do {
                v14 = v12 + this->f0x330_64;
                if ((*(uint8_t *)(v14 + 48) & 1) == 0) goto continue_140622cc3;
                v15 = *(ptr_u *)v14;
                if (v15 != NULL && v15->f0x70_64 != 0) {
                    v15->f0x104_32 = v15->f0x104_32 + 1;
                }
            continue_140622cc3:
                v16 = v13 + 1;
                v12 = v12 + 56;
                v13 = v16;
            } while (v13 < (int32_t)this->f0x338_32);
            v11 = (uint32_t)v16;
        }
    } else {
        if ((int32_t)this->f0xd8_32 < 1) {
            v11 = 0;
        } else {
            r8 = 0;
            v17 = 0;
            do {
                v18 = *(ptr_u *)(r8 + this->f0xd0_64);
                if (v18 != NULL) {
                    v18->f0x38_64 = 1;
                    v18->f0x48_32 = 1;
                }
                v19 = v17 + 1;
                r8 = r8 + 8;
                v17 = v19;
            } while (v17 < (int32_t)this->f0xd8_32);
            v11 = (uint32_t)v19;
        }
        this->f0x1e4_32 = 0;
        this->f0x1e8_32 = 0xbf800000;
        this->f0x1ec_64 = 0x3f800000;
        this->f0x1f4_32 = 0xbf800000;
        this->f0x1f8_32 = 0x3f800000;
    }
    this->f0xc0_32 = this->f0xc0_32 & 0xfffffdff;
    v20 = this->f0xc0_32 | 0x80;
    this->f0x198_32 = 0;
    this->f0xc0_32 = v20 & 0xfffff3ff;
    this->f0x1d8_64 = this->f0x90_64;
    v21 = *(ptr_u *)&g_1424fb810;
    if (v21 != NULL) {
        v22 = (void *)v21->f0x758_64;
        if (v22 != NULL) {
            v23 = (struct s_14060dc00_0 *)VCALL(v22, 85)(v22, v11, r8, (uint32_t)v10) /* likely */;
            if (v23 != NULL) {
                sub_14060dc00(v23, this); return;
            }
        }
    }
    return;
}

/* class_141c40860::vf92 @ 0x140622d40
 * name: class_141c40860::vf92 (vtable); C name class_141c40860__vf92
 * 341 bytes, 20 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140622d6c (indirect)
 *   0x140622e83 sub_14060dc00
 * tail calls:
 *   sub_1406260f0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141c40860 (slot 92, overrides class_141c2eb30::vf92) [likely]
 * vtable slots:
 *   slot 92 of 0x141c40860 vtable_141c40860 [code]
 * interface:
 *   signature: void class_141c40860__vf92(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c2eb30::vf80 at 0x14060e1d2, through class_141c2eb30::vf92
 */
struct class_141c40860; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xa0_64, f0xa8_64, f0xc0_8, f0xc0_32, f0xd0_64, f0xd8_32, f0x198_32, f0x1d8_64, f0x1e4_32, f0x1e8_32, f0x1ec_64, f0x1f4_32, f0x1f8_32 */

struct s_140622d40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140622d40_32) == 1888, "");

struct s_140622d40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint8_t f0x140_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140622d40_33) == 321, "");

struct s_140622d40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[136];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140622d40_34) == 264, "");

struct s_140622d40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140622d40_35) == 76, "");

// 0x140622d40 class_141c40860__vf92 (341 bytes)
// likely: that there is no result (heuristic)
void class_141c40860__vf92(struct class_141c40860 *this)
{
    struct s_140622d40_32 *v1;
    void *v2;
    struct s_140622d40_33 *v3;
    struct s_140622d40_34 *v4;
    bool v5;
    int32_t v6, v8, v10;
    uint64_t v7;
    struct s_140622d40_35 *v9;
    uint32_t v11;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        sub_1406260f0(this); return;
    }
    v2 = (void *)v1->f0x758_64;
    if (v2 == NULL) {
        sub_1406260f0(this); return;
    }
    v3 = (struct s_140622d40_33 *)VCALL(v2, 85)(v2) /* likely */;
    if (v3 == NULL || (v3->f0x140_8 & 2) == 0) {
        sub_1406260f0(this); return;
    }
    v4 = (struct s_140622d40_34 *)this->f0xa0_64;
    v5 = v4 == NULL;
    if (!v5) {
        v6 = v4->f0x100_32;
        if (v6 != 0 && (int32_t)v4->f0x104_32 >= v6) {
            sub_1406260f0(this); return;
        }
        this->f0xa8_64 = v4->f0x70_64;
    }
    if ((int8_t)this->f0xc0_8 > -1) {
        if (!v5) {
            v4->f0x104_32 = v4->f0x104_32 + 1;
        }
    } else {
        if ((int32_t)this->f0xd8_32 >= 1) {
            v7 = 0;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v7 + this->f0xd0_64);
                if (v9 != NULL) {
                    v9->f0x38_64 = 1;
                    v9->f0x48_32 = 1;
                }
                v10 = v8 + 1;
                v7 = v7 + 8;
                v8 = v10;
            } while (v8 < (int32_t)this->f0xd8_32);
        }
        this->f0x1e4_32 = 0;
        this->f0x1e8_32 = 0xbf800000;
        this->f0x1ec_64 = 0x3f800000;
        this->f0x1f4_32 = 0xbf800000;
        this->f0x1f8_32 = 0x3f800000;
    }
    this->f0xc0_32 = this->f0xc0_32 & 0xfffffdff;
    v11 = this->f0xc0_32 | 0x80;
    this->f0x198_32 = 0;
    this->f0xc0_32 = v11 & 0xfffff3ff;
    this->f0x1d8_64 = this->f0x90_64;
    sub_14060dc00(v3, this);
    sub_1406260f0(this); return;
}

/* class_141f1cce0::~class_141f1cce0 @ 0x14102e630
 * name: class_141f1cce0::~class_141f1cce0 (vtable); C name class_141f1cce0__dtor
 * 462 bytes, 37 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102e668 sub_140fe0aa0
 *   0x14102e68f sub_140fe0aa0
 *   0x14102e6a8 sub_140fe3900
 *   0x14102e6d1 (indirect)
 *   0x14102e6f3 (indirect)
 *   0x14102e715 (indirect)
 *   0x14102e731 (indirect)
 *   0x14102e7b4 (indirect)
 *   0x14102e7bd sub_1410615f0
 *   0x14102e7d0 sub_14104dcc0
 *   0x14102e7de sub_14104e960
 * tail calls:
 *   class_141f1fb70::class_141f1fb70 (2)
 * structure: 20 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1cce0 g_141f1cce0 stored
 *   0x142517c10 g_142517c10 read 8
 *   0x142517c28 g_142517c28 read 8
 * destructor of class_141f1cce0 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141f1cce0__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cce0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64, f0x60_64, f0xc6_8, f0xd8_64, f0xe0_64, f0xf0_64, f0x110_64 */

struct s_14102e630_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14102e630_2 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102e630_2) == 24, "");

struct s_140fe0aa0_1; /* likely: accessed elsewhere (types.h) */

struct s_140fe3900_1; /* likely: accessed elsewhere (types.h) */

struct s_140fe3900_0; /* likely: accessed elsewhere (types.h) */

struct s_14102e630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102e630_32) == 40, "");

struct s_14102e630_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102e630_33) == 24, "");

struct s_14102e630_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[76];
    uint32_t f0x6c_32;
    uint64_t f0x70_64; /* struct s_14102e630_2 * */
    uint64_t f0x78_64; /* struct s_14102e630_2 * */
    uint64_t f0x80_64; /* struct s_14102e630_2 * */
    uint8_t _pad_0x88[12];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102e630_34) == 152, "");

struct s_14104e960_0; /* likely: accessed elsewhere (types.h) */

// 0x14102e630 class_141f1cce0__dtor (462 bytes)
// likely: that there is no result (heuristic)
void class_141f1cce0__dtor(struct class_141f1cce0 *this)
{
    struct s_14102e630_2 *r8; // = r8 at entry
    struct s_140fe0aa0_1 *v1;
    struct s_140fe0aa0_1 *v2;
    struct s_140fe3900_1 *v3;
    struct s_14102e630_32 *v4;
    uint32_t v5, v10;
    struct s_14102e630_33 *v6, *v7, *v9;
    void *v8, *v15;
    struct s_14102e630_34 *v11;
    struct s_14102e630_2 *v12, *v13, *v14;
    struct s_14104e960_0 *v16;

    v1 = (struct s_140fe0aa0_1 *)this->f0x40_64;
    this->vt = (void *)&g_141f1cce0;
    if (v1 != NULL) {
        r8 = (struct s_14102e630_2 *)this->f0xd8_64;
        if (r8 != NULL) {
            sub_140fe0aa0(*(uint64_u *)&g_142517c10, v1, r8);
        }
    }
    v2 = (struct s_140fe0aa0_1 *)this->f0x48_64;
    this->f0x40_64 = 0;
    if (v2 != NULL) {
        r8 = (struct s_14102e630_2 *)this->f0xd8_64;
        if (r8 != NULL) {
            sub_140fe0aa0(*(uint64_u *)&g_142517c10, v2, r8);
        }
    }
    v3 = (struct s_140fe3900_1 *)this->f0x50_64;
    this->f0x48_64 = 0;
    if (v3 != NULL) {
        sub_140fe3900(*(uint64_u *)&g_142517c28, v3);
        r8 = (struct s_14102e630_2 *)__clobbered_r8;
    }
    v4 = (struct s_14102e630_32 *)this->f0xf0_64;
    if (v4 != NULL) {
        v5 = v4->f0x24_32;
        v4->f0x24_32 = v5 - 1;
        if (v5 == 1) {
            VCALL(&v4->f0x10_64, 3)((void *)v4 + 16) /* likely */;
            r8 = (struct s_14102e630_2 *)__clobbered_r8;
        }
        this->f0xf0_64 = 0;
    }
    v6 = (struct s_14102e630_33 *)this->f0xe0_64;
    if (v6 != NULL) {
        if (this->f0xc6_8 == 0) {
            if ((uint32_t)VCALL(v6, 1)(v6) /* likely */ == 12) {
                r8 = (struct s_14102e630_2 *)__clobbered_r8;
            } else {
                v7 = (struct s_14102e630_33 *)this->f0xe0_64;
                v8 = (void *)(v7 == NULL ? 0 : (uint64_t)v7 - 16);
                VCALL(v8, 36)(v8, 1) /* likely */;
                r8 = (struct s_14102e630_2 *)__clobbered_r8;
            }
        }
        v9 = (struct s_14102e630_33 *)this->f0xe0_64;
        v10 = v9->f0x14_32;
        v9->f0x14_32 = v10 - 1;
        if (v10 == 1) {
            VCALL(v9, 3)(v9) /* likely */;
            r8 = (struct s_14102e630_2 *)__clobbered_r8;
        }
    }
    v11 = (struct s_14102e630_34 *)this->f0x110_64;
    if (v11 != NULL) {
        v12 = (struct s_14102e630_2 *)v11->f0x70_64;
        if (v12 == NULL) {
            v13 = NULL;
        } else {
            r8 = v12;
            v13 = NULL;
            for (;;) {
                v14 = (struct s_14102e630_2 *)r8->f0x0_64;
                if (r8->f0x10_64 == (uint64_t)this) break;
                if (v14 == NULL) {
                    v13 = r8;
                    goto L_b29;
                }
                v13 = r8;
                r8 = v14;
            }
            if (r8 != v12) {
                v13->f0x0_64 = (uint64_t)v14;
            } else {
                v11->f0x70_64 = (uint64_t)v14;
            }
            if ((uint64_t)r8 == v11->f0x78_64) {
                v11->f0x78_64 = (uint64_t)v13;
            }
            r8->f0x0_64 = v11->f0x80_64;
            v11->f0x94_32 = v11->f0x94_32 - 1;
            v11->f0x80_64 = (uint64_t)r8;
        }
    L_b29:
        v15 = (void *)v11->f0x18_64;
        if (v15 != NULL) {
            if (v11->f0x6c_32 == 0 && v11->f0x94_32 == 0) {
                VCALL(v15, 0)(v15, v11, r8, v13) /* likely */;
            }
        }
        sub_1410615f0(this->f0x110_64);
        this->f0x110_64 = 0;
    }
    sub_14104dcc0((void *)this + 280);
    v16 = (struct s_14104e960_0 *)this->f0x60_64;
    if (v16 != NULL) {
        sub_14104e960(v16);
        this->f0x60_64 = 0;
    }
    class_141f1fb70__ctor_2((struct class_141f1fb70 *)this); return;
}

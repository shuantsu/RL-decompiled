/* class_141c7a440::vf13 @ 0x1406f0820
 * name: class_141c7a440::vf13 (vtable); C name class_141c7a440__vf13
 * 918 bytes, 61 blocks, 246 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f0836 class_141c7a0e0::vf13
 *   0x1406f0848 (indirect)
 *   0x1406f0855 sub_1406d4f40
 *   0x1406f088c (indirect)
 *   0x1406f08a5 (indirect)
 *   0x1406f08dc (indirect)
 *   0x1406f08f9 (indirect)
 *   0x1406f092b sub_140412b90
 *   0x1406f093a sub_140412b90
 *   0x1406f099c (indirect)
 *   0x1406f09bc (indirect)
 *   0x1406f09ec (indirect)
 *   0x1406f0a05 (indirect)
 *   0x1406f0a2c (indirect)
 *   0x1406f0a45 (indirect)
 *   0x1406f0a77 sub_140412b90
 *   0x1406f0b1c (indirect)
 *   0x1406f0b35 (indirect)
 *   0x1406f0b5c (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 28 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c7a440 (slot 13, overrides class_141c7a0e0::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x141c7a440 vtable_141c7a440 [code]
 * interface:
 *   signature: i64@rax class_141c7a440__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406f0820_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f0820_1) == 84, "");

struct class_141c7a440; /* likely: a class, its layout is in types.h; fields used here: f0x20c_32, f0x210_32, f0x214_64, f0x21c_64, f0x224_64, f0x22c_32, f0x230_32, f0x234_32, f0x238_32, f0x2c8_32, f0x2e4_32 */

struct s_140412b90_0; /* likely: accessed elsewhere (types.h) */

// 0x1406f0820 class_141c7a440__vf13 (918 bytes)
// likely: the result (heuristic)
uint64_t class_141c7a440__vf13(struct class_141c7a440 *this, struct s_1406f0820_1 *a2)
{
    struct s_140412b90_0 *v1;
    void *v2, *v5, *v6, *v9, *v12, *v15, *v21, *v24;
    int32_t v3, v4, v7, v8, v10, v11, v13, v14, v16, v17, v22, v23, v25, v27;
    float v18, v19, v20;
    uint64_t v26;

    class_141c7a0e0__vf13((struct class_141c7a0e0 *)this, a2);
    VCALL(a2, 7)(a2, (void *)this + 504) /* likely */;
    sub_1406d4f40(a2, (void *)this + 720);
    if (a2->f0x50_32 == 0) {
        v1 = (struct s_140412b90_0 *)VCALL(a2, 1)(a2, (void *)this + 736, 4) /* likely */;
    } else {
        v2 = (void *)this + 739;
        v3 = 3;
        do {
            v1 = (struct s_140412b90_0 *)VCALL(a2, 1)(a2, v2, 1) /* likely */;
            v4 = v3 - 1;
            v2 = v2 - 1;
            v3 = v4;
        } while (v3 > -1);
    }
    if ((int32_t)a2->f0x8_32 < 518) {
        if (a2->f0x18_32 == 0) {
            v5 = (void *)a2 + 24;
        } else {
            this->f0x2e4_32 = 0xffffffff;
            v5 = (void *)a2 + 24;
        }
    } else if (a2->f0x50_32 == 0) {
        v1 = (struct s_140412b90_0 *)VCALL(a2, 1)(a2, (void *)this + 740, 4) /* likely */;
        v5 = (void *)a2 + 24;
    } else {
        v6 = (void *)this + 743;
        v7 = 3;
        do {
            v1 = (struct s_140412b90_0 *)VCALL(a2, 1)(a2, v6, 1) /* likely */;
            v8 = v7 - 1;
            v6 = v6 - 1;
            v7 = v8;
        } while (v7 > -1);
        v5 = (void *)a2 + 24;
    }
    if ((int32_t)a2->f0x8_32 < 521) {
        if (*(uint32_u *)v5 != 0) {
            this->f0x20c_32 = 0x3f800000;
            this->f0x210_32 = 0x3f800000;
            this->f0x214_64 = 0x3f800000;
            this->f0x21c_64 = 0;
        }
    } else {
        sub_140412b90(a2, (void *)this + 524) /* likely */;
        v1 = (struct s_140412b90_0 *)sub_140412b90(a2, (void *)this + 536) /* likely */;
    }
    if ((int32_t)a2->f0x8_32 < 549) {
        if (*(uint32_u *)v5 != 0) {
            this->f0x224_64 = 0;
            this->f0x22c_32 = 0;
        }
    } else {
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)this + 548, 4) /* likely */;
        } else {
            v9 = (void *)this + 551;
            v10 = 3;
            do {
                VCALL(a2, 1)(a2, v9, 1) /* likely */;
                v11 = v10 - 1;
                v9 = v9 - 1;
                v10 = v11;
            } while (v10 > -1);
        }
        if (a2->f0x50_32 == 0) {
            VCALL(a2, 1)(a2, (void *)this + 552, 4) /* likely */;
        } else {
            v12 = (void *)this + 555;
            v13 = 3;
            do {
                VCALL(a2, 1)(a2, v12, 1) /* likely */;
                v14 = v13 - 1;
                v12 = v12 - 1;
                v13 = v14;
            } while (v13 > -1);
        }
        if (a2->f0x50_32 == 0) {
            v1 = (struct s_140412b90_0 *)VCALL(a2, 1)(a2, (void *)this + 556, 4) /* likely */;
        } else {
            v15 = (void *)this + 559;
            v16 = 3;
            do {
                v1 = (struct s_140412b90_0 *)VCALL(a2, 1)(a2, v15, 1) /* likely */;
                v17 = v16 - 1;
                v15 = v15 - 1;
                v16 = v17;
            } while (v16 > -1);
        }
    }
    if ((int32_t)a2->f0x8_32 < 526) {
        if (*(uint32_u *)v5 != 0) {
            this->f0x230_32 = 0x3f800000;
            this->f0x234_32 = 0x3f800000;
            this->f0x238_32 = 0x3f800000;
        }
    } else {
        v1 = (struct s_140412b90_0 *)sub_140412b90(a2, (void *)this + 560) /* likely */;
        if (*(uint32_u *)v5 != 0) {
            v18 = this->f0x230_f32;
            if (!f32_unordered(v18, 0.0f) && !f32_lessgreater(v18, 0.0f)) {
                v19 = this->f0x234_f32;
                if (!f32_unordered(v19, 0.0f) && !f32_lessgreater(v19, 0.0f)) {
                    v20 = this->f0x238_f32;
                    if (!f32_unordered(v20, 0.0f) && !f32_lessgreater(v20, 0.0f)) {
                        this->f0x230_32 = 0x3f800000;
                        this->f0x234_32 = 0x3f800000;
                        this->f0x238_32 = 0x3f800000;
                    }
                }
            }
        }
    }
    if ((int32_t)a2->f0x8_32 < 557) {
        if (*(uint32_u *)v5 != 0) {
            this->f0x2c8_32 = 0x10001;
        }
        return (uint64_t)v1;
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 712, 2) /* likely */;
    } else {
        v21 = (void *)this + 713;
        v22 = 1;
        do {
            VCALL(a2, 1)(a2, v21, 1) /* likely */;
            v23 = v22 - 1;
            v21 = v21 - 1;
            v22 = v23;
        } while (v22 > -1);
    }
    if (a2->f0x50_32 == 0) {
        return VCALL(a2, 1)(a2, (void *)this + 714, 2) /* likely */;
    }
    v24 = (void *)this + 715;
    v25 = 1;
    do {
        v26 = VCALL(a2, 1)(a2, v24, 1) /* likely */;
        v27 = v25 - 1;
        v24 = v24 - 1;
        v25 = v27;
    } while (v25 > -1);
    return v26;
}

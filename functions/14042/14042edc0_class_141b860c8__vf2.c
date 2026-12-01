/* class_141b860c8::vf2 @ 0x14042edc0
 * name: class_141b860c8::vf2 (vtable); C name class_141b860c8__vf2
 * 979 bytes, 33 blocks, 267 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14042ee1f (indirect)
 *   0x14042ee3c (indirect)
 *   0x14042ee8b (indirect)
 *   0x14042eeac (indirect)
 *   0x14042eeca (indirect)
 *   0x14042ef1b (indirect)
 *   0x14042ef42 (indirect)
 *   0x14042ef64 (indirect)
 *   0x14042f0e5 (indirect)
 *   0x14042f103 (indirect)
 *   0x14042f121 (indirect)
 *   0x14042f16a (indirect)
 * structure: 18 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b860e0 "int"
 *   0x141b860e8 "btTriangleInfoData"
 *   0x141b86100 "btTriangleInfoMapData"
 * class: class_141b860c8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141b860c8 vtable_141b860c8 [code]
 * interface:
 *   signature: i64@rax class_141b860c8__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b860c8; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x18_64, f0x2c_32, f0x38_64, f0x4c_32, f0x58_64, f0x6c_32, f0x78_64, f0x88_32, f0x8c_32, f0x90_32, f0x94_32, f0x9c_32 */

struct s_14042edc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042edc0_1) == 68, "");

struct s_14042edc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042edc0_32) == 16, "");

struct s_14042edc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042edc0_33) == 16, "");

struct s_14042edc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042edc0_34) == 16, "");

struct s_14042edc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042edc0_35) == 16, "");

// 0x14042edc0 class_141b860c8__vf2 (979 bytes)
// likely: the result (heuristic)
uint64_t class_141b860c8__vf2(struct class_141b860c8 *this, struct s_14042edc0_1 *a2, void *a3)
{
    uint32_t v1, v8, v15, v27;
    uint64_t v2, v9, v16, v21, v22, v23, v25, v26, v28;
    int32_t v3, v10, v17, v29;
    struct s_14042edc0_32 *v4;
    void *v5, *v12, *v19, *v24, *v31;
    int64_t v6, v7, v13, v14, v20, v32, v33;
    struct s_14042edc0_33 *v11;
    struct s_14042edc0_34 *v18;
    struct s_14042edc0_35 *v30;

    a2->f0x20_32 = this->f0x88_32;
    a2->f0x24_32 = this->f0x8c_32;
    a2->f0x28_32 = this->f0x90_32;
    a2->f0x2c_32 = this->f0x94_32;
    a2->f0x30_32 = this->f0x9c_32;
    v1 = this->f0xc_32;
    a2->f0x38_32 = v1;
    if (v1 == 0) {
        a2->f0x0_64 = 0;
    } else {
        v2 = VCALL(a3, 6)(a3, this->f0x18_64) /* likely */;
        a2->f0x0_64 = v2;
        if (v2 != 0) {
            v3 = a2->f0x38_32;
            v4 = (struct s_14042edc0_32 *)VCALL(a3, 3)(a3, 4, (uint32_t)v3) /* likely */;
            v5 = (void *)v4->f0x8_64;
            if (v3 >= 1) {
                v6 = 0;
                do {
                    v7 = v6 + 1;
                    *(uint32_u *)v5 = *(uint32_u *)(this->f0x18_64 + (v6 << 2));
                    v5 = v5 + 4;
                    v6 = v7;
                } while (v6 < v3);
            }
            VCALL(a3, 4)(a3, v4, "int", 0x59415241, this->f0x18_64) /* likely */;
        }
    }
    v8 = this->f0x2c_32;
    a2->f0x34_32 = v8;
    if (v8 == 0) {
        a2->f0x8_64 = 0;
    } else {
        v9 = VCALL(a3, 6)(a3, this->f0x38_64) /* likely */;
        a2->f0x8_64 = v9;
        if (v9 != 0) {
            v10 = a2->f0x34_32;
            v11 = (struct s_14042edc0_33 *)VCALL(a3, 3)(a3, 4, (uint32_t)v10) /* likely */;
            v12 = (void *)v11->f0x8_64;
            if (v10 >= 1) {
                v13 = 0;
                do {
                    v14 = v13 + 1;
                    *(uint32_u *)v12 = *(uint32_u *)(this->f0x38_64 + (v13 << 2));
                    v12 = v12 + 4;
                    v13 = v14;
                } while (v13 < v10);
            }
            VCALL(a3, 4)(a3, v11, "int", 0x59415241, this->f0x38_64) /* likely */;
        }
    }
    v15 = this->f0x4c_32;
    a2->f0x3c_32 = v15;
    if (v15 == 0) {
        a2->f0x10_64 = 0;
    } else {
        v16 = VCALL(a3, 6)(a3, this->f0x58_64) /* likely */;
        a2->f0x10_64 = v16;
        if (v16 != 0) {
            v17 = a2->f0x3c_32;
            v18 = (struct s_14042edc0_34 *)VCALL(a3, 3)(a3, 16, (uint32_t)v17) /* likely */;
            v19 = (void *)v18->f0x8_64;
            if (v17 < 4) {
                v20 = 0;
            } else {
                v21 = ((uint64_t)((int64_t)v17 - 4) >> 2) + 1;
                v22 = 0;
                v23 = v21;
                do {
                    v22 = v22 + 64;
                    *(uint32_u *)(v19 + 4) = *(uint32_u *)(this->f0x58_64 + v22 - 60);
                    *(uint32_u *)(v19 + 8) = *(uint32_u *)(this->f0x58_64 + v22 - 56);
                    *(uint32_u *)(v19 + 12) = *(uint32_u *)(this->f0x58_64 + v22 - 52);
                    *(uint32_u *)v19 = *(uint32_u *)(v22 + this->f0x58_64 - 64);
                    *(uint32_u *)(v19 + 20) = *(uint32_u *)(this->f0x58_64 + v22 - 44);
                    *(uint32_u *)(v19 + 24) = *(uint32_u *)(this->f0x58_64 + v22 - 40);
                    *(uint32_u *)(v19 + 28) = *(uint32_u *)(this->f0x58_64 + v22 - 36);
                    *(uint32_u *)(v19 + 16) = *(uint32_u *)(this->f0x58_64 + v22 - 48);
                    *(uint32_u *)(v19 + 36) = *(uint32_u *)(this->f0x58_64 + v22 - 28);
                    *(uint32_u *)(v19 + 40) = *(uint32_u *)(this->f0x58_64 + v22 - 24);
                    *(uint32_u *)(v19 + 44) = *(uint32_u *)(this->f0x58_64 + v22 - 20);
                    *(uint32_u *)(v19 + 32) = *(uint32_u *)(this->f0x58_64 + v22 - 32);
                    *(uint32_u *)(v19 + 52) = *(uint32_u *)(this->f0x58_64 + v22 - 12);
                    *(uint32_u *)(v19 + 56) = *(uint32_u *)(this->f0x58_64 + v22 - 8);
                    *(uint32_u *)(v19 + 60) = *(uint32_u *)(this->f0x58_64 + v22 - 4);
                    *(uint32_u *)(v19 + 48) = *(uint32_u *)(v22 + this->f0x58_64 - 16);
                    v19 = v19 + 64;
                    v23 = v23 - 1;
                } while (v23 != 0);
                v20 = v21 << 2;
            }
            if (v20 < v17) {
                v24 = v19 + 8;
                v25 = v20 << 4;
                v26 = v17 - v20;
                do {
                    v25 = v25 + 16;
                    *(uint32_u *)(v24 - 4) = *(uint32_u *)(v25 + this->f0x58_64 - 12);
                    *(uint32_u *)v24 = *(uint32_u *)(v25 + this->f0x58_64 - 8);
                    *(uint32_u *)(v24 + 4) = *(uint32_u *)(v25 + this->f0x58_64 - 4);
                    *(uint32_u *)(v24 - 8) = *(uint32_u *)(v25 + this->f0x58_64 - 16);
                    v24 = v24 + 16;
                    v26 = v26 - 1;
                } while (v26 != 0);
            }
            VCALL(a3, 4)(a3, v18, "btTriangleInfoData", 0x59415241, this->f0x58_64) /* likely */;
        }
    }
    v27 = this->f0x6c_32;
    a2->f0x40_32 = v27;
    if (v27 == 0) {
        a2->f0x18_64 = 0;
    } else {
        v28 = VCALL(a3, 6)(a3, this->f0x78_64) /* likely */;
        a2->f0x18_64 = v28;
        if (v28 == 0) {
            return (uint64_t)"btTriangleInfoMapData";
        }
        v29 = a2->f0x3c_32;
        v30 = (struct s_14042edc0_35 *)VCALL(a3, 3)(a3, 4, (uint32_t)v29) /* likely */;
        v31 = (void *)v30->f0x8_64;
        if (v29 >= 1) {
            v32 = 0;
            do {
                v33 = v32 + 1;
                *(uint32_u *)v31 = *(uint32_u *)(this->f0x78_64 + (v32 << 2));
                v31 = v31 + 4;
                v32 = v33;
            } while (v32 < v29);
        }
        VCALL(a3, 4)(a3, v30, "int", 0x59415241, this->f0x78_64) /* likely */;
    }
    return (uint64_t)"btTriangleInfoMapData";
}

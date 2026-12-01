/* class_1420533e0::vf2 @ 0x141621b90
 * name: class_1420533e0::vf2 (vtable); C name class_1420533e0__vf2
 * 478 bytes, 34 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141621bc8 (indirect)
 *   0x141621bd9 (indirect)
 *   0x141621bf4 (indirect)
 *   0x141621c32 sub_141595620
 *   0x141621c4b sub_141594570
 *   0x141621c5d (indirect)
 *   0x141621c68 (indirect)
 *   0x141621c98 sub_141594780
 *   0x141621ca6 sub_1415943d0
 *   0x141621cd8 sub_141543270
 *   0x141621cf7 sub_14164e710
 *   0x141621d02 (indirect)
 *   0x141621d41 sub_141637ff0
 * tail calls:
 *   sub_1416217d0
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420533e0 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x1420533e0 vtable_1420533e0 [code]
 * interface:
 *   signature: void class_1420533e0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x40_64, f0x8b0_8, f0x8b1_8 */

struct s_141621b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14135f680_0 * */
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621b90_32) == 88, "");

struct s_141621b90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* struct s_141621b90_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621b90_33) == 64, "");

struct s_141621b90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621b90_34) == 110, "");

struct s_141621b90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141621b90_36 * */
    uint64_t f0x10_64; /* struct s_141621b90_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621b90_35) == 24, "");

struct s_141621b90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[52];
    uint64_t f0x58_64; /* struct s_1415943d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621b90_36) == 96, "");

struct s_1415943d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141621b90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141621b90_38 * */
    uint8_t _pad_0x20[212];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621b90_37) == 248, "");

struct s_141621b90_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141621b90_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621b90_38) == 72, "");

struct s_141621b90_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621b90_39) == 84, "");

struct s_141621b90_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141621b90_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621b90_40) == 40, "");

struct s_141621b90_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621b90_41) == 228, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x141621b90 class_1420533e0__vf2 (478 bytes)
// likely: that there is no result (heuristic)
void class_1420533e0__vf2(struct class_1420533e0 *this, uint8_t a2)
{
    void *v1, *v5;
    struct s_141621b90_33 *v2;
    struct s_141621b90_34 *v3;
    struct s_141621b90_35 *v4;
    uint64_t v6, v9;
    struct s_141621b90_36 *v7;
    bool v8;
    uint32_t v10, v12, v14;
    struct s_141621b90_37 *v11;
    struct s_141621b90_41 *v13;
    struct s_14135f680_0 *v15;

    if ((this->f0x8b1_8 & 2) == 0) {
        v1 = *(ptr_u *)(this->f0x10_64 + 80);
        v2 = (struct s_141621b90_33 *)VCALL(v1, 67)(v1) /* likely */;
        v3 = (struct s_141621b90_34 *)this->vt->vf16(this, 0) /* likely */;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = (void *)v3 + ((uint64_t)v3->f0x6d_8 << 2);
            v6 = VCALL(v5, 5)(v5) /* likely */;
            if (v6 == 0) {
                v4 = NULL;
            } else {
                v4 = (struct s_141621b90_35 *)(v6 - 72);
            }
        }
        v7 = (struct s_141621b90_36 *)v4->f0x10_64;
        if (v7 == NULL) {
            v7 = (struct s_141621b90_36 *)v4->f0x8_64;
        }
        if (((uint8_t)(uint64_t)v7 & 1) != 0) {
            v7 = (void *)v7 - 1;
        }
        v8 = v7 == NULL;
        if (v8) {
            this->f0x8b1_8 = this->f0x8b1_8 | 2;
        } else {
            v7->f0x20_32 = (v7->f0x20_32 + 1) & 0x8fbfffff;
            if ((uint8_t)sub_141595620(v7) == 0) {
                this->f0x8b1_8 = this->f0x8b1_8 | 2;
            } else {
                if ((this->f0x8b1_8 & 1) == 0) {
                    sub_141594570(v7->f0x58_64, v3);
                    this->f0x8b1_8 = this->f0x8b1_8 | 1;
                }
                v9 = VCALL(v2, 8)(v2) /* likely */;
                v10 = (uint32_t)VCALL(v2, 5)(v2) /* likely */;
                if (a2 != 0 || v10 >= (uint32_t)v9) {
                    v11 = (struct s_141621b90_37 *)v2->f0x38_64;
                    sub_141594780(v7->f0x58_64, v11->f0xf4_32, *(uint32_u *)(*(uint64_u *)(v11->f0x18_64 + 64) + 80));
                    if (v10 >= (uint32_t)v9) {
                        sub_1415943d0(v7->f0x58_64);
                        this->f0x8b1_8 = this->f0x8b1_8 | 2;
                    }
                }
            }
        }
        if (!v8 && ((uint8_t)(uint64_t)v7 & 1) == 0) {
            v12 = v7->f0x20_32;
            if ((v12 & 0x3fffff) != 0) {
                v7->f0x20_32 = v12 - 1;
                sub_141543270(v7);
            }
        }
    }
    if (this->f0x8b0_8 != 0) {
        sub_14164e710((void *)this + 336, 0x1000013);
        this->vt->vf7(this) /* likely */;
        this->f0x8b0_8 = 0;
    }
    if (a2 == 0) {
        return;
    }
    v13 = *(ptr_u *)(this->f0x40_64 + 32);
    if (v13 != NULL) {
        v14 = v13->f0xe0_32;
        v15 = *(ptr_u *)(this->f0x10_64 + 48);
        if (v14 != 0) {
            v13->f0xe0_32 = 0;
            sub_141637ff0(v13, v15, v14);
        }
        sub_1416217d0(*(uint64_u *)(this->f0x40_64 + 32), (void *)this + 120, (void *)this + 124, *(uint64_u *)(this->f0x10_64 + 48)); return;
    }
    return;
}

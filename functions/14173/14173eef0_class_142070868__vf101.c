/* class_142070868::vf101 @ 0x14173eef0
 * name: class_142070868::vf101 (vtable); C name class_142070868__vf101
 * 499 bytes, 42 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173f046 (indirect)
 *   0x14173f04c sub_14173f910
 *   0x14173f0ac (indirect)
 *   0x14173f0b8 (indirect)
 * structure: 24 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142070868 (slot 101, overrides sub_1413d2540) [likely]
 * vtable slots:
 *   slot 101 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i8@rax class_142070868__vf101(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142070868::vf92 at 0x14173eca8, through class_142070868::vf101
 * virtual caller (likely): class_142070868::vf97 at 0x14173ed65, through class_142070868::vf101
 * virtual caller (likely): class_142070868::vf97 at 0x14173ee02, through class_142070868::vf101
 * virtual caller (likely): class_142070868::vf97 at 0x14173ee4e, through class_142070868::vf101
 * virtual caller (likely): class_142070868::vf93 at 0x14173eeda, through class_142070868::vf101
 */
struct class_142070868; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x2c_32, f0x6a_16, f0x6d_8, f0xb8_32, f0xd8_64, f0x168_32 */

struct s_14173eef0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173eef0_1) == 18, "");

struct s_14173eef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14173eef0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173eef0_32) == 24, "");

struct s_14173eef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17216];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173eef0_33) == 17220, "");

struct s_14173eef0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173eef0_34) == 40, "");

// 0x14173eef0 class_142070868__vf101 (499 bytes)
// likely: the result (heuristic)
int8_t class_142070868__vf101(struct class_142070868 *this, struct s_14173eef0_1 *a2)
{
    uint16_t v1;
    uint8_t v2, v9, v10;
    uint64_t v3, v7;
    uint32_t v4, v6, v8;
    void *v5, *v11, *v12;

    v1 = this->f0x6a_16;
    if ((v1 & 0x1000) != 0) {
        return 0;
    }
    if ((int32_t)this->f0x2c_32 < -1) {
        return 0;
    }
    if ((((uint8_t)v1 >> 4) & 1) != 0) {
        return 0;
    }
    if (a2->f0x10_8 == 0) {
        v2 = a2->f0x11_8;
        if (v2 < 6) {
            v3 = *(uint64_u *)(this->f0x20_64 + 16) + 4712 + (uint64_t)(uint32_t)(int8_t)v2 * 80;
        } else {
            v3 = 0;
        }
        v4 = a2->f0x0_32;
        if (v4 > 4096) {
            if (v4 == 8192) {
                if (((uint8_t)(this->f0xb8_32 >> 14) & 1) == 0 || (*(uint8_t *)(v3 + 52) & 1) == 0) {
                    if ((*(uint8_t *)(v3 + 48) & 1) != 0) {
                        return 0;
                    }
                    this->f0x168_32 = 2;
                } else {
                    this->f0x168_32 = 1;
                }
            } else if (v4 == 0x4000) {
                this->f0x168_32 = 0;
            } else if (v4 == 0x8000) {
                this->f0x168_32 = 1;
            } else if (v4 == 0x10000) {
                this->f0x168_32 = ((uint32_t)(uint8_t)~(uint8_t)(this->f0xb8_32 >> 14) & 1) << 1;
            }
        } else if (v4 == 4096) {
            this->f0x168_32 = 0;
        } else if (v4 == 16) {
            this->f0x168_32 = 1;
        } else if (v4 == 32) {
            this->f0x168_32 = 2;
        } else if (v4 == 1024) {
            this->f0x168_32 = 1;
        } else if (v4 == 2048) {
            this->f0x168_32 = 2;
        }
        v5 = *(ptr_u *)(this->f0xd8_64 + 32);
        if (v5 != NULL) {
            v6 = a2->f0x0_32;
            if (v6 == 1024) {
                v7 = 2;
            } else if (v6 == 2048) {
                v7 = 3;
            } else if (v6 == 8192) {
                v7 = 1;
            } else {
                v7 = (uint32_t)-(int32_t)(v6 != 0x4000);
            }
            VCALL(v5, 1)(v5, this, v7, 4096) /* likely */;
        }
        sub_14173f910(this);
    }
    v8 = (*(uint32_u *)(*(uint64_u *)(this->f0x20_64 + 16) + 0x4340) >> 28) & 3;
    if ((v8 == 3 ? 0xffffffff : v8) == 1) {
        if (((a2->f0x0_32 - 8192) & 0xffffdfff) == 0 && a2->f0x8_32 != 0) {
            return 0;
        }
    }
    v9 = this->f0x6d_8;
    if (v9 == 0) {
        v10 = 0;
    } else {
        v11 = (void *)this + ((uint64_t)v9 << 2);
        v12 = (void *)VCALL(v11, 3)(v11) /* likely */;
        v10 = (uint8_t)VCALL(v12, 23)(v12, a2) /* likely */;
    }
    return v10;
}

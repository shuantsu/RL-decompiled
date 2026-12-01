/* class_141c39938::vf129 @ 0x1405f7330
 * name: class_141c39938::vf129 (vtable); C name class_141c39938__vf129
 * 501 bytes, 34 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f73f6 sub_140601300
 *   0x1405f748c sub_140601300
 * structure: 18 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c39938 (slot 129, introduced)
 * vtable slots:
 *   slot 129 of 0x141c39938 vtable_141c39938 [code]
 * interface:
 *   signature: void class_141c39938__vf129(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c39938; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x138_32 */

struct s_1405f7330_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f7330_1) == 20, "");

struct s_1405f7330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1405f7330_35 * */
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f7330_32) == 20, "");

struct s_1405f7330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405f7330_34 * */
    uint8_t _pad_0x58[248];
    uint64_t f0x150_64; /* struct s_1405f7330_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f7330_33) == 344, "");

struct s_1405f7330_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405f7330_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f7330_34) == 136, "");

struct s_1405f7330_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405f7330_36 * */
    uint8_t _pad_0x58[248];
    uint64_t f0x150_64; /* struct s_1405f7330_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f7330_35) == 344, "");

struct s_1405f7330_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405f7330_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f7330_36) == 136, "");

struct s_1405f7330_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f7330_37) == 165, "");

struct s_1405f7330_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f7330_38) == 165, "");

// 0x1405f7330 class_141c39938__vf129 (501 bytes)
// likely: that there is no result (heuristic)
void class_141c39938__vf129(struct class_141c39938 *this, struct s_1405f7330_1 *a2)
{
    int32_t v1, v2;
    float v3, v7, v9, v10;
    int64_t v4, v5, v8;
    uint64_t v6, v12, v16;
    struct s_1405f7330_33 *v11;
    struct s_1405f7330_34 *v13;
    struct s_1405f7330_37 *v14;
    struct s_1405f7330_35 *v15;
    struct s_1405f7330_36 *v17;
    struct s_1405f7330_38 *v18;

    v1 = this->f0x138_32;
    if (v1 == 1) {
        *(uint32_u *)(this->f0x130_64 + 16) = 0x3f800000;
        return;
    }
    if (v1 < 2) {
        return;
    }
    v2 = v1 - 1;
    if (v2 < 1) {
        v3 = 0.0f;
    } else {
        v4 = (int32_t)a2->f0x10_32;
        v5 = v2;
        v6 = (int64_t)v2 << 5;
        v7 = 0.0f;
        do {
            v8 = v5 - 1;
            if (v8 >= v4) {
                v9 = 0.0f;
            } else {
                v10 = *(float_u *)(a2->f0x8_64 + (v5 << 2) - 4);
                if (0.0f > v10) {
                    v9 = 0.0f;
                } else {
                    v9 = f32_min_x86(v10, 1.0f);
                }
            }
            v11 = *(ptr_u *)(v6 + this->f0x130_64 + 8);
            if (v11 != NULL) {
                v12 = sub_140601300();
                if (v12 != 0) {
                    v13 = (struct s_1405f7330_34 *)v11->f0x50_64;
                    if (v13 == NULL) goto L_b15;
                    while ((uint64_t)v13 != v12) {
                        v13 = (struct s_1405f7330_34 *)v13->f0x80_64;
                        if (v13 == NULL) goto L_b15;
                    }
                }
                v14 = (struct s_1405f7330_37 *)v11->f0x150_64;
                if (v14 != NULL && (v14->f0xa4_8 & 2) != 0) {
                    *(float_u *)(v6 + this->f0x130_64 + 16) = v9;
                    goto continue_b16;
                }
            }
        L_b15:
            *(float_u *)(v6 + this->f0x130_64 + 16) = (1.0f - v7) * v9;
            v7 = v7 + *(float_u *)(v6 + this->f0x130_64 + 16);
        continue_b16:
            v5 = v8;
            v6 = v6 - 32;
        } while (v5 > 0);
        v3 = v7;
    }
    v15 = *(ptr_u *)(this->f0x130_64 + 8);
    if (v15 == NULL) {
        *(float_u *)(this->f0x130_64 + 16) = 1.0f - v3;
        return;
    }
    v16 = sub_140601300();
    if (v16 != 0) {
        v17 = (struct s_1405f7330_36 *)v15->f0x50_64;
        if (v17 == NULL) {
            *(float_u *)(this->f0x130_64 + 16) = 1.0f - v3;
            return;
        }
        while ((uint64_t)v17 != v16) {
            v17 = (struct s_1405f7330_36 *)v17->f0x80_64;
            if (v17 == NULL) {
                *(float_u *)(this->f0x130_64 + 16) = 1.0f - v3;
                return;
            }
        }
    }
    v18 = (struct s_1405f7330_38 *)v15->f0x150_64;
    if (v18 != NULL && (v18->f0xa4_8 & 2) != 0) {
        return;
    }
    *(float_u *)(this->f0x130_64 + 16) = 1.0f - v3;
    return;
}

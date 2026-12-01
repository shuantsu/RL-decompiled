/* class_141f17d80::vf20 @ 0x140fbd330
 * name: class_141f17d80::vf20 (vtable); C name class_141f17d80__vf20
 * 568 bytes, 45 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbd34f sub_140fbca30
 *   0x140fbd38c sub_140fd8660
 *   0x140fbd426 (indirect)
 *   0x140fbd516 (indirect)
 * structure: 20 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f17d80 (slot 20, overrides sub_140fbd240; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 20 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 20 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: void class_141f17d80__vf20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fbd330_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbd330_1) == 9, "");

struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x68_64, f0xd8_64, f0xf0_64, f0xf8_32, f0x18c_8 */

struct s_140fbd330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[2];
    uint16_t f0xd4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbd330_32) == 214, "");

struct s_140fbd330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbd330_33) == 20, "");

struct s_140fbd330_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint64_t f0x68_64; /* struct s_140fbd330_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbd330_34) == 112, "");

struct s_140fbd330_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint16_t f0xd0_16;
    uint8_t _pad_0xd2[2];
    uint16_t f0xd4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbd330_35) == 214, "");

struct s_140fbd330_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbd330_36) == 20, "");

// 0x140fbd330 class_141f17d80__vf20 (568 bytes)
// likely: that there is no result (heuristic)
void class_141f17d80__vf20(struct class_141f17d80 *this, struct s_140fbd330_1 *a2)
{
    struct s_140fbd330_32 *v1, *v10;
    uint32_t v2, v9;
    struct s_140fbd330_36 *v3, *v4, *v8;
    uint64_t v5, v13;
    struct s_140fbd330_34 *v6, *v14;
    struct s_140fbd330_35 *v7, *v15;
    struct s_140fbd330_33 *v11, *v12, *v16;

    a2->f0x8_8 = 1;
    if ((uint8_t)sub_140fbca30(this) == 0) {
        v1 = (struct s_140fbd330_32 *)this->f0x68_64;
        if (v1 == NULL) {
            return;
        }
        if ((int16_t)v1->f0xd0_16 <= 0 && (int16_t)v1->f0xd4_16 < 1) {
            return;
        }
        v2 = a2->f0x0_32;
        if (v2 != 0 && v2 - 1 >= 5) {
            if (v2 - 13 > 2) {
                return;
            }
        }
        v3 = (void *)this + 232;
        v4 = (void *)this + 208;
        v5 = this->f0xf0_64;
        if (v5 == v5 + ((uint64_t)this->f0xf8_32 << 3) && v3 != v4) {
            v3 = v4;
            v5 = this->f0xd8_64;
        }
        if (v5 == v3->f0x8_64 + ((uint64_t)v3->f0x10_32 << 3)) {
            return;
        }
        do {
            v6 = *(ptr_u *)v5;
            v7 = (struct s_140fbd330_35 *)v6->f0x68_64;
            if (v7 != NULL && ((int16_t)v7->f0xd0_16 > 0 || (int16_t)v7->f0xd4_16 >= 1)) {
                VCALL(v6, 20)(v6, a2) /* likely */;
            }
            v5 = v5 + 8;
            if (v5 != v3->f0x8_64 + ((uint64_t)v3->f0x10_32 << 3) || v3 == v4) {
                v8 = v3;
            } else {
                v8 = v4;
                v5 = this->f0xd8_64;
                v3 = v4;
            }
        } while (v5 != v8->f0x8_64 + ((uint64_t)v8->f0x10_32 << 3));
    } else {
        v9 = a2->f0x0_32;
        if (v9 != 29) {
            if (v9 - 27 < 2) {
                this->f0x18c_8 = this->f0x18c_8 | 0x20;
            } else if (v9 < 4 || v9 == 5) {
                v10 = (struct s_140fbd330_32 *)this->f0x68_64;
                if (v10 == NULL) {
                    return;
                }
                if ((int16_t)v10->f0xd0_16 <= 0 && (int16_t)v10->f0xd4_16 < 1) {
                    return;
                }
                v11 = (void *)this + 232;
                v12 = (void *)this + 208;
                v13 = this->f0xf0_64;
                if (v13 == v13 + ((uint64_t)this->f0xf8_32 << 3) && v11 != v12) {
                    v11 = v12;
                    v13 = this->f0xd8_64;
                }
                if (v13 == v11->f0x8_64 + ((uint64_t)v11->f0x10_32 << 3)) {
                    return;
                }
                do {
                    v14 = *(ptr_u *)v13;
                    v15 = (struct s_140fbd330_35 *)v14->f0x68_64;
                    if (v15 != NULL && ((int16_t)v15->f0xd0_16 > 0 || (int16_t)v15->f0xd4_16 >= 1)) {
                        VCALL(v14, 20)(v14, a2) /* likely */;
                    }
                    v13 = v13 + 8;
                    if (v13 != v11->f0x8_64 + ((uint64_t)v11->f0x10_32 << 3) || v11 == v12) {
                        v16 = v11;
                    } else {
                        v16 = v12;
                        v13 = this->f0xd8_64;
                        v11 = v12;
                    }
                } while (v13 != v16->f0x8_64 + ((uint64_t)v16->f0x10_32 << 3));
            } else {
                sub_140fd8660(this->f0x20_32, a2);
            }
        } else {
            this->f0x18c_8 = this->f0x18c_8 | 0x10;
        }
    }
    return;
}

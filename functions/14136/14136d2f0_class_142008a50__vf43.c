/* class_142008a50::vf43 @ 0x14136d2f0
 * name: class_142008a50::vf43 (vtable); C name class_142008a50__vf43
 * 448 bytes, 39 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136d331 (indirect)
 *   0x14136d387 sub_1413677b0
 *   0x14136d3a1 (indirect)
 *   0x14136d3af (indirect)
 *   0x14136d3f7 sub_141368b90
 *   0x14136d430 (indirect)
 *   0x14136d443 (indirect)
 *   0x14136d467 (indirect)
 *   0x14136d491 (indirect)
 * structure: 20 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142008a50 (slot 43, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 43 of 0x141dfaab0 vtable_141dfaab0 [code]
 *   slot 43 of 0x142008a50 vtable_142008a50 [code]
 * interface:
 *   signature: void class_142008a50__vf43(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008a50; /* likely: a class, its layout is in types.h; fields used here: f0x10_8, f0x14_32, f0x294_32 */

struct s_14136d2f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d2f0_1) == 44, "");

struct s_14136d2f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d2f0_32) == 48, "");

struct s_14136d2f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_14136d2f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d2f0_33) == 40, "");

struct s_14136d2f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d2f0_34) == 32, "");

struct s_14136d2f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d2f0_35) == 48, "");

struct s_14136d2f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d2f0_36) == 48, "");

struct s_14136d2f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d2f0_37) == 48, "");

// 0x14136d2f0 class_142008a50__vf43 (448 bytes)
// likely: that there is no result (heuristic)
void class_142008a50__vf43(struct class_142008a50 *this, struct s_14136d2f0_1 *a2)
{
    uint64_t v1, v2, v8, v9;
    uint32_t v3, v7;
    struct s_14136d2f0_33 *v4, *v6, *v10;
    uint8_t v5;
    int32_t v11, v12;
    bool v13;
    uint8_t local_28[16];

    if ((this->f0x10_8 & 8) == 0) {
        return;
    }
    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x18_64;
    if (a2->f0x28_32 != 0) {
        if (v1 != 0) {
            sub_1413677b0(a2, local_28, 2);
            v2 = (uint64_t)local_28;
            v3 = 0;
            for (;;) {
                v4 = *(ptr_u *)v2;
                if (v4 == NULL) {
                    v5 = v3 != 0;
                    break;
                }
                if ((uint32_t)VCALL(v4, 4)(v4) /* likely */ != 3) {
                    v6 = *(ptr_u *)v2;
                    if ((uint32_t)VCALL(v6, 4)(v6) /* likely */ != 2) {
                        if (*(uint64_u *)(*(uint64_u *)(*(uint64_u *)v2 + 32) + 24) == (uint64_t)a2) goto continue_14136d3c4;
                    }
                }
                v5 = 0;
                break;
            continue_14136d3c4:
                v7 = v3 + 1;
                if (v7 >= 2) {
                    v5 = 1;
                    break;
                }
                v2 = v2 + 8;
                v3 = v7;
            }
            this->f0x294_32 = this->f0x294_32 + 1;
            if (v5 != 0) {
                if (this->f0x294_32 != 0) {
                    return;
                }
                v8 = (uint64_t)local_28;
                v9 = 2;
                do {
                    v10 = *(ptr_u *)v8;
                    if (v10 != NULL) {
                        VCALL(v10, 5)(v10, 1) /* likely */;
                    }
                    v8 = v8 + 8;
                    v9 = v9 - 1;
                } while (v9 != 0);
                *(uint32_u *)(this->vt->vf61(this) /* likely */ + 44) = 1;
            } else {
                sub_141368b90(a2, 0, 0, 0);
            }
            return;
        }
    } else if (v1 != 0) {
        if (this->f0x14_32 == 1) {
            *(uint32_u *)(this->vt->vf61(this) /* likely */ + 44) = 0;
        }
        v11 = this->f0x294_32;
        if (v11 < 0) {
            return;
        }
        this->f0x294_32 = v11 + 1;
        return;
    }
    v12 = this->f0x294_32;
    if (v12 >= 0) {
        v13 = v12 != 0;
        if (v13) {
            this->f0x294_32 = this->f0x294_32 - 1;
            return;
        }
        if (this->f0x14_32 != 1) {
            *(uint32_u *)(this->vt->vf61(this) /* likely */ + 44) = 0;
            this->f0x294_32 = this->f0x294_32 - 1;
            return;
        }
        if (!v13 && this->f0x14_32 == 1) {
            *(uint32_u *)(this->vt->vf61(this) /* likely */ + 44) = 1;
        }
        this->f0x294_32 = this->f0x294_32 - 1;
        return;
    }
    return;
}

/* class_14201b370::vf7 @ 0x141505f10
 * name: class_14201b370::vf7 (vtable); C name class_14201b370__vf7
 * 268 bytes, 22 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141505f20 sub_141505e80
 *   0x141505f4e sub_1414e0ba0
 *   0x141505fcf (indirect)
 *   0x141505fe2 sub_1414e77a0
 *   0x141505ff7 sub_1414e77a0
 *   0x141506009 sub_1413c5580
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420228b0 g_1420228b0 read|addr|indexed 4
 * class: class_14201b370 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x14201b370 vtable_14201b370 [code]
 * interface:
 *   signature: i8@rax class_14201b370__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14201b370::vf11 at 0x141512696, through class_14201b370::vf7
 */
struct s_141505f10_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505f10_1) == 4, "");

struct class_14201b370; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x1d8_64 */

struct s_141505f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505f10_32) == 40, "");

struct s_141505f10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505f10_33) == 28, "");

struct s_141505f10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505f10_34) == 36, "");

struct s_141505f10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505f10_35) == 40, "");

struct s_141505f10_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141505f10_36) == 28, "");

// 0x141505f10 class_14201b370__vf7 (268 bytes)
// likely: the result (heuristic)
int8_t class_14201b370__vf7(struct class_14201b370 *this, struct s_141505f10_1 *a2)
{
    void *v1;
    uint32_t v2, v9;
    uint64_t v3;
    int32_t v4;
    struct s_141505f10_33 *v5;
    uint8_t v6;
    struct s_141505f10_35 *v7;
    struct s_141505f10_36 *v8;
    uint8_t local_28;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if ((uint8_t)sub_141505e80(this, a2) != 0) {
        return 1;
    }
    v1 = *(ptr_u *)(this->f0x20_64 + 32);
    v2 = a2->f0x0_32;
    if (v2 > 0x800000) {
        v3 = v2 + 0xff000019;
    } else {
        v3 = (uint8_t)sub_1414e0ba0(v2);
    }
    if ((uint32_t)(v3 - 1) > 33) {
        v4 = 46;
    } else {
        v4 = *(uint32_u *)(g_1420228b0 + ((uint64_t)(uint32_t)v3 << 2));
    }
    v5 = *(ptr_u *)(v1 + ((int64_t)v4 << 3) + 312);
    shadow_2 = (uint64_t)v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    if (*(uint32_u *)(shadow_2 + 32) == 0) {
        v6 = 0;
    } else {
        v7 = (struct s_141505f10_35 *)this->f0x1d8_64;
        local_28 = 0;
        if (v7 == NULL) {
            v7 = (struct s_141505f10_35 *)this->f0x18_64;
            if (v7 == NULL) {
                v6 = 0;
                goto L_b18;
            }
        }
        if ((uint8_t)VCALL(&v7->f0x20_64, 11)((void *)v7 + 32, (void *)this + 288, &shadow_2, &local_28) /* likely */ == 0) {
            if (local_28 < 5) {
                v6 = 0;
            } else {
                sub_1414e77a0(&local_28);
                v6 = 0;
            }
        } else {
            if (local_28 >= 5) {
                sub_1414e77a0(&local_28);
            }
            v6 = 1;
        }
    }
L_b18:
    v8 = (struct s_141505f10_36 *)shadow_2;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_1413c5580(v8);
    }
    return v6;
}

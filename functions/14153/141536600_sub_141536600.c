/* sub_141536600 @ 0x141536600
 * 266 bytes, 15 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141536633 sub_1414e0210
 *   0x141536645 sub_1414d8df0
 *   0x141536662 (indirect)
 *   0x141536689 sub_141522220
 *   0x14153669a sub_1414e77a0
 *   0x1415366c3 sub_14151f780
 *   0x1415366f3 sub_14151f780
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201a848 slot 19, class_14201a978 slot 19, class_14201b188 slot 19, class_14201b280 slot 19, class_14201b758 slot 19, class_14201b9f0 slot 19, class_14201bc88 slot 19, class_14201bf30 slot 19, … (40 in all)
 * vtable slots:
 *   slot 19 of 0x14201a8d0 vtable_14201a8d0 [code]
 *   slot 19 of 0x14201b1d0 vtable_14201b1d0 [code]
 *   slot 19 of 0x14201b2c8 vtable_14201b2c8 [code]
 *   slot 19 of 0x14201b7a0 vtable_14201b7a0 [code]
 *   slot 19 of 0x14201ba60 vtable_14201ba60 [code]
 *   slot 19 of 0x14201bcd0 vtable_14201bcd0 [code]
 *   slot 19 of 0x14201bf78 vtable_14201bf78 [code]
 *   slot 19 of 0x14201c730 vtable_14201c730 [code]
 *   slot 19 of 0x14201c8f0 vtable_14201c8f0 [code]
 *   slot 19 of 0x14201d060 vtable_14201d060 [code]
 *   slot 19 of 0x14201d288 vtable_14201d288 [code]
 *   slot 19 of 0x14201d4f8 vtable_14201d4f8 [code]
 *   slot 19 of 0x14201d720 vtable_14201d720 [code]
 *   slot 19 of 0x14201d8a0 vtable_14201d8a0 [code]
 *   slot 19 of 0x14201d990 vtable_14201d990 [code]
 *   slot 19 of 0x14201dda0 vtable_14201dda0 [code]
 * interface:
 *   signature: i8@rax sub_141536600(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141536600_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141536600_32 * */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536600_1) == 9, "");

struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_1414e0210_1; /* likely: accessed elsewhere (types.h) */

struct s_1414d8df0_1; /* likely: accessed elsewhere (types.h) */

struct s_141536600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536600_32) == 56, "");

struct s_141536600_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536600_33) == 28, "");

struct s_141536600_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141536600_34) == 28, "");

// 0x141536600 sub_141536600 (266 bytes)
// likely: the result (heuristic)
int8_t sub_141536600(struct class_14201a6b0 *this, struct s_141536600_1 *a2, void *a3, struct s_1414e0210_1 *a4, uint64_t a5)
{
    void *v1, *v2;
    uint64_t v3;
    uint8_t v4, v5;
    struct s_141536600_33 *v6;
    uint32_t v7, v9;
    struct s_141536600_34 *v8;
    uint8_t local_48[16];
    uint8_t local_38;
    uint8_t local_30;

    local_38 = 0;
    local_30 = 0;
    *(uint128_u *)local_48 = 0;
    sub_1414e0210(local_48, a4);
    sub_1414d8df0(&local_30, a5);
    v1 = (void *)this + 56;
    if (*(uint64_u *)v1 == 0) {
        v2 = *(ptr_u *)(a2->f0x0_64 + 48);
        v3 = VCALL(v2, 10)(v2, 8, 0) /* likely */;
        if (v3 != 0) {
            *(uint64_u *)v3 = 0;
        }
        *(uint64_u *)v1 = v3;
    }
    sub_141522220(*(uint64_u *)v1, a3, local_48, a2->f0x8_8 > 6);
    if (local_30 >= 5) {
        sub_1414e77a0(&local_30);
    }
    v4 = local_38;
    if ((v4 & 2) != 0) {
        v5 = v4;
    } else {
        v6 = *(ptr_u *)local_48;
        if (v6 == NULL) {
            v5 = v4;
        } else {
            v7 = v6->f0x18_32;
            if ((v7 & 0x3ffffff) == 0) {
                v5 = v4;
            } else {
                v6->f0x18_32 = v7 - 1;
                sub_14151f780(v6);
                v5 = local_38;
            }
        }
    }
    *(uint64_u *)local_48 = 0;
    if ((v5 & 1) == 0) {
        v8 = *(ptr_u *)&local_48[8];
        if (v8 != NULL) {
            v9 = v8->f0x18_32;
            if ((v9 & 0x3ffffff) != 0) {
                v8->f0x18_32 = v9 - 1;
                sub_14151f780(v8);
            }
        }
    }
    return 1;
}

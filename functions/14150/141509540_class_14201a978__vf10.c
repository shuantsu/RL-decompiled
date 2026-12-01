/* class_14201a978::vf10 @ 0x141509540
 * name: class_14201a978::vf10 (vtable); C name class_14201a978__vf10
 * 295 bytes, 15 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141509573 (indirect)
 *   0x1415095d0 (indirect)
 *   0x1415095d7 sub_141520340
 *   0x141509609 sub_14151f780
 *   0x141509636 sub_14151f780
 *   0x141509651 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a6a0 g_14201a6a0 stored
 * class: class_14201a978 (slot 10, introduced; also inherited by 34 classes)
 * vtable slots:
 *   slot 10 of 0x14201a978 vtable_14201a978 [code]
 *   slot 10 of 0x14201aaa8 vtable_14201aaa8 [code]
 *   slot 10 of 0x14201ab30 vtable_14201ab30 [code]
 *   slot 10 of 0x14201b850 vtable_14201b850 [code]
 *   slot 10 of 0x14201bb10 vtable_14201bb10 [code]
 *   slot 10 of 0x14201bd80 vtable_14201bd80 [code]
 *   slot 10 of 0x14201c028 vtable_14201c028 [code]
 *   slot 10 of 0x14201c7e0 vtable_14201c7e0 [code]
 *   slot 10 of 0x14201cea0 vtable_14201cea0 [code]
 *   slot 10 of 0x14201d110 vtable_14201d110 [code]
 *   slot 10 of 0x14201d338 vtable_14201d338 [code]
 *   slot 10 of 0x14201d5a8 vtable_14201d5a8 [code]
 *   slot 10 of 0x14201d7d0 vtable_14201d7d0 [code]
 *   slot 10 of 0x14201da40 vtable_14201da40 [code]
 *   slot 10 of 0x14201de50 vtable_14201de50 [code]
 *   slot 10 of 0x14201e078 vtable_14201e078 [code]
 * interface:
 *   signature: void class_14201a978__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a978; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_141509540_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141509540_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509540_1) == 64, "");

struct s_141509540_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[80];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509540_32) == 96, "");

struct s_141509540_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509540_33) == 28, "");

struct s_141509540_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509540_34) == 28, "");

// 0x141509540 class_14201a978__vf10 (295 bytes)
// likely: that there is no result (heuristic)
void class_14201a978__vf10(struct class_14201a978 *this, struct s_141509540_1 *a2)
{
    struct s_141509540_32 *v1;
    uint64_t v2, v5;
    uint32_t v3, v4, v9, v11;
    uint8_t v6, v7;
    struct s_141509540_33 *v8;
    struct s_141509540_34 *v10;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    if (this->f0x68_64 == 0) {
        return;
    }
    v1 = (struct s_141509540_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        ((fn_t)this->f0x68_64)(a2) /* likely */;
        return;
    }
    if ((uint8_t)VCALL(v1, 15)(v1) /* likely */ == 0) {
        ((fn_t)this->f0x68_64)(a2) /* likely */;
        return;
    }
    v2 = a2->f0x30_64;
    v3 = a2->f0x3c_32;
    v4 = a2->f0x38_32;
    local_40 = a2->f0x8_64;
    v5 = v1->f0x58_64;
    local_18 = v2;
    local_38 = v5;
    local_48 = (uint64_t)&g_14201a6a0;
    local_20 = 0;
    local_30 = 0;
    local_28 = 0;
    local_10 = v4;
    local_c = v3;
    ((fn_t)this->f0x68_64)(&local_48, v4, v3) /* likely */;
    sub_141520340((void *)v1 - 32);
    v6 = local_20;
    local_48 = (uint64_t)&g_14201a6a0;
    if ((v6 & 2) != 0) {
        v7 = v6;
    } else {
        v8 = (struct s_141509540_33 *)local_30;
        if (v8 == NULL) {
            v7 = v6;
        } else {
            v9 = v8->f0x18_32;
            if ((v9 & 0x3ffffff) == 0) {
                v7 = v6;
            } else {
                v8->f0x18_32 = v9 - 1;
                sub_14151f780(v8);
                v7 = local_20;
            }
        }
    }
    local_30 = 0;
    if ((v7 & 1) != 0) {
        return;
    }
    v10 = (struct s_141509540_34 *)local_28;
    if (v10 == NULL) {
        return;
    }
    v11 = v10->f0x18_32;
    if ((v11 & 0x3ffffff) == 0) {
        return;
    }
    v10->f0x18_32 = v11 - 1;
    sub_14151f780(v10);
    return;
}

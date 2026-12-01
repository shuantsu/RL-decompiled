/* class_141b9c288::vf82 @ 0x140474020
 * name: class_141b9c288::vf82 (vtable); C name class_141b9c288__vf82
 * 410 bytes, 19 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140474032 class_141b84018::vf82
 *   0x140474041 (indirect)
 *   0x140474061 (indirect)
 *   0x1404740a2 sub_1402d86e0
 *   0x1404740ee sub_1402d86e0
 *   0x140474103 (indirect)
 *   0x14047419a sub_1405d8450
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b9c288 (slot 82, overrides class_141b84018::vf82; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 82 of 0x141b9c288 vtable_141b9c288 [code]
 *   slot 82 of 0x141b9c588 vtable_141b9c588 [code]
 * interface:
 *   signature: void class_141b9c288__vf82(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9c288; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0xc0_64 */

struct s_140474020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[760];
    uint32_t f0x2f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140474020_32) == 764, "");

struct s_140474020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140474020_33) == 28, "");

struct s_140474020_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64; /* pointer */
    uint8_t _pad_0x2d8[24];
    uint64_t f0x2f0_64;
    uint8_t _pad_0x2f8[8];
    uint32_t f0x300_32;
    uint32_t f0x304_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140474020_34) == 776, "");

struct s_140474020_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140474020_35) == 124, "");

struct s_1405d8450_0; /* likely: accessed elsewhere (types.h) */

// 0x140474020 class_141b9c288__vf82 (410 bytes)
// likely: that there is no result (heuristic)
void class_141b9c288__vf82(struct class_141b9c288 *this)
{
    void *v1, *v2, *v6;
    struct s_140474020_32 *v3;
    int32_t v4, v13, v14;
    uint64_t v5, v9, v10, v12;
    struct s_140474020_34 *v7;
    uint32_t v8;
    struct s_140474020_35 *v11;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c[8];

    class_141b84018__vf82((struct class_141b84018 *)this);
    v1 = (void *)this->f0x88_64;
    if (VCALL(v1, 43)(v1) /* likely */ != 0) {
        v2 = (void *)this->f0x88_64;
        v3 = (struct s_140474020_32 *)VCALL(v2, 43)(v2) /* likely */;
        local_30 = 0;
        local_2c = 1;
        local_20 = 0xffffffff;
        *(uint64_u *)local_1c = 0;
        local_38 = (uint64_t)v3 + 720;
        local_28 = (uint64_t)v3 + 736;
        if (v3->f0x2f8_32 == 0) {
            v4 = 0;
        } else {
            sub_1402d86e0(&local_30);
            v4 = *(uint32_u *)local_1c;
        }
        for (;;) {
            if (v4 < 0) break;
            if (v4 >= *(int32_u *)(local_28 + 24)) break;
            v5 = (int64_t)v4 << 3;
            if (*(uint64_u *)(v5 + *(uint64_u *)local_38) != (uint64_t)this) goto continue_1404740df;
            v6 = (void *)this->f0x88_64;
            v7 = (struct s_140474020_34 *)VCALL(v6, 43)(v6) /* likely */;
            if ((int32_t)v7->f0x304_32 < 1) {
                v8 = 0xffffffff;
            } else {
                v8 = v7->f0x300_32;
            }
            *(uint32_u *)(v5 + v7->f0x2d0_64) = v8;
            v7->f0x304_32 = v7->f0x304_32 + 1;
            v7->f0x300_32 = v4;
            v9 = v7->f0x2f0_64;
            v10 = ((v9 == 0 ? (uint64_t)v7 + 736 : 0) | v9) + ((int64_t)(v4 / 32) << 2);
            *(uint32_u *)v10 = *(uint32_u *)v10 & ~shl32(1, (uint8_t)((uint32_t)v4 & 0x1f));
            break;
        continue_1404740df:
            local_20 = local_20 & ~local_2c;
            sub_1402d86e0(&local_30);
            v4 = *(uint32_u *)local_1c;
        }
    }
    v11 = (struct s_140474020_35 *)this->f0xc0_64;
    if (v11 != NULL) {
        if ((int32_t)v11->f0x78_32 >= 1) {
            v12 = 0;
            v13 = 0;
            do {
                sub_1405d8450(*(uint64_u *)(v12 + v11->f0x70_64), 0) /* likely */;
                v14 = v13 + 1;
                v12 = v12 + 8;
                v13 = v14;
            } while (v13 < (int32_t)v11->f0x78_32);
        }
    }
    return;
}

/* class_141b5e8a8::vf86 @ 0x14033e2f0
 * name: class_141b5e8a8::vf86 (vtable); C name class_141b5e8a8__vf86
 * 444 bytes, 28 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033e30f sub_1403378d0
 *   0x14033e373 (indirect)
 *   0x14033e38a sub_1403d5150
 *   0x14033e405 sub_1402d86e0
 *   0x14033e445 (indirect)
 *   0x14033e45a sub_1402d86e0
 *   0x14033e484 sub_1402e9ed0
 * tail calls:
 *   class_141b5db10::vf86
 * structure: 14 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b5e8a8 (slot 86, overrides class_141b5db10::vf86) [likely]
 * vtable slots:
 *   slot 86 of 0x141b5e8a8 vtable_141b5e8a8 [code]
 * interface:
 *   signature: void class_141b5e8a8__vf86(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x390_32 */

struct s_14033e2f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14033e2f0_33 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_14033e2f0_32 * */
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033e2f0_32) == 156, "");

struct s_14033e2f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033e2f0_33) == 492, "");

struct s_14033e2f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033e2f0_34) == 28, "");

struct s_14033e2f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033e2f0_35) == 56, "");

// 0x14033e2f0 class_141b5e8a8__vf86 (444 bytes)
// likely: that there is no result (heuristic)
void class_141b5e8a8__vf86(struct class_141b5e8a8 *this)
{
    uint64_t v1, v6;
    struct s_14033e2f0_32 *v2;
    struct class_141b5e8a8 *v3;
    void *v4, *v7;
    int32_t v5;
    struct s_14033e2f0_35 *v8;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = sub_1403378d0(this, 0);
    if (v1 != 0 && this != NULL) {
        v2 = (struct s_14033e2f0_32 *)this->f0x88_64;
        if (v2 != NULL) {
            for (;;) {
                if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x100000) != 0) break;
                v2 = (struct s_14033e2f0_32 *)v2->f0x60_64;
                if (v2 == NULL) goto L_b18;
            }
            v3 = this;
            while (v2 != NULL) {
                if (!((v2->f0x78_32 >> 12) & 1)) {
                    if ((uint32_t)VCALL(v2, 81)(v2) /* likely */ == 0) {
                        sub_1403d5150(v2, (int32_t)v2->f0x98_32 + v1) /* likely */;
                    }
                }
                v2 = (struct s_14033e2f0_32 *)v2->f0x60_64;
                if (v3 == NULL) goto continue_b17;
                while (v2 != NULL) {
                    if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x100000) != 0) goto continue_b17;
                    v2 = (struct s_14033e2f0_32 *)v2->f0x60_64;
                }
                v3 = NULL;
            continue_b17:;
            }
        }
    }
L_b18:
    v4 = (void *)this + 872;
    local_48 = (uint64_t)v4;
    local_40 = 0;
    local_3c = 1;
    local_38 = (uint64_t)this + 888;
    local_30 = 0xffffffff;
    local_2c = 0;
    local_28 = 0;
    if (this->f0x390_32 == 0) {
        v5 = 0;
    } else {
        sub_1402d86e0(&local_40);
        v5 = local_2c;
    }
    local_20 = (uint64_t)v4;
    local_18 = (uint64_t)v4;
    *(uint64_u *)local_10 = 0;
    for (;;) {
        if (v5 < 0 || v5 >= *(int32_u *)(local_38 + 24)) break;
        v6 = v5;
        v7 = *(ptr_u *)(*(uint64_u *)local_48 + v6 * 24 + 8);
        VCALL(v7, 86)(v7, v6 * 3) /* likely */;
        local_30 = local_30 & ~local_3c;
        sub_1402d86e0(&local_40);
        v5 = local_2c;
    }
    if (*(uint32_u *)local_10 != 0 && *(uint32_u *)&local_10[4] != 0) {
        v8 = (struct s_14033e2f0_35 *)local_18;
        sub_1402e9ed0(v8, v8->f0x8_32 - v8->f0x34_32, 1);
    }
    class_141b5db10__vf86((struct class_141b5db10 *)this); return;
}

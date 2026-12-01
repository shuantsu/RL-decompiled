/* sub_1404abc10 @ 0x1404abc10
 * 778 bytes, 39 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404abc24 (indirect)
 *   0x1404abc4e (indirect)
 *   0x1404abc6d (indirect)
 *   0x1404abcce sub_1402d7bd0
 *   0x1404abcf6 sub_140324c10
 *   0x1404abd11 sub_1402d58b0
 *   0x1404abd6b (indirect)
 *   0x1404abdcc sub_1402d7bd0
 *   0x1404abdf4 sub_140324c10
 *   0x1404abe0f sub_1402d58b0
 *   0x1404abe31 sub_1404b3c00
 *   0x1404abe4f sub_1404abb20
 *   0x1404abe94 sub_1402d86e0
 *   0x1404abecd (indirect)
 *   0x1404abee2 sub_1402d86e0
 *   0x1404abef4 sub_1404abb20
 * structure: 16 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8be28 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1404abc10(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8be28; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x190_32 */

struct s_1404abc10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[760];
    uint32_t f0x2f8_32;
    uint8_t _pad_0x2fc[12];
    uint64_t f0x308_64; /* struct class_286 * */
    uint64_t f0x310_64; /* pointer */
    uint32_t f0x318_32;
    uint32_t f0x31c_32;
    uint8_t _pad_0x320[16];
    uint64_t f0x330_64;
    uint8_t _pad_0x338[8];
    uint32_t f0x340_32;
    uint32_t f0x344_32;
    uint64_t f0x348_64; /* pointer */
    uint32_t f0x350_32;
    uint32_t f0x354_32;
    uint8_t _pad_0x358[16];
    uint64_t f0x368_64;
    uint8_t _pad_0x370[8];
    uint32_t f0x378_32;
    uint32_t f0x37c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404abc10_32) == 896, "");

struct s_1402d58b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404abc10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404abc10_33) == 28, "");

struct s_1404abc10_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404abc10_34) == 24, "");

// 0x1404abc10 sub_1404abc10 (778 bytes)
// likely: that there is no result (heuristic)
void sub_1404abc10(struct class_141b8be28 *this)
{
    void *v1;
    struct s_1404abc10_32 *v2;
    uint64_t v3, v9, v10, v12, v14, v15, v20, v21, v23, v25;
    uint32_t v4, v6, v13, v17, v22;
    int32_t v5, v7, v8, v16, v18, v19, v24;
    struct s_1402d58b0_0 *v11;
    struct s_1404abc10_34 *v26;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t local_2c[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)this->f0x88_64;
    v2 = (struct s_1404abc10_32 *)VCALL(v1, 43)(v1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    if ((uint32_t)this->vt->vf96(this) /* likely */ != 3) {
        if ((uint32_t)this->vt->vf96(this) /* likely */ != 5) {
            if ((uint32_t)this->vt->vf96(this) /* likely */ != 7) {
                v3 = sub_1404b3c00(this);
                shadow_0 = (uint64_t)this;
                if ((uint32_t)v3 == 0) {
                    this->f0x190_32 = ~(uint32_t)sub_1404abb20((void *)v2 + 664, &shadow_0);
                    return;
                }
                v4 = (uint32_t)sub_1404abb20((void *)v2 + 608, &shadow_0) + 1;
                goto L_b26;
            }
            v5 = v2->f0x344_32;
            if (v5 < 1) {
                v6 = v2->f0x318_32;
                v7 = v2->f0x31c_32;
                v8 = v6 + 1;
                v2->f0x318_32 = v8;
                if (v8 > v7) {
                    v9 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v7, 8);
                    v2->f0x31c_32 = v9;
                    v10 = v2->f0x310_64;
                    if (v10 != 0 || (int32_t)v9 >= 1) {
                        v2->f0x310_64 = sub_140324c10(v10, (uint32_t)(v9 << 3), 8) /* likely */;
                    }
                }
                v11 = (void *)v2 + 800;
                sub_1402d58b0(v11, 1);
                v12 = v6;
            } else {
                v12 = (int32_t)v2->f0x340_32;
                v13 = *(uint32_u *)(v2->f0x310_64 + (v12 << 3));
                v2->f0x344_32 = v5 - 1;
                v2->f0x340_32 = v13;
                v11 = (void *)v2 + 800;
            }
            v14 = v2->f0x330_64;
            v15 = v2->f0x310_64 + ((int64_t)(int32_t)v12 << 3);
        } else {
            v16 = v2->f0x37c_32;
            if (v16 < 1) {
                v17 = v2->f0x350_32;
                v18 = v2->f0x354_32;
                v19 = v17 + 1;
                v2->f0x350_32 = v19;
                if (v19 > v18) {
                    v20 = sub_1402d7bd0((uint32_t)v19, (uint32_t)v18, 8);
                    v2->f0x354_32 = v20;
                    v21 = v2->f0x348_64;
                    if (v21 != 0 || (int32_t)v20 >= 1) {
                        v2->f0x348_64 = sub_140324c10(v21, (uint32_t)(v20 << 3), 8) /* likely */;
                    }
                }
                v11 = (void *)v2 + 856;
                sub_1402d58b0(v11, 1);
                v12 = v17;
            } else {
                v12 = (int32_t)v2->f0x378_32;
                v22 = *(uint32_u *)(v2->f0x348_64 + (v12 << 3));
                v2->f0x37c_32 = v16 - 1;
                v2->f0x378_32 = v22;
                v11 = (void *)v2 + 856;
            }
            v14 = v2->f0x368_64;
            v15 = v2->f0x348_64 + ((int64_t)(int32_t)v12 << 3);
        }
        v23 = ((v14 == 0 ? (uint64_t)v11 : 0) | v14) + ((int64_t)((int32_t)v12 / 32) << 2);
        *(uint32_u *)v23 = *(uint32_u *)v23 | ((uint32_t)1 << ((uint8_t)v12 & 0x1f));
        if (v15 != 0) {
            *(ptr_u *)v15 = this;
        }
        v4 = v12 + 1;
    L_b26:
        this->f0x190_32 = v4;
    } else {
        v2->f0x308_64 = (uint64_t)this;
    }
    local_40 = 0;
    local_48 = (uint64_t)v2 + 720;
    local_38 = (uint64_t)v2 + 736;
    local_3c = 1;
    local_30 = 0xffffffff;
    *(uint64_u *)local_2c = 0;
    if (v2->f0x2f8_32 == 0) {
        v24 = 0;
    } else {
        sub_1402d86e0(&local_40);
        v24 = *(uint32_u *)local_2c;
    }
    for (;;) {
        if (v24 < 0) {
            return;
        }
        if (v24 >= *(int32_u *)(local_38 + 24)) {
            return;
        }
        v25 = v24;
        v26 = *(ptr_u *)(*(uint64_u *)local_48 + (v25 << 3));
        if ((v26->f0x10_64 & 0x200000000) == 0) {
            VCALL(v26, 93)(v26, v25) /* likely */;
        }
        local_30 = local_30 & ~local_3c;
        sub_1402d86e0(&local_40);
        v24 = *(uint32_u *)local_2c;
    }
}

/* class_141ca1700::vf9 @ 0x1407aa360
 * name: class_141ca1700::vf9 (vtable); C name class_141ca1700__vf9
 * 603 bytes, 33 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407aa384 sub_1403a7810
 *   0x1407aa389 sub_140786820
 *   0x1407aa3d5 sub_1402d86e0
 *   0x1407aa450 sub_14079eb10
 *   0x1407aa46d sub_1407814b0
 *   0x1407aa508 sub_1407ea5f0
 *   0x1407aa560 sub_1402d86e0
 *   0x1407aa58d sub_140516b00
 * tail calls:
 *   sub_1407b6340
 * structure: 17 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ca1700 (slot 9, overrides sub_1403a7810) [likely]
 * vtable slots:
 *   slot 9 of 0x141ca1700 vtable_141ca1700 [code]
 * interface:
 *   signature: i64@rax class_141ca1700__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca1700; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_32 */

struct s_1407aa360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[40];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aa360_32) == 84, "");

struct s_1407aa360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aa360_33) == 28, "");

struct s_1407aa360_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64; /* struct s_14079eb10_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aa360_34) == 48, "");

struct s_14079eb10_1; /* likely: accessed elsewhere (types.h) */

struct s_1407aa360_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aa360_35) == 28, "");

struct s_1407aa360_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aa360_36) == 56, "");

// 0x1407aa360 class_141ca1700__vf9 (603 bytes)
// likely: the result (heuristic)
uint64_t class_141ca1700__vf9(struct class_141ca1700 *this)
{
    struct s_1407aa360_32 *v1;
    void *v2, *v14, *v19;
    int32_t v3, v6, v9, v22;
    struct s_1407aa360_34 *v4;
    uint64_t v5, v7, v12, v15, v17, v18, v20;
    struct s_1407aa360_35 *v8;
    uint32_t v10, v11, v13, v16, v21;
    struct s_1407aa360_36 *v23;
    uint8_t local_a8[48];
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint8_t local_5c[8];
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)this;
    sub_1403a7810(this);
    v1 = (struct s_1407aa360_32 *)sub_140786820();
    shadow_1 = (uint64_t)v1;
    if (v1 == NULL) {
        return sub_1407b6340(this, 0);
    }
    v2 = (void *)this + 432;
    local_78 = (uint64_t)v2;
    local_70 = 0;
    local_6c = 1;
    local_68 = (uint64_t)this + 448;
    local_60 = 0xffffffff;
    *(uint64_u *)local_5c = 0;
    if (this->f0x1d8_32 == 0) {
        v3 = 0;
    } else {
        sub_1402d86e0(&local_70);
        v3 = *(uint32_u *)local_5c;
        v1 = (struct s_1407aa360_32 *)shadow_1;
    }
    local_50 = (uint64_t)v2;
    local_48 = (uint64_t)v2;
    *(uint64_u *)local_40 = 0;
    for (;;) {
        if (v3 < 0) break;
        if (v3 >= *(int32_u *)(local_68 + 24)) break;
        v4 = (struct s_1407aa360_34 *)(*(uint64_u *)local_78 + (int64_t)v3 * 96);
        shadow_2 = (uint64_t)v4;
        if ((int32_t)v4->f0x18_32 < 1) goto continue_b27;
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(uint64_u *)(v4->f0x10_64 + v5);
            v8 = (struct s_1407aa360_35 *)sub_14079eb10(local_a8, v4->f0x28_64);
            sub_1407814b0((void *)v1 + 8, v1->f0x10_32 - v1->f0x3c_32, 0);
            v9 = v1->f0x50_32;
            if (v9 == 0) {
                v10 = 0xffffffff;
                v11 = 0xffffffff;
            } else {
                v12 = v1->f0x48_64;
                v13 = *(uint32_u *)(((v12 == 0 ? (uint64_t)v1 + 64 : 0) | v12) + ((((int64_t)v9 - 1) & (int32_t)v7) << 2));
                if (v13 == -1) goto L_b26;
                v14 = (void *)v1->f0x8_64;
                v10 = v13;
                for (;;) {
                    v15 = (int64_t)(int32_t)v10 * 56 + (uint64_t)v14;
                    v16 = *(uint32_u *)(v15 + 48);
                    if (*(uint64_u *)v15 == v7) {
                        v11 = v16;
                        break;
                    }
                    if (v16 == -1) {
                        v10 = v16;
                        v11 = v16;
                        break;
                    }
                    v10 = v16;
                }
            }
            if (v10 == -1) goto L_b26;
            do {
                v17 = (int64_t)(int32_t)v10 * 56 + v1->f0x8_64;
                v18 = *(uint64_u *)(v17 + 8);
                if (v18 != 0 && v18 == v8->f0x0_64 && v8->f0x18_16 == *(uint16_u *)(v17 + 32) && v8->f0x1a_16 == *(uint16_u *)(v17 + 34)) {
                    sub_1407ea5f0((void *)v1 + 8, v10);
                }
                if (v11 == -1) break;
                v19 = (void *)v1->f0x8_64;
                v10 = v11;
                for (;;) {
                    v20 = (int64_t)(int32_t)v10 * 56 + (uint64_t)v19;
                    v21 = *(uint32_u *)(v20 + 48);
                    if (*(uint64_u *)v20 == v7) break;
                    if (v21 == -1) goto L_b26;
                    v10 = v21;
                }
                v11 = v21;
            } while (v10 != -1);
        L_b26:
            v22 = v6 + 1;
            v4 = (struct s_1407aa360_34 *)shadow_2;
            v5 = v5 + 8;
            v6 = v22;
        } while (v6 < (int32_t)v4->f0x18_32);
    continue_b27:
        local_60 = local_60 & ~local_6c;
        sub_1402d86e0(&local_70);
        v3 = *(uint32_u *)local_5c;
        v1 = (struct s_1407aa360_32 *)shadow_1;
    }
    if (*(uint32_u *)local_40 != 0 && *(uint32_u *)&local_40[4] != 0) {
        v23 = (struct s_1407aa360_36 *)local_48;
        sub_140516b00(v23, v23->f0x8_32 - v23->f0x34_32, 1);
    }
    this = (struct class_141ca1700 *)shadow_0;
    return sub_1407b6340(this, 0);
}

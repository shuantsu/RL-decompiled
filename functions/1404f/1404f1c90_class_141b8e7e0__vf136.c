/* class_141b8e7e0::vf136 @ 0x1404f1c90
 * name: class_141b8e7e0::vf136 (vtable); C name class_141b8e7e0__vf136
 * 465 bytes, 25 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f1ce9 sub_1402d86e0
 *   0x1404f1dae memmove (import)
 *   0x1404f1ddc sub_1402d86e0
 *   0x1404f1e12 sub_1404eb400
 *   0x1404f1e20 (indirect)
 *   0x1404f1e43 sub_1402d6180
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8e7e0 (slot 136, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 136 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 136 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: void class_141b8e7e0__vf136(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8e7e0; /* likely: a class, its layout is in types.h; fields used here: f0x890_32 */

struct s_1404f1c90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f1c90_32) == 28, "");

struct s_1404f1c90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f1c90_33) == 12, "");

struct s_1404f1c90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f1c90_34) == 56, "");

// 0x1404f1c90 class_141b8e7e0__vf136 (465 bytes)
// likely: that there is no result (heuristic)
void class_141b8e7e0__vf136(struct class_141b8e7e0 *this, uint64_t a2)
{
    void *v1, *v3, *v11, *v14;
    int32_t v2, v5, v6, v9, v12;
    struct s_1404f1c90_33 *v4;
    int64_t v7;
    uint32_t v8, v10;
    uint64_t v13, v15;
    struct s_1404f1c90_34 *v16;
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
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    v1 = (void *)this + 2152;
    local_78 = (uint64_t)v1;
    local_70 = 0;
    local_6c = 1;
    local_68 = (uint64_t)this + 2168;
    local_60 = 0xffffffff;
    *(uint64_u *)local_5c = 0;
    if (this->f0x890_32 == 0) {
        v2 = 0;
        v3 = v1;
    } else {
        sub_1402d86e0(&local_70);
        v2 = *(uint32_u *)local_5c;
        v3 = (void *)local_78;
    }
    local_50 = (uint64_t)v1;
    local_48 = (uint64_t)v1;
    *(uint64_u *)local_40 = 0;
    for (;;) {
        if (v2 < 0) break;
        if (v2 >= *(int32_u *)(local_68 + 24)) break;
        v4 = (struct s_1404f1c90_33 *)(*(uint64_u *)v3 + (((int64_t)v2 << 5) + 8));
        shadow_3 = (uint64_t)v4;
        v5 = v4->f0x8_32;
        if (v5 == 0) goto continue_b17;
        v6 = 0;
        v7 = 0;
        v8 = *(uint64_u *)v4->f0x0_64 != a2;
        v9 = 0;
        do {
            v10 = v6 + 1;
            v7 = v7 + 1;
            if (v7 < v5) {
                v11 = (void *)(v4->f0x0_64 + (v7 << 3));
                while (v8 == (*(uint64_u *)v11 != a2)) {
                    v10 = v10 + 1;
                    v7 = v7 + 1;
                    if (v7 >= v5) break;
                    v11 = v11 + 8;
                }
            }
            v12 = v10 - v6;
            if (v8 == 0) goto continue_b15;
            if (v9 != v6) {
                v13 = v4->f0x0_64;
                memmove(v13 + ((int64_t)v9 << 3), v13 + ((int64_t)v6 << 3), (int64_t)v12 << 3) /* likely */;
                v4 = (struct s_1404f1c90_33 *)shadow_3;
            }
            v9 = v9 + v12;
        continue_b15:
            v6 = v10;
            v8 = v8 ^ 1;
        } while (v7 < v5);
        v4->f0x8_32 = v9;
        if (v5 - v9 <= 0) goto continue_b17;
        v14 = (void *)shadow_0;
        v15 = ((int64_t)*(int32_u *)local_5c << 5) + *(uint64_u *)local_78;
        if (*(uint32_u *)(v15 + 16) == 0) {
            sub_1404eb400(v14 + 2152, *(uint64_u *)v15);
        }
        VCALL(v14, 133)(v14) /* likely */;
        break;
    continue_b17:
        local_60 = local_60 & ~local_6c;
        sub_1402d86e0(&local_70);
        v2 = *(uint32_u *)local_5c;
        v3 = (void *)local_78;
    }
    if (*(uint32_u *)local_40 != 0 && *(uint32_u *)&local_40[4] != 0) {
        v16 = (struct s_1404f1c90_34 *)local_48;
        sub_1402d6180(v16, v16->f0x8_32 - v16->f0x34_32, 1);
    }
    return;
}

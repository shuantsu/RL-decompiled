/* class_141ba7550::vf191 @ 0x1404a36e0
 * name: class_141ba7550::vf191 (vtable); C name class_141ba7550__vf191
 * 423 bytes, 24 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a36fb class_141b7eaa0::vf191
 *   0x1404a3747 sub_1402d86e0
 *   0x1404a37b7 sub_1406055a0
 *   0x1404a37d6 sub_1402d86e0
 *   0x1404a3867 sub_14049d050
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 arg
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141ba7550 (slot 191, overrides class_141b7eaa0::vf191) [likely]
 * vtable slots:
 *   slot 191 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141ba7550__vf191(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba7550; /* likely: a class, its layout is in types.h; fields used here: f0x290_32 */

struct s_1404a36e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a36e0_32) == 28, "");

struct s_1406055a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404a36e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a36e0_33) == 120, "");

struct s_1404a36e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a36e0_34) == 76, "");

// 0x1404a36e0 class_141ba7550__vf191 (423 bytes)
// likely: that there is no result (heuristic)
void class_141ba7550__vf191(struct class_141ba7550 *this, uint32_t a2)
{
    void *v1, *v4;
    int32_t v2, v6, v8, v11, v13;
    uint64_t v3, v5;
    struct s_1406055a0_0 *v7;
    struct s_1404a36e0_34 *v9;
    uint32_t v10, v12;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];

    class_141b7eaa0__vf191((struct class_141b7eaa0 *)this, a2);
    v1 = (void *)this + 616;
    local_58 = (uint64_t)v1;
    local_50 = 0;
    local_4c = 1;
    local_48 = (uint64_t)this + 632;
    local_40 = 0xffffffff;
    local_3c = 0;
    local_38 = 0;
    if (this->f0x290_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_50);
        v2 = local_3c;
    }
    local_30 = (uint64_t)v1;
    local_28 = (uint64_t)v1;
    *(uint64_u *)local_20 = 0;
    for (;;) {
        if (v2 < 0) break;
        if (v2 >= *(int32_u *)(local_48 + 24)) break;
        v3 = (int64_t)v2 * 176 + *(uint64_u *)local_58;
        v4 = (void *)(v3 + 16);
        if (*(int32_u *)v4 < 1) goto continue_b10;
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + *(uint64_u *)(v3 + 8));
            if (v7 != NULL) {
                sub_1406055a0(v7, *(uint64_u *)(*(uint64_u *)&g_1424ffc98 + 112), this, &g_1422b4bf0, 0) /* likely */;
            }
            v8 = v6 + 1;
            v5 = v5 + 56;
            v6 = v8;
        } while (v6 < *(int32_u *)v4);
    continue_b10:
        local_40 = local_40 & ~local_4c;
        sub_1402d86e0(&local_50);
        v2 = local_3c;
    }
    if (*(uint32_u *)local_20 == 0 || *(uint32_u *)&local_20[4] == 0) {
        return;
    }
    v9 = (struct s_1404a36e0_34 *)local_28;
    v10 = v9->f0x8_32 - v9->f0x34_32;
    if (v10 < 4) {
        v11 = 1;
    } else {
        v12 = v10 >> 1;
        v11 = (uint32_t)1 << ((uint8_t)((32 - clz32(v12 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v12 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v10 < 1) {
        return;
    }
    v13 = v9->f0x48_32;
    if (v13 != 0) {
        if (v13 >= v11 && v13 <= v11) {
            return;
        }
    }
    v9->f0x48_32 = v11;
    sub_14049d050(v9);
    return;
}

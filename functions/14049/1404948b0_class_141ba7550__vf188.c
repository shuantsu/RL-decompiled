/* class_141ba7550::vf188 @ 0x1404948b0
 * name: class_141ba7550::vf188 (vtable); C name class_141ba7550__vf188
 * 393 bytes, 24 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404948cd sub_14054d3e0
 *   0x1404948d5 class_141b7eaa0::vf188
 *   0x14049491f sub_1402d86e0
 *   0x140494972 sub_1405d8450
 *   0x140494991 sub_1402d86e0
 *   0x140494a18 sub_14049d050
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ba7550 (slot 188, overrides class_141b7eaa0::vf188) [likely]
 * vtable slots:
 *   slot 188 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141ba7550__vf188(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf9 at 0x1405ad43c, through class_141b7eaa0::vf188
 * virtual caller (likely): class_141b7eaa0::vf17 at 0x1405c3d48, through class_141b7eaa0::vf188
 */
struct class_141ba7550; /* likely: a class, its layout is in types.h; fields used here: f0x290_32 */

struct s_1404948b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404948b0_32) == 28, "");

struct s_1405d8450_0; /* likely: accessed elsewhere (types.h) */

struct s_1404948b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404948b0_33) == 76, "");

// 0x1404948b0 class_141ba7550__vf188 (393 bytes)
// likely: that there is no result (heuristic)
void class_141ba7550__vf188(struct class_141ba7550 *this)
{
    void *v1, *v4;
    int32_t v2, v6, v8, v11, v13;
    uint64_t v3, v5;
    struct s_1405d8450_0 *v7;
    struct s_1404948b0_33 *v9;
    uint32_t v10, v12;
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

    sub_14054d3e0();
    class_141b7eaa0__vf188((struct class_141b7eaa0 *)this);
    v1 = (void *)this + 616;
    local_48 = (uint64_t)v1;
    local_40 = 0;
    local_3c = 1;
    local_38 = (uint64_t)this + 632;
    local_30 = 0xffffffff;
    local_2c = 0;
    local_28 = 0;
    if (this->f0x290_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_40);
        v2 = local_2c;
    }
    local_20 = (uint64_t)v1;
    local_18 = (uint64_t)v1;
    *(uint64_u *)local_10 = 0;
    for (;;) {
        if (v2 < 0) break;
        if (v2 >= *(int32_u *)(local_38 + 24)) break;
        v3 = (int64_t)v2 * 176 + *(uint64_u *)local_48;
        v4 = (void *)(v3 + 16);
        if (*(int32_u *)v4 < 1) goto continue_b10;
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v5 + *(uint64_u *)(v3 + 8));
            if (v7 != NULL) {
                sub_1405d8450(v7, 0) /* likely */;
            }
            v8 = v6 + 1;
            v5 = v5 + 56;
            v6 = v8;
        } while (v6 < *(int32_u *)v4);
    continue_b10:
        local_30 = local_30 & ~local_3c;
        sub_1402d86e0(&local_40);
        v2 = local_2c;
    }
    if (*(uint32_u *)local_10 == 0 || *(uint32_u *)&local_10[4] == 0) {
        return;
    }
    v9 = (struct s_1404948b0_33 *)local_18;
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

/* class_141d67630::vf80 @ 0x140b9fb50
 * name: class_141d67630::vf80 (vtable); C name class_141d67630__vf80
 * 522 bytes, 32 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9fb67 class_141d67090::vf80
 *   0x140b9fb87 sub_14030d470
 *   0x140b9fbf1 sub_1402d86e0
 *   0x140b9fcab sub_1402d86e0
 *   0x140b9fd35 sub_14030ce40
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d67630 (slot 80, overrides class_141d67090::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141d67630 vtable_141d67630 [code]
 * interface:
 *   signature: void class_141d67630__vf80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d67630; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0xa8_64, f0xc8_8 */

struct s_140b9fb50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[45360];
    uint32_t f0xb130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9fb50_32) == 45364, "");

struct s_140b9fb50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9fb50_33) == 249, "");

struct s_140b9fb50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9fb50_34) == 28, "");

struct s_140b9fb50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[63];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[24];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64; /* pointer */
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[52];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9fb50_35) == 284, "");

struct s_140b9fb50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9fb50_36) == 76, "");

// 0x140b9fb50 class_141d67630__vf80 (522 bytes)
// likely: that there is no result (heuristic)
void class_141d67630__vf80(struct class_141d67630 *this)
{
    uint64_t v1, v6, v8;
    struct s_140b9fb50_32 *v2;
    void *v3;
    int32_t v4, v7, v9, v12, v14;
    struct s_140b9fb50_35 *v5;
    struct s_140b9fb50_36 *v10;
    uint32_t v11, v13;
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

    class_141d67090__vf80((struct class_141d67090 *)this);
    v1 = this->f0xa8_64;
    if (v1 == 0) {
        return;
    }
    sub_14030d470(this->f0x60_64 + 0xb108, v1);
    if ((*(uint8_t *)(this->f0xa8_64 + 248) & 9) != 0) {
        this->f0xa8_64 = 0;
        return;
    }
    if ((this->f0xc8_8 & 0x20) == 0) {
        this->f0xa8_64 = 0;
        return;
    }
    v2 = (struct s_140b9fb50_32 *)this->f0x60_64;
    v3 = (void *)v2 + 0xb108;
    local_48 = (uint64_t)v3;
    local_40 = 0;
    local_3c = 1;
    local_38 = (uint64_t)v2 + 0xb118;
    local_30 = 0xffffffff;
    local_2c = 0;
    local_28 = 0;
    if (v2->f0xb130_32 == 0) {
        v4 = 0;
    } else {
        sub_1402d86e0(&local_40);
        v4 = local_2c;
    }
    local_20 = (uint64_t)v3;
    local_18 = (uint64_t)v3;
    *(uint64_u *)local_10 = 0;
    for (;;) {
        if (v4 < 0) break;
        if (v4 >= *(int32_u *)(local_38 + 24)) break;
        v5 = *(ptr_u *)(*(uint64_u *)local_48 + (int64_t)v4 * 24 + 8);
        if (v5 == NULL || v5->f0xa8_64 == 0 || (v5->f0x68_8 & 2) != 0 || (int32_t)v5->f0xd8_32 < 1) goto continue_140b9fc9c;
        if ((int32_t)v5->f0x118_32 < 1) goto continue_140b9fc9c;
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(int32_u *)(v6 + v5->f0x110_64) + v5->f0xd0_64;
            if (*(uint64_u *)v8 == this->f0xa8_64) {
                *(uint64_u *)v8 = 0;
                v5->f0xc8_32 = v5->f0xc8_32 | 2;
            }
            v9 = v7 + 1;
            v6 = v6 + 16;
            v7 = v9;
        } while (v7 < (int32_t)v5->f0x118_32);
    continue_140b9fc9c:
        local_30 = local_30 & ~local_3c;
        sub_1402d86e0(&local_40);
        v4 = local_2c;
    }
    if (*(uint32_u *)local_10 == 0 || *(uint32_u *)&local_10[4] == 0) {
        this->f0xa8_64 = 0;
        return;
    }
    v10 = (struct s_140b9fb50_36 *)local_18;
    v11 = v10->f0x8_32 - v10->f0x34_32;
    if (v11 < 4) {
        v12 = 1;
    } else {
        v13 = v11 >> 1;
        v12 = (uint32_t)1 << ((uint8_t)((32 - clz32(v13 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v13 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v11 < 1) {
        this->f0xa8_64 = 0;
        return;
    }
    v14 = v10->f0x48_32;
    if (v14 != 0) {
        if (v14 >= v12 && v14 <= v12) {
            this->f0xa8_64 = 0;
            return;
        }
    }
    v10->f0x48_32 = v12;
    sub_14030ce40(v10);
    this->f0xa8_64 = 0;
    return;
}

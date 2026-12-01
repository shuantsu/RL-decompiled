/* class_141e7b208::vf0 @ 0x140e69b80
 * name: class_141e7b208::vf0 (vtable); C name class_141e7b208__vf0
 * 467 bytes, 18 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e69ba2 class_141e5e920::vf0
 *   0x140e69bbe sub_14039d920
 *   0x140e69c18 sub_140396550
 *   0x140e69c41 sub_14039d920
 *   0x140e69c91 sub_1402d86e0
 *   0x140e69ce8 sub_1403b2c20
 *   0x140e69d00 sub_1402d86e0
 *   0x140e69d2e sub_1403340c0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e7b230 u"%s Stats for the last %d seconds: Pings=%d Rejections=%d Inv..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e7b208 (slot 0, overrides class_141e5e920::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x141e7b208 vtable_141e7b208 [code]
 * interface:
 *   signature: i64@rax class_141e7b208__vf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e7b208; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0xd0_64, f0xd8_32, f0xdc_32, f0xe0_32, f0xe0_64, f0x110_32, f0x138_64, f0x150_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140e69b80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e69b80_32) == 8, "");

struct s_140e69b80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e69b80_33) == 28, "");

struct s_140e69b80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e69b80_34) == 56, "");

// 0x140e69b80 class_141e7b208__vf0 (467 bytes)
// likely: the result (heuristic)
uint64_t class_141e7b208__vf0(struct class_141e7b208 *this)
{
    double v1, v7, v8;
    uint32_t v2, v3, v4, v5;
    uint64_t v6, v10, v13, v14;
    struct s_140e69b80_32 *v9, *v12;
    int64_t v11;
    struct s_140e69b80_34 *v15;
    uint8_t local_88[16];
    uint64_t local_78;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];

    class_141e5e920__vf0((struct class_141e5e920 *)this);
    v1 = this->f0xd0_f64;
    if (v1 > 0.0) {
        if (as_f64((uint64_t)sub_14039d920()) >= v1) {
            v2 = this->f0xe0_32;
            v3 = this->f0xdc_32;
            v4 = this->f0xd8_32;
            v5 = this->f0x150_32;
            if (this->f0x10_32 == 0) {
                v6 = (uint64_t)&g_141a682c0;
            } else {
                v6 = this->f0x8_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 213, u"%s Stats for the last %d seconds: Pings=%d Rejections=%d Invalid=%d", v6, v5, v4, v3, v2) /* likely */;
            local_78 = 0;
            *(uint64_u *)&local_88[8] = 0;
            *(uint128_u *)&this->f0xd0_64 = insert128(*(uint128_u *)local_88, 0, 0, 64);
            this->f0xe0_64 = local_78;
        }
    }
    v7 = as_f64((uint64_t)sub_14039d920());
    v8 = v7 - this->f0x138_f64;
    this->f0x138_f64 = v7;
    v9 = (void *)this + 232;
    local_68 = (uint64_t)v9;
    local_60 = 0;
    local_5c = 1;
    v10 = (uint64_t)this + 248;
    local_58 = v10;
    local_50 = 0xffffffff;
    local_4c = 0;
    local_48 = 0;
    if (this->f0x110_32 == 0) {
        v11 = 0;
        v12 = v9;
    } else {
        v10 = sub_1402d86e0(&local_60);
        v11 = local_4c;
        v12 = (struct s_140e69b80_32 *)local_68;
    }
    local_40 = (uint64_t)v9;
    local_38 = (uint64_t)v9;
    *(uint64_u *)local_30 = 0;
    for (;;) {
        if ((int32_t)v11 < 0) break;
        v10 = local_58;
        if ((int32_t)v11 >= *(int32_u *)(v10 + 24)) break;
        v13 = (int64_t)(int32_t)v11 << 5;
        v14 = v13 + v12->f0x0_64 + 16;
        *(double_u *)v14 = *(double_u *)v14 - v8;
        if (0.0 >= *(double_u *)(v13 + v12->f0x0_64 + 16)) {
            sub_1403b2c20(v9, v11);
            *(uint32_u *)local_30 = 1;
        }
        local_50 = local_50 & ~local_5c;
        v10 = sub_1402d86e0(&local_60);
        v11 = local_4c;
        v12 = (struct s_140e69b80_32 *)local_68;
        v9 = (struct s_140e69b80_32 *)local_40;
    }
    if (*(uint32_u *)local_30 != 0 && *(uint32_u *)&local_30[4] != 0) {
        v15 = (struct s_140e69b80_34 *)local_38;
        v10 = sub_1403340c0(v15, v15->f0x8_32 - v15->f0x34_32, 1);
    }
    return v10;
}

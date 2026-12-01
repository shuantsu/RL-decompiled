/* class_141d5e630::vf144 @ 0x140b8dbc0
 * name: class_141d5e630::vf144 (vtable); C name class_141d5e630__vf144
 * 592 bytes, 35 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dd860, unwind sub_1419dd880, unwind sub_1419dd8b0
 * calls:
 *   0x140b8dc5b sub_140b8e4c0
 *   0x140b8dc75 sub_14038f5c0
 *   0x140b8dc94 class_141d60e88::class_141d60e88
 *   0x140b8dcb8 (indirect)
 *   0x140b8dcc3 sub_14038f5c0
 *   0x140b8dce4 sub_140b89ec0
 *   0x140b8dcef sub_14038f5c0
 *   0x140b8dd07 class_141d60e78::class_141d60e78
 *   0x140b8dd37 sub_140300220
 *   0x140b8dd68 sub_1403029c0
 *   0x140b8dd7f sub_140300220
 *   0x140b8dda4 sub_140300650
 *   0x140b8ddc7 sub_140300650
 *   0x140b8ddec class_141d61418::vf1
 * structure: 17 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d61418 g_141d61418 stored
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141d5e630 (slot 144, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 144 of 0x141d5e630 vtable_141d5e630 [code]
 * interface:
 *   signature: i64@rax class_141d5e630__vf144(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x278_64, f0x280_32, f0x284_32 */

struct s_140b8dbc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_140b8e4c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8dbc0_32) == 176, "");

struct s_140b8dbc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[772];
    union { uint32_t f0x304_32; float f0x304_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8dbc0_33) == 776, "");

struct s_140b8dbc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1380];
    uint32_t f0x564_32;
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8dbc0_34) == 1388, "");

struct s_140b8e4c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141d60e88; /* likely: a class, its layout is in types.h */

struct s_140b8dbc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct class_2303 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8dbc0_35) == 40, "");

struct class_141d60e78; /* likely: a class, its layout is in types.h */

struct s_140b8dbc0_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct s_140b8dbc0_35 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_2304 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8dbc0_36) == 24, "");

struct s_140b8dbc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2309 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8dbc0_37) == 16, "");

struct class_141d61418; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x140b8dbc0 class_141d5e630__vf144 (592 bytes)
// likely: the result (heuristic)
uint64_t class_141d5e630__vf144(struct class_141d5e630 *this)
{
    struct s_140b8dbc0_32 *v1;
    struct s_140b8dbc0_33 *v2;
    struct s_140b8dbc0_34 *v3;
    int32_t v4;
    uint16_t v5;
    float v6;
    uint128_t v7;
    struct s_140b8e4c0_0 *v8;
    struct class_141d60e88 *v9;
    struct class_141d60e88 *v10;
    struct s_140b8dbc0_35 *v11;
    struct class_141d60e78 *v12;
    struct class_141d60e78 *v13;
    struct s_140b8dbc0_36 *v14;
    uint32_t v15;
    struct class_141d61418 *v16;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint8_t local_40[24];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_140b8dbc0_32 *)this->f0x278_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140b8dbc0_33 *)this->f0x40_64;
    v3 = *(ptr_u *)&g_1424fb810;
    v4 = v3->f0x564_32;
    if (v4 < 1) {
        v5 = 0;
    } else {
        v5 = ((int32_t)this->f0x280_32 % v4 + (int32_t)this->f0x284_32 % v4) % v4;
    }
    v6 = v2->f0x304_f32;
    if (!(0.0f > v6)) {
        v7 = (uint128_t)as_u32(v6);
    } else {
        v7 = v3->f0x568_32;
    }
    if (0.0f > v3->f0x568_f32) {
        v7 = 0;
    }
    if (*(uint32_u *)&g_1423c1728 != 0) {
        v8 = (struct s_140b8e4c0_0 *)v1->f0xa8_64;
        if (v8 != NULL) {
            if ((uint32_t)sub_140b8e4c0(v8) != 0) goto L_b11;
        }
    }
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        return 0;
    }
L_b11:
    v9 = (struct class_141d60e88 *)sub_14038f5c0(384) /* likely */;
    shadow_0 = (uint64_t)v9;
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        v10 = (struct class_141d60e88 *)class_141d60e88__ctor(v9, this, v7, v5);
    }
    if (*(uint32_u *)&g_1423b8e00 != 0 && v10 != NULL) {
        this->vt->vf167(this, v10) /* likely */;
    }
    v11 = (struct s_140b8dbc0_35 *)sub_14038f5c0(40) /* likely */;
    shadow_0 = (uint64_t)v11;
    if (v11 != NULL) {
        sub_140b89ec0(v11, this, 0xffffffff);
        v12 = (struct class_141d60e78 *)sub_14038f5c0(96) /* likely */;
        shadow_1 = (uint64_t)v12;
        if (v12 == NULL) {
            v13 = NULL;
        } else {
            v13 = (struct class_141d60e78 *)class_141d60e78__ctor(v12, this);
        }
        v11->f0x20_64 = (uint64_t)v13;
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_58 = (uint64_t)&g_141d61418;
        local_50 = (uint64_t)v10;
        *(ptr_u *)local_48 = v11;
        class_141d61418__vf1((struct class_141d61418 *)&local_58);
        return (uint64_t)v10;
    }
    sub_140300220(&local_58, &g_1424f6f60, 24);
    v14 = (struct s_140b8dbc0_36 *)local_50;
    v15 = *(uint32_u *)local_48 - (uint32_t)(uint64_t)v14;
    if (v15 > 23) {
        if (v14 != NULL) {
            v14->f0x0_64 = (uint64_t)&g_141d61418;
            v14->f0x8_64 = (uint64_t)v10;
            v14->f0x10_64 = (uint64_t)v11;
        }
    } else {
        if (v14 != NULL) {
            v14->f0x0_64 = (uint64_t)&g_141b8b8f0;
            v14->f0x8_32 = v15;
        }
        sub_1403029c0(&local_58);
        v16 = *(ptr_u *)(sub_140300220(local_40, &g_1424f6f60, 24) + 8);
        if (v16 != NULL) {
            v16->vt = (void *)&g_141d61418;
            v16->f0x8_64 = (uint64_t)v10;
            v16->f0x10_64 = (uint64_t)v11;
        }
        sub_140300650(local_40);
    }
    sub_140300650(&local_58);
    return (uint64_t)v10;
}

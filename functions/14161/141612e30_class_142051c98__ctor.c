/* class_142051c98::class_142051c98 @ 0x141612e30
 * name: class_142051c98::class_142051c98 (vtable); C name class_142051c98__ctor
 * 801 bytes, 40 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141612eb7 sub_141652e10
 *   0x141612eee sub_1413c4da0
 *   0x141612f3a sub_141640f40
 *   0x141612f5a sub_141574e10
 *   0x141612f6d sub_1413c5580
 *   0x141612f8c class_142051bb8::class_142051bb8
 *   0x141612fe2 sub_141620650
 *   0x141613015 sub_14161d1f0
 *   0x141613060 sub_141614260
 *   0x141613075 sub_141652050
 *   0x141613095 sub_1416141b0
 *   0x1416130c3 (indirect)
 *   0x1416130e3 sub_141650390
 *   0x141613106 sub_141543270
 *   0x141613131 class_142051c98::vf15
 * structure: 19 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x142051c98 g_142051c98 stored
 *   0x1423a5ef0 g_1423a5ef0 read 1
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_142051c98 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142051c98__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141612e30_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141612e30_32 * */
    uint8_t _pad_0x8[10];
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612e30_2) == 56, "");

struct s_141612e30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141612e30_35 * */
    uint8_t _pad_0x18[224];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[16];
    uint64_t f0x110_64; /* pointer */
    uint8_t _pad_0x118[144];
    uint64_t f0x1a8_64; /* struct s_141652e10_2 * */
    uint64_t f0x1b0_64; /* struct s_141612e30_38 * */
    uint8_t _pad_0x1b8[48];
    uint64_t f0x1e8_64; /* struct s_141612e30_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612e30_1) == 496, "");

struct class_142051c98; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x80_64, f0xc8_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_64 */

struct s_141612e30_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[15];
            uint64_t f0x10_64; /* pointer */
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612e30_32) == 40, "");

struct s_141612e30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141652e10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612e30_33) == 56, "");

struct s_141652e10_2; /* likely: accessed elsewhere (types.h) */

struct s_141612e30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1416156b0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612e30_34) == 208, "");

struct s_1416156b0_2; /* likely: accessed elsewhere (types.h) */

struct s_141612e30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612e30_35) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141612e30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612e30_36) == 28, "");

struct s_141612e30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612e30_37) == 36, "");

struct s_141612e30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612e30_38) == 36, "");

struct s_141612e30_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_141574e10_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612e30_39) == 208, "");

struct s_141574e10_0; /* likely: accessed elsewhere (types.h) */

struct s_141614260_2; /* likely: accessed elsewhere (types.h) */

struct s_141614260_1; /* likely: accessed elsewhere (types.h) */

struct s_1416141b0_1; /* likely: accessed elsewhere (types.h) */

struct s_141612e30_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612e30_40) == 36, "");

// 0x141612e30 class_142051c98__ctor (801 bytes)
// likely: the result (heuristic)
struct class_142051c98 *class_142051c98__ctor(struct class_142051c98 *this, struct s_141612e30_1 *a2, struct s_141612e30_2 *a3)
{
    uint8_t v1, v14, v15, v16, v17;
    struct s_141652e10_2 *v2;
    uint64_t v3, v6, v10, v13, v20, v21, v30;
    struct s_141612e30_34 *v4;
    struct s_1416156b0_2 *v5;
    struct s_141612e30_36 *v7;
    struct s_141612e30_37 *v8;
    struct s_141574e10_0 *v9;
    struct s_141612e30_38 *v11;
    uint32_t v12, v24, v26, v29;
    struct s_141612e30_32 *v18;
    void *v19, *v23, *v25, *v27;
    struct s_1416141b0_1 *v22;
    struct s_141612e30_40 *v28;
    uint8_t local_68[8];
    uint64_t local_60;
    uint32_t local_58;
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(uint64_u *)a3->f0x0_64;
    if (a2->f0xf8_64 == 0 || *(uint8_t *)&g_1423a5ef0 == 0) {
        v2 = (struct s_141652e10_2 *)a2->f0x1a8_64;
    } else {
        v3 = a2->f0xf8_64 - 1;
        v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x110_64 + (v3 >> 6 << 3)) + (uint64_t)((uint32_t)v3 & 0x3f) * 136 + 40) + 48);
    }
    v4 = (struct s_141612e30_34 *)sub_141652e10(a2, a3, v2);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_1416156b0_2 *)v4->f0xc8_64;
    }
    v6 = *(uint64_u *)(a3->f0x0_64 + 16);
    v7 = (struct s_141612e30_36 *)sub_1413c4da0(*(uint64_u *)(a2->f0x10_64 + 504), v6 != 0 ? v6 : (uint64_t)&g_141f45ceb);
    shadow_0 = (uint64_t)v7;
    v7->f0x18_32 = v7->f0x18_32 + 1;
    v8 = (struct s_141612e30_37 *)shadow_0;
    if (v8->f0x20_32 != 0) {
        v9 = *(ptr_u *)(a2->f0x1e8_64 + 200);
        v10 = sub_141640f40();
        sub_141574e10(v9, &shadow_1, 0, &shadow_0, v10);
        v8 = (struct s_141612e30_37 *)shadow_0;
    } else {
        v11 = (struct s_141612e30_38 *)a2->f0x1b0_64;
        shadow_1 = (uint64_t)v11;
        if (v11 != NULL) {
            v11->f0x20_32 = v11->f0x20_32 + 1;
            v11->f0x20_32 = v11->f0x20_32 & 0x8fbfffff;
            v8 = (struct s_141612e30_37 *)shadow_0;
        }
    }
    v12 = v8->f0x18_32;
    v8->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_1413c5580(v8);
    }
    v13 = shadow_1;
    class_142051bb8__ctor((struct class_142051bb8 *)this, a2, v5, (v1 >> 1) & 1, (v1 >> 3) & 1);
    this->f0xc8_64 = v13;
    this->f0xd0_64 = (uint64_t)a3;
    this->vt = (void *)&g_142051c98;
    v14 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    if (a3->f0x13_8 != 0) {
        do {
            sub_141620650(this, a3->f0x30_64 + (uint64_t)v14 * 24);
            v15 = v14 + 1;
            v14 = v15;
        } while (v15 < a3->f0x13_8);
    }
    if (a3->f0x12_8 != 0) {
        v16 = 0;
        do {
            sub_14161d1f0(this, a3, a3->f0x28_64 + (uint64_t)v16 * 40);
            v17 = v16 + 1;
            v16 = v17;
        } while (v16 < a3->f0x12_8);
    }
    v18 = (struct s_141612e30_32 *)a3->f0x0_64;
    if (((v18->f0x0_8 >> 4) & 1) != 0) {
        this->f0x70_64 = this->f0x70_64 | 4;
    }
    v19 = (void *)v18->f0x20_64;
    if (v19 == NULL || *(uint64_u *)v19 == 0) {
        return this;
    }
    v20 = 0;
    v21 = 0;
    for (;;) {
        v22 = (struct s_1416141b0_1 *)sub_141614260(local_68, this->f0x80_64, *(uint64_u *)(v19 + v20));
        sub_141652050((void *)this + 216, (void *)this + 216, this->f0xe0_64 + 1);
        v23 = (void *)(this->f0xd8_64 - 48 + this->f0xe0_64 * 48);
        if (v23 != NULL) {
            sub_1416141b0(v23, v22);
        }
        v24 = local_58;
        if ((uint8_t)(v24 & 0x1f) >= 10) {
            if (((uint8_t)(v24 >> 9) & 1) == 0) {
                sub_141650390(&local_58);
            } else {
                v25 = *(ptr_u *)local_50;
                v26 = *(uint32_u *)v25;
                *(uint32_u *)v25 = v26 - 1;
                if (v26 == 1) {
                    v27 = *(ptr_u *)&g_14251f348;
                    VCALL(v27, 12)(v27, v25) /* likely */;
                }
                local_58 = local_58 & 0xfffffde0;
                *(uint128_u *)local_50 = 0;
                local_40 = 0;
            }
        }
        v28 = (struct s_141612e30_40 *)local_60;
        if (v28 == NULL || ((uint8_t)(uint64_t)v28 & 1) != 0) goto continue_b36;
        v29 = v28->f0x20_32;
        if ((v29 & 0x3fffff) != 0) {
            v28->f0x20_32 = v29 - 1;
            sub_141543270(v28);
        }
    continue_b36:
        v19 = (void *)v18->f0x20_64;
        v30 = v21 + 1;
        v20 = v30 << 3;
        if (*(uint64_u *)(v19 + v20) != 0) {
            v21 = v30;
        } else {
            break;
        }
    }
    if (v21 != -1) {
        class_142051c98__vf15(this, 0, this);
    }
    return this;
}

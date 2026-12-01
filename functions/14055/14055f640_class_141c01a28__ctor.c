/* class_141c01a28::class_141c01a28 @ 0x14055f640
 * name: class_141c01a28::class_141c01a28 (vtable); C name class_141c01a28__ctor
 * 825 bytes, 22 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c5470
 * calls:
 *   0x14055f664 class_141b9cd78::class_141b9cd78
 *   0x14055f686 class_141b8b9a0::class_141b8b9a0
 *   0x14055f69d sub_140434250
 *   0x14055f724 (indirect)
 *   0x14055f84e sub_140300220
 *   0x14055f882 sub_1403029c0
 *   0x14055f899 sub_140300220
 *   0x14055f8d7 sub_140300650
 *   0x14055f913 sub_140300650
 *   0x14055f94f class_141c01b38::vf1
 *   0x14055f958 sub_14054abe0
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141b8bcf8 g_141b8bcf8 stored
 *   0x141c01958 g_141c01958 stored
 *   0x141c01a28 g_141c01a28 stored
 *   0x141c01b38 g_141c01b38 addr|stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424fb810 g_1424fb810 read 8
 * constructor candidate of class_141c01a28 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141c01a28__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14055f640_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_14055f640_32 * */
    uint8_t _pad_0x290[192];
    uint64_t f0x350_64;
    uint64_t f0x358_64;
    uint32_t f0x360_32;
    uint32_t f0x364_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055f640_1) == 872, "");

struct class_141c01a28; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x110_64, f0x118_32, f0x1c0_64, f0x1c8_64, f0x1d0_32, f0x1d4_32, f0x1d8_32, f0x1dc_32, f0x1e0_64, f0x500_64, f0x508_64, f0x510_64 */

struct s_14055f640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055f640_32) == 104, "");

struct s_14055f640_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055f640_33) == 20, "");

struct s_14055f640_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055f640_34) == 448, "");

struct s_14055f640_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[8];
    union { uint32_t f0x114_32; float f0x114_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055f640_35) == 280, "");

struct s_14055f640_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055f640_36) == 32, "");

struct s_14055f640_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_837 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14055f640_37) == 16, "");

struct class_141c01b38; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

// 0x14055f640 class_141c01a28__ctor (825 bytes)
// likely: the result (heuristic)
struct class_141c01a28 *class_141c01a28__ctor(struct class_141c01a28 *this, struct s_14055f640_1 *a2)
{
    uint64_t v1, v4, v6, v15, v18;
    int32_t v2, v5, v8, v9;
    struct s_14055f640_33 *v3;
    void *v7;
    struct s_14055f640_35 *v10;
    float v11;
    struct s_14055f640_36 *v12;
    uint32_t v13;
    struct s_14055f640_1 *v14, *v17;
    struct class_141c01b38 *v16;
    uint8_t local_78[8];
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)this;
    class_141b9cd78__ctor((struct class_141b9cd78 *)this, a2);
    this->vt = (void *)&g_141c01a28;
    shadow_2 = (uint64_t)&this->f0x1e0_64;
    class_141b8b9a0__ctor((struct class_141b8b9a0 *)&this->f0x1e0_64);
    this->f0x1e0_64 = (uint64_t)&g_141b8bcf8;
    sub_140434250((void *)this + 1112);
    this->f0x1e0_64 = (uint64_t)&g_141c01958;
    this->f0x500_64 = (uint64_t)this;
    this->f0x508_64 = *(uint64_u *)*(uint64_u *)(a2->f0x288_64 + 96);
    this->f0x510_64 = (uint64_t)a2;
    if ((int32_t)this->f0x118_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0x110_64);
            if ((int32_t)v3->f0x10_32 < 1) goto continue_b7;
            v4 = 0;
            v5 = 0;
            do {
                v6 = v4 + v3->f0x8_64 + 8;
                v7 = *(ptr_u *)v6;
                if ((uint32_t)VCALL(v7, 102)(v7, 17, 0) /* likely */ == 0) {
                    *(uint64_u *)v6 = *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 440);
                }
                v8 = v5 + 1;
                v4 = v4 + 16;
                v5 = v8;
            } while (v5 < (int32_t)v3->f0x10_32);
        continue_b7:
            v9 = v2 + 1;
            v1 = v1 + 8;
            v2 = v9;
        } while (v2 < (int32_t)this->f0x118_32);
        a2 = (struct s_14055f640_1 *)shadow_1;
    }
    *(uint128_u *)((void *)this + 368) = *(uint128_u *)((void *)a2 + 768);
    *(uint128_u *)((void *)this + 384) = *(uint128_u *)((void *)a2 + 784);
    *(uint128_u *)((void *)this + 400) = *(uint128_u *)((void *)a2 + 800);
    *(uint128_u *)((void *)this + 416) = *(uint128_u *)((void *)a2 + 816);
    *(uint128_u *)((void *)this + 432) = *(uint128_u *)((void *)a2 + 832);
    this->f0x1c0_64 = a2->f0x350_64;
    this->f0x1c8_64 = a2->f0x358_64;
    this->f0x1d0_32 = a2->f0x360_32;
    this->f0x1d4_32 = a2->f0x364_32 & 1;
    v10 = (struct s_14055f640_35 *)this->f0x100_64;
    this->f0x1d8_f32 = v10->f0x108_f32 - v10->f0x114_f32;
    v11 = v10->f0x114_f32;
    this->f0x1dc_f32 = v11 + v11;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_60 = (uint64_t)&g_141c01b38;
        local_58 = (uint64_t)&this->f0x1e0_64;
        local_50 = this->f0x508_64;
        local_48 = *(uint64_u *)(this->f0x510_64 + 648);
        class_141c01b38__vf1((struct class_141c01b38 *)&local_60);
    } else {
        sub_140300220(local_78, &g_1424f6f60, 32);
        v12 = (struct s_14055f640_36 *)local_70;
        v13 = local_68 - (uint32_t)(uint64_t)v12;
        if (v13 > 31) {
            if (v12 != NULL) {
                v14 = (struct s_14055f640_1 *)this->f0x510_64;
                v15 = this->f0x508_64;
                v12->f0x0_64 = (uint64_t)&g_141c01b38;
                v12->f0x8_64 = (uint64_t)&this->f0x1e0_64;
                v12->f0x10_64 = v15;
                v12->f0x18_64 = v14->f0x288_64;
            }
        } else {
            if (v12 != NULL) {
                v12->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v12->f0x8_32 = v13;
            }
            sub_1403029c0(local_78);
            v16 = *(ptr_u *)(sub_140300220(&local_60, &g_1424f6f60, 32) + 8);
            if (v16 != NULL) {
                v17 = (struct s_14055f640_1 *)this->f0x510_64;
                v18 = this->f0x508_64;
                v16->vt = (void *)&g_141c01b38;
                v16->f0x8_64 = (uint64_t)&this->f0x1e0_64;
                v16->f0x10_64 = v18;
                v16->f0x18_64 = v17->f0x288_64;
            }
            sub_140300650(&local_60);
        }
        sub_140300650(local_78);
    }
    sub_14054abe0((void *)this + 480);
    return this;
}

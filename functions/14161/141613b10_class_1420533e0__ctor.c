/* class_1420533e0::class_1420533e0 @ 0x141613b10
 * name: class_1420533e0::class_1420533e0 (vtable); C name class_1420533e0__ctor
 * 597 bytes, 14 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141613b60 sub_14135f680
 *   0x141613b6f (indirect)
 *   0x141613ba5 sub_14135f680
 *   0x141613c31 sub_141614d90
 *   0x141613cc4 sub_14138ec00
 *   0x141613cdb (indirect)
 *   0x141613d0c sub_14138f250
 * structure: 6 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14201a3a0 g_14201a3a0 stored
 *   0x1420533e0 g_1420533e0 stored
 *   0x1420535a8 g_1420535a8 stored
 *   0x1420535c0 g_1420535c0 stored
 *   0x142054740 g_142054740 stored
 * constructor candidate of class_1420533e0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420533e0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_8, f0x28_64, f0x30_32, f0x34_8, f0x38_64, f0x40_64, f0x48_64, f0x50_8, f0x58_32, f0x60_64, f0x78_64, f0x80_64, f0x130_32, … (29 in all) */

struct class_1420511b8; /* likely: a class, its layout is in types.h */

struct s_141613b10_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct class_4433 * */
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[17144];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613b10_2) == 17220, "");

struct s_141613b10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141613b10_1) == 32, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct class_142054740; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

// 0x141613b10 class_1420533e0__ctor (597 bytes)
// likely: the result (heuristic)
struct class_1420533e0 *class_1420533e0__ctor(struct class_1420533e0 *this, struct s_141613b10_1 *a2, struct s_141613b10_2 *a3, struct class_1420511b8 *a4)
{
    uint64_t v1, v3, v5, v7;
    void *v2, *v4, *v6, *v8;
    struct class_142054740 *v9;

    this->vt = (void *)&g_141dfa7f0;
    this->vt = (void *)&g_14201a3a0;
    this->f0x8_32 = 1;
    this->f0x10_64 = 0;
    if (a4 != NULL) {
        sub_14135f680(a4);
    }
    this->f0x18_64 = (uint64_t)a4;
    this->f0x20_8 = (uint8_t)a4->vt->vf6(a4) /* likely */;
    this->f0x30_32 = 0;
    this->f0x34_8 = 0;
    this->vt = (void *)&g_1420533e0;
    this->f0x28_64 = (uint64_t)&g_1420535a8;
    this->f0x38_64 = (uint64_t)&g_1420535c0;
    if (a2 != NULL) {
        sub_14135f680(a2);
    }
    this->f0x40_64 = (uint64_t)a2;
    this->f0x48_64 = 0;
    this->f0x50_8 = 1;
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    this->f0x78_64 = 0;
    v1 = a2->f0x10_64;
    v2 = (void *)this + 152;
    v3 = 7;
    do {
        *(uint64_u *)(v2 - 8) = 0;
        *(uint64_u *)v2 = 0;
        *(uint64_u *)(v2 - 16) = 0;
        v2 = v2 + 24;
        v3 = v3 - 1;
    } while (v3 != 0);
    this->f0x148_64 = v1;
    this->f0x130_32 = 1;
    this->f0x138_64 = 0;
    this->f0x140_32 = 0;
    this->f0x150_64 = 0;
    this->f0x158_64 = 0;
    sub_141614d90((void *)this + 352, *(uint64_u *)(this->f0x40_64 + 24));
    v4 = (void *)this + 880;
    v5 = 6;
    do {
        *(uint64_u *)v4 = 0;
        *(uint64_u *)(v4 + 8) = 0;
        *(uint64_u *)(v4 + 16) = 0;
        *(uint64_u *)(v4 + 24) = 0;
        v6 = v4 + 32;
        v7 = 16;
        do {
            *(uint32_u *)v6 = 0;
            v6 = v6 + 12;
            v7 = v7 - 1;
        } while (v7 != 0);
        v4 = v4 + 224;
        v5 = v5 - 1;
    } while (v5 != 0);
    this->f0x8b0_8 = 0;
    this->f0x8b8_64 = 0;
    this->f0x8c0_8 = 0;
    this->f0x8c8_64 = 0;
    this->f0x8d0_64 = 0;
    this->f0x8d8_64 = 0;
    this->f0x368_32 = 0;
    this->f0x10_64 = (uint64_t)a3;
    sub_14138ec00(a3, this);
    v8 = *(ptr_u *)(this->f0x10_64 + 64);
    v9 = (struct class_142054740 *)VCALL(v8, 10)(v8, 32, 0) /* likely */;
    if (v9 != NULL) {
        v9->f0x8_64 = (uint64_t)a3;
        v9->f0x10_64 = (uint64_t)&v9->f0x10_64;
        v9->f0x18_64 = (uint64_t)&v9->f0x10_64;
        v9->vt = (void *)&g_142054740;
    }
    a3->f0x38_64 = (uint64_t)v9;
    sub_14138f250(a3, (void *)this + 56);
    this->f0x80_64 = 0;
    a3->f0x4340_32 = a3->f0x4340_32 & 0xff7fffff;
    a3->f0x4340_32 = a3->f0x4340_32 | 0x400000;
    a3->f0x4340_32 = a3->f0x4340_32 & 0xdfffffff;
    a3->f0x4340_32 = a3->f0x4340_32 | 0x10000000;
    this->f0x8b1_8 = 0;
    return this;
}

/* class_141be2af8::class_141be2af8 @ 0x140559e20
 * name: class_141be2af8::class_141be2af8 (vtable); C name class_141be2af8__ctor
 * 576 bytes, 16 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c5250
 * calls:
 *   0x140559e47 class_141ba3ad8::class_141ba3ad8
 *   0x140559e77 sub_140944700
 *   0x140559eab sub_140437a00
 *   0x140559ee1 sub_1405682f0
 *   0x140559ef1 sub_1409ae9a0
 *   0x140559f1c sub_140324c10
 *   0x140559f5a sub_1402d9420
 *   0x140559fb2 _wcsicmp (import)
 *   0x140559fe3 sub_140324820
 *   0x14055a024 sub_140441580
 * structure: 8 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b8bc80 g_141b8bc80 stored
 *   0x141b8bce8 g_141b8bce8 stored
 *   0x141be2af8 g_141be2af8 stored
 *   0x141be2b60 g_141be2b60 stored
 * constructor candidate of class_141be2af8 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141be2af8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be2af8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x140_32, f0x144_16, f0x3c0_16, f0x3c2_16, f0x3c4_16, f0x3c6_64, f0x3ce_64, f0x3d6_64, f0x3e0_16 */

struct s_140559e20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140559e20_32 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* struct s_140944700_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140559e20_1) == 48, "");

struct s_140944700_1; /* likely: accessed elsewhere (types.h) */

struct s_140559e20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140559e20_32) == 84, "");

// 0x140559e20 class_141be2af8__ctor (576 bytes)
// likely: the result (heuristic)
struct class_141be2af8 *class_141be2af8__ctor(struct class_141be2af8 *this, struct s_140559e20_1 *a2)
{
    void *v1, *v3;
    struct s_140559e20_32 *v2;
    int32_t v4, v7;
    uint64_t v5, v8, v9, v10, v11, v13;
    uint32_t v6, v12;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    class_141ba3ad8__ctor((struct class_141ba3ad8 *)this, a2);
    this->vt = (void *)&g_141b8bc80;
    this->f0x28_64 = (uint64_t)&g_141b8bce8;
    sub_140944700((void *)this + 280, a2->f0x28_64, a2->f0x18_64, 3) /* likely */;
    this->f0x140_32 = 0;
    this->f0x144_16 = 0;
    this->vt = (void *)&g_141be2af8;
    this->f0x28_64 = (uint64_t)&g_141be2b60;
    v1 = (void *)this + 328;
    sub_140437a00(v1);
    this->f0x3c2_16 = 0;
    this->f0x3c6_64 = 0;
    this->f0x3ce_64 = 0;
    this->f0x3d6_64 = 0;
    this->f0x3e0_16 = 0;
    sub_1405682f0((void *)this + 320, a2->f0x18_64);
    sub_1409ae9a0(v1, a2->f0x18_64);
    v2 = (struct s_140559e20_32 *)a2->f0x18_64;
    local_38 = 0;
    local_30 = 24;
    local_2c = 24;
    v3 = (void *)sub_140324c10(0, 48, 8) /* likely */;
    local_38 = (uint64_t)v3;
    *(uint64_u *)v3 = 0x6800670069004c;
    *(uint64_u *)(v3 + 8) = 0x74007400410074;
    *(uint64_u *)(v3 + 16) = 0x610075006e0065;
    *(uint64_u *)(v3 + 24) = 0x6e006f00690074;
    *(uint64_u *)(v3 + 32) = 0x74007800650054;
    *(uint64_u *)(v3 + 40) = 0x6500720075;
    v4 = v2->f0x50_32;
    if (v4 != 0) {
        v5 = v2->f0x48_64;
        v6 = *(uint32_u *)(((v5 == 0 ? (uint64_t)v2 + 64 : 0) | v5) + (((int32_t)sub_1402d9420(&local_38) & ((int64_t)v4 - 1)) << 2));
        v7 = v6;
        while (v7 != -1) {
            v8 = (int64_t)v7 * 40;
            v9 = v2->f0x8_64 + v8;
            if (*(uint32_u *)(v9 + 8) == 0) {
                v10 = (uint64_t)&g_141a682c0;
            } else {
                v10 = *(uint64_u *)v9;
            }
            if ((uint32_t)_wcsicmp(v10, v3) /* likely */ != 0) goto continue_140559fc0;
            if (v7 == -1) break;
            v11 = v2->f0x8_64 + v8;
            goto L_b9;
        continue_140559fc0:
            v12 = *(uint32_u *)(v2->f0x8_64 + v8 + 32);
            v7 = v12;
        }
    }
    v11 = 0;
L_b9:
    v13 = v11 == 0 ? 0 : v11 + 16;
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    if (v13 != 0) {
        this->f0x3c0_16 = *(uint16_u *)(v13 + 2);
        this->f0x3c2_16 = *(uint16_u *)(v13 + 4);
        this->f0x3c4_16 = *(uint16_u *)(v13 + 6);
        *(uint32_u *)(v13 + 8) = 1;
    }
    sub_140441580((void *)this + 966, a2->f0x18_64);
    return this;
}

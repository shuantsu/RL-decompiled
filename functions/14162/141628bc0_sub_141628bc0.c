/* sub_141628bc0 @ 0x141628bc0
 * 588 bytes, 38 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141628beb (indirect)
 *   0x141628c17 class_142052d08::class_142052d08
 *   0x141628c30 sub_14135f720
 *   0x141628c4b class_142051fa8::class_142051fa8
 *   0x141628cf0 sub_14163e440
 *   0x141628d44 sub_14135f720
 *   0x141628d8f sub_141543270
 *   0x141628dbf (indirect)
 *   0x141628ddb sub_141650390
 *   0x141628ded sub_14135f700
 * structure: 16 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142053120 g_142053120 stored
 *   0x142053210 g_142053210 stored
 *   0x1420532c0 g_1420532c0 stored
 *   0x1423a5ef0 g_1423a5ef0 read 1
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420533e0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_141628bc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x48_64, f0x88_64, f0x90_64, f0x98_64, f0x130_32, f0x158_64 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_141628bc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628bc0_32) == 72, "");

struct class_142052d08; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xbc_16, f0x130_64, f0x168_64, f0x170_16, f0x178_64 */

struct s_141628bc0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628bc0_16) == 48, "");

struct class_142051eb8; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64, f0x110_64, f0x1a8_64 */

struct s_141628bc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628bc0_33) == 56, "");

struct s_141628bc0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141628bc0_34 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct class_4419 * */
    uint64_t f0x18_64; /* struct s_141628bc0_35 * */
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628bc0_34) == 104, "");

struct s_141628bc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141628bc0_35) == 36, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141628bc0 sub_141628bc0 (588 bytes)
// likely: the result (heuristic)
struct s_141628bc0_16 *sub_141628bc0(struct class_1420533e0 *this, struct s_14135f680_0 *a2)
{
    void *v1, *v17, *v19;
    struct class_142052d08 *v2;
    struct class_142052d08 *v3, *v4, *v10, *v13;
    struct s_141628bc0_16 *v5;
    struct class_142051eb8 *v6;
    uint8_t v7;
    uint64_t v8, v9;
    struct s_141628bc0_34 *v11, *v12;
    struct s_141628bc0_35 *v14;
    uint32_t v15, v16, v18;
    struct s_14135f700_0 *v20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(this->f0x10_64 + 64);
    v2 = (struct class_142052d08 *)VCALL(v1, 10)(v1, 384, 0) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        shadow_0 = 0x40000;
        v3 = (struct class_142052d08 *)class_142052d08__ctor(v2, a2, this, 0, &shadow_0);
    }
    v4 = (struct class_142052d08 *)this->f0x158_64;
    if (v4 != NULL) {
        sub_14135f720(v4);
    }
    this->f0x158_64 = (uint64_t)v3;
    if ((uint64_t)v2 == 0xfffffffffffffed0) {
        v5 = NULL;
    } else {
        class_142051fa8__ctor((struct class_142051fa8 *)&v2->f0x130_64, v3);
        v2->f0x170_16 = 0;
        v3->f0xbc_16 = 0xffff;
        v2->f0x130_64 = (uint64_t)&g_142053120;
        v2->f0x168_64 = (uint64_t)&g_142053210;
        v2->f0x178_64 = (uint64_t)&g_1420532c0;
        v5 = (void *)v2 + 304;
    }
    v6 = (struct class_142051eb8 *)this->f0x48_64;
    v7 = *(uint8_t *)&g_1423a5ef0;
    if (v6->f0xf8_64 == 0 || v7 == 0) {
        v8 = v6->f0x1a8_64;
    } else {
        v9 = v6->f0xf8_64 - 1;
        v8 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v6->f0x110_64 + (v9 >> 6 << 3)) + (uint64_t)((uint32_t)v9 & 0x3f) * 136 + 40) + 48);
    }
    if (v7 != 0) {
        v5->f0x28_64 = v8;
    }
    v10 = (struct class_142052d08 *)this->f0x158_64;
    v11 = (struct s_141628bc0_34 *)sub_14163e440((void *)this + 136);
    v12 = (struct s_141628bc0_34 *)this->f0x90_64;
    if (v12 != NULL) {
        v11->f0x0_64 = v12->f0x0_64;
        *(ptr_u *)this->f0x90_64 = v11;
    } else {
        v11->f0x0_64 = this->f0x88_64;
        this->f0x88_64 = (uint64_t)v11;
    }
    this->f0x90_64 = (uint64_t)v11;
    if (v11->f0x0_64 == 0) {
        this->f0x98_64 = (uint64_t)v11;
    }
    this->f0x130_32 = this->f0x130_32 + 1;
    v11->f0x8_32 = 1;
    if (v10 != NULL) {
        v10->f0x8_32 = v10->f0x8_32 + 1;
    }
    v13 = (struct class_142052d08 *)v11->f0x10_64;
    if (v13 != NULL) {
        sub_14135f720(v13);
    }
    v11->f0x10_64 = (uint64_t)v10;
    v11->f0x20_64 = 1;
    v11->f0x28_32 = 0;
    v11->f0x2c_8 = 0;
    v11->f0x30_32 = 0xff00;
    v11->f0x58_64 = 0;
    v14 = (struct s_141628bc0_35 *)v11->f0x18_64;
    if (v14 != NULL) {
        if (((uint8_t)(uint64_t)v14 & 1) == 0) {
            v15 = v14->f0x20_32;
            if ((v15 & 0x3fffff) != 0) {
                v14->f0x20_32 = v15 - 1;
                sub_141543270(v14);
            }
        } else {
            v11->f0x18_64 = (uint64_t)v14 - 1;
        }
        v11->f0x18_64 = 0;
    }
    v16 = v11->f0x38_32;
    if ((uint8_t)(v16 & 0x1f) >= 10) {
        if (((uint8_t)(v16 >> 9) & 1) == 0) {
            sub_141650390((void *)v11 + 56);
        } else {
            v17 = (void *)v11->f0x40_64;
            v18 = *(uint32_u *)v17;
            *(uint32_u *)v17 = v18 - 1;
            if (v18 == 1) {
                v19 = *(ptr_u *)&g_14251f348;
                VCALL(v19, 12)(v19, v17) /* likely */;
            }
            v11->f0x38_32 = v11->f0x38_32 & 0xfffffde0;
            v11->f0x40_64 = 0;
            v11->f0x48_64 = 0;
            v11->f0x50_64 = 0;
        }
    }
    v11->f0x38_32 = v11->f0x38_32 & 0xffffffe0;
    v20 = (struct s_14135f700_0 *)v11->f0x60_64;
    if (v20 != NULL) {
        sub_14135f700(v20);
    }
    v11->f0x60_64 = 0;
    return v5;
}

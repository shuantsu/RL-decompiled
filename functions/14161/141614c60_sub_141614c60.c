/* sub_141614c60 @ 0x141614c60
 * 189 bytes, 1 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141614cfb (indirect)
 *   0x141614d0a memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141614c60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051ec8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64 */

struct s_141614c60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_4413 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614c60_0) == 132, "");

struct s_141614c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141614c60_33 * */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614c60_32) == 52, "");

struct s_141614c60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_141614c60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614c60_33) == 152, "");

struct s_141614c60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint64_t f0x158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614c60_34) == 352, "");

struct s_141614c60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614c60_35) == 36, "");

// 0x141614c60 sub_141614c60 (189 bytes)
// likely: the result (heuristic)
struct s_141614c60_0 *sub_141614c60(struct s_141614c60_0 *a1, struct class_142051ec8 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v7, v8;
    struct s_141614c60_32 *v4;
    void *v5;
    uint32_t v6;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = a3;
    a1->f0x10_64 = a3;
    v1 = a2->f0x18_64;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = v1;
    v2 = a2->f0x18_64;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = v2;
    v3 = a2->f0x18_64;
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 0;
    a1->f0x68_64 = 0;
    a1->f0x70_64 = v3;
    v4 = (struct s_141614c60_32 *)a2->f0x20_64;
    v5 = (void *)a2->f0x18_64;
    shadow_0 = 341;
    v6 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v4->f0x28_64 + 144) + 344) + ((int64_t)(int32_t)v4->f0x30_32 << 3)) + 32);
    a1->f0x80_32 = v6;
    v7 = (uint64_t)(v6 + 7) >> 3;
    v8 = VCALL(v5, 10)(v5, v7, &shadow_0) /* likely */;
    a1->f0x78_64 = v8;
    memset(v8, 0, v7) /* likely */;
    return a1;
}

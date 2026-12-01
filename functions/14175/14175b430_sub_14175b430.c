/* sub_14175b430 @ 0x14175b430
 * 525 bytes, 4 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb501, unwind sub_1419fb51e, unwind sub_1419fb52a
 * calls:
 *   0x14175b466 (indirect)
 *   0x14175b48c sub_1417602c0
 *   0x14175b4a0 sub_1417601c0
 *   0x14175b4b4 sub_141760240
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_14175b430(i64 a0@rcx (unused, likely), i64 a1@rdx (unused, likely), i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14175b430_16 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14175b430_32 * */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* struct s_14175b430_33 * */
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64; /* pointer */
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[8];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[8];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175b430_16) == 48, "");

struct s_14175b430_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175b430_32) == 48, "");

struct s_14175b430_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175b430_33) == 32, "");

// 0x14175b430 sub_14175b430 (525 bytes)
// likely: the result; parameter a1, a2, a3, a4 (heuristic)
struct s_14175b430_16 *sub_14175b430(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    struct s_14175b430_16 *v2;
    struct s_14175b430_32 *v3, *v4, *v5, *v6;
    uint8_t local_34[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)&g_1425578d0;
    v2 = (struct s_14175b430_16 *)VCALL(v1, 2)(v1, 48, 261, a4, 0xfffffffffffffffe) /* likely */;
    *(ptr_u *)shadow_0 = v2;
    if (v2 != NULL) {
        v2->f0x8_64 = 0;
        v2->f0x0_64 = 0;
        sub_1417602c0(v2, 4);
        v2->f0x18_64 = 0;
        v2->f0x10_64 = 0;
        sub_1417601c0((void *)v2 + 16, 8);
        v2->f0x28_64 = 0;
        v2->f0x20_64 = 0;
        sub_141760240((void *)v2 + 32, 2);
        v2->f0x8_32 = 4;
        v2->f0x18_32 = 8;
        v2->f0x28_32 = 2;
    }
    v3 = (struct s_14175b430_32 *)v2->f0x0_64;
    v3->f0x0_64 = 0;
    v3->f0x8_32 = 0;
    v4 = (struct s_14175b430_32 *)v2->f0x0_64;
    v4->f0xc_64 = 0x3f800000;
    v4->f0x14_32 = 0;
    v5 = (struct s_14175b430_32 *)v2->f0x0_64;
    v5->f0x18_64 = 0x3f8000003f800000;
    v5->f0x20_32 = 0;
    v6 = (struct s_14175b430_32 *)v2->f0x0_64;
    v6->f0x24_64 = 0x3f80000000000000;
    v6->f0x2c_32 = 0;
    *(uint64_u *)local_34 = 0;
    *(uint32_u *)&local_34[8] = 0x3f800000;
    *(uint32_u *)&local_34[12] = 0;
    *(uint128_u *)v2->f0x20_64 = *(uint128_u *)local_34;
    *(uint64_u *)local_34 = 0;
    *(uint32_u *)&local_34[8] = 0xbf800000;
    *(uint32_u *)&local_34[12] = 0;
    *(uint128_u *)(v2->f0x20_64 + 16) = *(uint128_u *)local_34;
    *(uint32_u *)shadow_0 = 7;
    *(uint32_u *)v2->f0x10_64 = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = 0x10006;
    *(uint32_u *)(v2->f0x10_64 + 4) = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = 0x20005;
    *(uint32_u *)(v2->f0x10_64 + 8) = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = 0x30004;
    *(uint32_u *)(v2->f0x10_64 + 12) = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = 0x1000003;
    *(uint32_u *)(v2->f0x10_64 + 16) = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = 0x1030002;
    *(uint32_u *)(v2->f0x10_64 + 20) = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = 0x1020001;
    *(uint32_u *)(v2->f0x10_64 + 24) = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = 0x1010000;
    *(uint32_u *)(v2->f0x10_64 + 28) = *(uint32_u *)shadow_0;
    return v2;
}

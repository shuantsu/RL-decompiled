/* sub_141968410 @ 0x141968410
 * 324 bytes, 5 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419684e3 (indirect)
 *   0x141968529 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141968410(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141968410_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_141968410_0 * */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[40];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[8];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[1];
    uint16_t f0xbd_16;
    uint8_t _pad_0xbf[5];
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64; /* pointer */
    uint64_t f0xd8_64; /* pointer */
    uint64_t f0xe0_64;
    uint64_t f0xe8_64; /* pointer */
    uint64_t f0xf0_64; /* pointer */
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141968410_0) == 256, "");

struct s_141968410_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141968410_1) == 120, "");

// 0x141968410 sub_141968410 (324 bytes)
// likely: that there is no result (heuristic)
void sub_141968410(struct s_141968410_0 *a1, struct s_141968410_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;
    void *v8;

    if ((uint64_t)a1 != 0xffffffffffffff30) {
        a1->f0xd0_64 = (uint64_t)&a1->f0xd0_64;
        a1->f0xd8_64 = (uint64_t)&a1->f0xd0_64;
        a1->f0xe0_64 = 0;
    }
    if ((uint64_t)a1 != 0xffffffffffffff18) {
        a1->f0xe8_64 = (uint64_t)&a1->f0xe8_64;
        a1->f0xf0_64 = (uint64_t)&a1->f0xe8_64;
        a1->f0xf8_64 = 0;
    }
    v1 = a2->f0x48_32;
    v2 = a2->f0x4c_32;
    *(uint128_u *)((void *)a1 + 56) = *(uint128_u *)((void *)a2 + 56);
    a1->f0x48_32 = v1;
    a1->f0x4c_32 = v2;
    v3 = a2->f0x30_32;
    v4 = a2->f0x34_32;
    *(uint128_u *)((void *)a1 + 80) = *(uint128_u *)((void *)a2 + 32);
    a1->f0x60_32 = v3;
    a1->f0x64_32 = v4;
    v5 = a2->f0x14_32;
    v6 = a2->f0x18_32;
    v7 = a2->f0x1c_32;
    *(uint128_u *)((void *)a1 + 128) = *(uint128_u *)((void *)a2 + 4);
    a1->f0x90_32 = v5;
    a1->f0x94_32 = v6;
    a1->f0x98_32 = v7;
    a1->f0x9c_32 = a2->f0x68_32;
    a1->f0xa0_32 = a2->f0x6c_32;
    VCALL(a1, 9)(a1, a2->f0x60_32, a2->f0x64_32) /* likely */;
    a1->f0xac_32 = a2->f0x5c_32;
    a1->f0xb0_32 = a2->f0x50_32;
    a1->f0xb4_32 = a2->f0x54_32;
    a1->f0xb8_32 = a2->f0x58_32;
    a1->f0xc4_32 = a2->f0x70_32;
    a1->f0xc8_32 = a2->f0x74_32;
    v8 = (void *)a1->f0x0_64;
    a1->f0xbd_16 = 0;
    VTCALL(v8, 15)(a1) /* likely */;
    a1->f0x18_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x20_64 = (uint64_t)a1;
    a1->f0x28_32 = 1;
    return;
}

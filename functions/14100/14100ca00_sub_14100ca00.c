/* sub_14100ca00 @ 0x14100ca00
 * 536 bytes, 7 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100caa4 (indirect)
 *   0x14100cb19 (indirect)
 *   0x14100cba1 sub_141048510
 *   0x14100cbad sub_141060990
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14100ca00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100ca00_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[64];
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint32_t f0x78_32;
            uint8_t f0x7c_8;
            uint8_t _pad_0x7d[3];
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
            uint8_t f0xa8_8;
            uint8_t _pad_0xa9[7];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[44];
            uint64_t f0xe0_64;
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[4];
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint8_t f0x100_8;
            uint8_t _pad_0x101[1];
            uint8_t f0x102_8;
            uint8_t _pad_0x103[1];
            uint32_t f0x104_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100ca00_1) == 264, "");

struct s_14100ca00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t f0x7c_8;
    uint8_t _pad_0x7d[3];
    uint64_t f0x80_64; /* pointer */
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64; /* pointer */
    uint64_t f0xa0_64;
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[7];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[44];
    uint64_t f0xe0_64;
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint8_t f0x100_8;
    uint8_t _pad_0x101[1];
    uint8_t f0x102_8;
    uint8_t _pad_0x103[1];
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100ca00_0) == 264, "");

// 0x14100ca00 sub_14100ca00 (536 bytes)
// likely: that there is no result (heuristic)
void sub_14100ca00(struct s_14100ca00_0 *a1, struct s_14100ca00_1 *a2)
{
    uint64_t v1, v4;
    void *v2, *v3, *v5;
    uint8_t v6;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x18_64 = a2->f0x18_64;
    a2->f0x18_64 = 0;
    a1->f0x20_64 = a2->f0x20_64;
    *(uint128_u *)((void *)a1 + 40) = *(uint128_u *)((void *)a2 + 40);
    *(uint128_u *)((void *)a1 + 56) = *(uint128_u *)((void *)a2 + 56);
    *(uint128_u *)((void *)a1 + 72) = *(uint128_u *)((void *)a2 + 72);
    *(uint128_u *)((void *)a1 + 88) = *(uint128_u *)((void *)a2 + 88);
    a1->f0x68_64 = a2->f0x68_64;
    a1->f0x70_64 = a2->f0x70_64;
    a1->f0x78_32 = a2->f0x78_32;
    a1->f0x7c_8 = a2->f0x7c_8;
    v1 = a1->f0x88_64;
    if (v1 == 0) {
        v2 = (void *)a1 + 148;
    } else {
        v3 = (void *)a1->f0x80_64;
        a1->f0x90_32 = 0;
        VCALL(v3, 2)(v3, v1) /* likely */;
        a1->f0x88_64 = 0;
        a1->f0x94_32 = 0;
        v2 = (void *)a1 + 148;
    }
    a1->f0x88_64 = a2->f0x88_64;
    a1->f0x80_64 = a2->f0x80_64;
    a1->f0x90_32 = a2->f0x90_32;
    *(uint32_u *)v2 = a2->f0x94_32;
    a2->f0x88_64 = 0;
    a2->f0x90_64 = 0;
    v4 = a1->f0xa0_64;
    if (v4 != 0) {
        if (a1->f0xa8_8 != 0) {
            v5 = (void *)a1->f0x98_64;
            VCALL(v5, 2)(v5, v4) /* likely */;
            a1->f0xa8_8 = 0;
        }
    }
    a1->f0xa0_64 = 0;
    a1->f0xa0_64 = a2->f0xa0_64;
    a1->f0x98_64 = a2->f0x98_64;
    v6 = a2->f0xa8_8;
    a2->f0xa0_64 = 0;
    a1->f0xa8_8 = v6;
    a2->f0xa8_8 = 0;
    a1->f0xb0_32 = a2->f0xb0_32;
    a1->f0x104_32 = a2->f0x104_32;
    a1->f0x100_8 = a2->f0x100_8;
    a1->f0x102_8 = a2->f0x102_8;
    sub_141048510((void *)a1 + 184, (void *)a2 + 184);
    sub_141060990((void *)a1 + 224);
    a1->f0xe0_64 = a2->f0xe0_64;
    a1->f0xe8_32 = a2->f0xe8_32;
    a1->f0xf0_64 = a2->f0xf0_64;
    a1->f0xf8_64 = a2->f0xf8_64;
    a2->f0xe0_64 = 0;
    a2->f0xe8_32 = 0;
    a2->f0xf0_64 = 0;
    a2->f0xf8_64 = 0;
    return;
}

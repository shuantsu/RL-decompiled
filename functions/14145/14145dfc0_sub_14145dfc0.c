/* sub_14145dfc0 @ 0x14145dfc0
 * 317 bytes, 7 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145dff5 sub_14145e2a0
 *   0x14145e02d sub_141460830
 *   0x14145e038 sub_14145e2a0
 *   0x14145e04a sub_1413cdd60
 *   0x14145e059 (indirect)
 *   0x14145e067 (indirect)
 *   0x14145e07f (indirect)
 *   0x14145e08f (indirect)
 *   0x14145e0ae (indirect)
 *   0x14145e0c4 sub_14145e100
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14145dfc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141366470_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14145dfc0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[16];
    uint16_t f0x60_16;
    uint16_t f0x62_16;
    uint8_t f0x64_8;
    uint8_t f0x65_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145dfc0_2) == 102, "");

struct s_14145ee70_1; /* likely: accessed elsewhere (types.h) */

struct s_14145dfc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145dfc0_0) == 42, "");

struct s_14145dfc0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[56];
    uint16_t f0x68_16;
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145dfc0_3) == 108, "");

struct s_14145dfc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14145dfc0_32) == 48, "");

// 0x14145dfc0 sub_14145dfc0 (317 bytes)
// likely: that there is no result (heuristic)
void sub_14145dfc0(struct s_14145dfc0_0 *a1, struct s_14145ee70_1 *a2, struct s_14145dfc0_2 *a3, struct s_14145dfc0_3 *a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = a5;
    v2 = a3->f0x4c_32;
    v3 = a1->f0x8_64;
    v4 = sub_14145e2a0(a1, v2);
    a1->f0x20_64 = 0;
    if ((v1 & 1) != 0 && v4 < v3 && *(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + (v4 << 4)) + 44) == v2) {
        sub_141460830(a1, a2, v4);
        v4 = sub_14145e2a0(a1, v2);
    }
    a4->f0x2c_32 = v2;
    sub_1413cdd60(a4, a3);
    VCALL(a4, 3)(a4, (void *)a3 + 32) /* likely */;
    VCALL(a4, 18)(a4, a3->f0x48_32) /* likely */;
    a4->f0x68_16 = a3->f0x60_16;
    VCALL(a4, 16)(a4, a3->f0x64_8) /* likely */;
    VCALL(a4, 56)(a4, a3->f0x40_64) /* likely */;
    if (((uint8_t)(a3->f0x62_16 >> 9) & 1) != 0) {
        VCALL(a4, 58)(a4, a3->f0x65_8 != 0) /* likely */;
    }
    a1->f0x28_16 = a1->f0x28_16 + 1;
    sub_14145e100(a1, a2, v4, a4);
    a4->f0x6a_16 = a4->f0x6a_16 & 0xefef;
    VCALL(a4, 74)(a4) /* likely */; return;
}

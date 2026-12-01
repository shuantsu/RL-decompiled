/* sub_1413683c0 @ 0x1413683c0
 * 110 bytes, 3 blocks, 24 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413683c0(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413683c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1413683c0_32 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_1413683c0_33 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413683c0_0) == 40, "");

struct s_1413683c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413683c0_32) == 16, "");

struct s_1413683c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413683c0_33) == 16, "");

// 0x1413683c0 sub_1413683c0 (110 bytes)
// likely: the result (heuristic)
uint64_t sub_1413683c0(struct s_1413683c0_0 *a1)
{
    void *v1;

    *(uint64_u *)(a1->f0x0_64 + 8) = a1->f0x8_64;
    *(uint64_u *)a1->f0x8_64 = a1->f0x0_64;
    a1->f0x0_64 = 0xffffffffffffffff;
    a1->f0x8_64 = 0xffffffffffffffff;
    if (a1->f0x20_64 != 0) {
        *(uint64_u *)(a1->f0x10_64 + 8) = a1->f0x18_64;
        *(uint64_u *)a1->f0x18_64 = a1->f0x10_64;
        a1->f0x10_64 = 0xffffffffffffffff;
        a1->f0x18_64 = 0xffffffffffffffff;
        a1->f0x20_64 = 0;
    }
    v1 = *(ptr_u *)&g_14251f348;
    return VCALL(v1, 12)(v1, a1) /* likely */;
}

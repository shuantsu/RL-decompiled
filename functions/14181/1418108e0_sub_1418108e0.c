/* sub_1418108e0 @ 0x1418108e0
 * 73 bytes, 6 blocks, 23 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1418108e0(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418108e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[100];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418108e0_0) == 120, "");

struct s_1418108e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64; /* struct s_1418108e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418108e0_32) == 64, "");

struct s_1418108e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418108e0_33) == 56, "");

// 0x1418108e0 sub_1418108e0 (73 bytes)
// likely: the result (heuristic)
uint64_t sub_1418108e0(struct s_1418108e0_0 *a1)
{
    void *v1, *v6;
    int64_t v2;
    uint64_t v3;
    struct s_1418108e0_32 *v4;
    uint32_t v5;

    a1->f0x74_32 = 0;
    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_64 - (uint64_t)v1;
    if ((uint32_t)((uint64_t)v2 >> 3) == 0) {
        return 0;
    }
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v1 + (v3 << 3));
        if (v4->f0x20_32 == 0) break;
        v5 = (uint32_t)v3 + 1;
        if (v5 >= (uint32_t)((uint64_t)v2 >> 3)) {
            return 0;
        }
        v3 = v5;
    }
    v6 = *(ptr_u *)(v4->f0x38_64 + 48);
    a1->f0x74_32 = v3;
    return VCALL(v6, 32)(v6, v2 >> 3, v1, a1) /* likely */;
}

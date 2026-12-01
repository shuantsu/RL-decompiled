/* sub_141810930 @ 0x141810930
 * 73 bytes, 6 blocks, 23 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141810930(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141810930_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[100];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810930_0) == 120, "");

struct s_141810930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64; /* struct s_141810930_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810930_32) == 64, "");

struct s_141810930_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141810930_33) == 56, "");

// 0x141810930 sub_141810930 (73 bytes)
// likely: the result (heuristic)
uint64_t sub_141810930(struct s_141810930_0 *a1)
{
    void *v1, *v7;
    int64_t v2;
    uint32_t v3, v6;
    uint64_t v4;
    struct s_141810930_32 *v5;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_64 - (uint64_t)v1;
    v3 = a1->f0x74_32 + 1;
    if (v3 >= (uint32_t)((uint64_t)v2 >> 3)) {
        return 0;
    }
    v4 = v3;
    for (;;) {
        v5 = *(ptr_u *)(v1 + (v4 << 3));
        if (v5->f0x20_32 == 0) break;
        v6 = (uint32_t)v4 + 1;
        if (v6 >= (uint32_t)((uint64_t)v2 >> 3)) {
            return 0;
        }
        v4 = v6;
    }
    v7 = *(ptr_u *)(v5->f0x38_64 + 48);
    a1->f0x74_32 = v4;
    return VCALL(v7, 32)(v7, v2 >> 3, v1, a1) /* likely */;
}

/* sub_1418c7720 @ 0x1418c7720
 * 82 bytes, 1 blocks, 18 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   class_142080c78::vf1_off16
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1418c7720(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c7720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7720_0) == 48, "");

struct s_1418c7720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_1418c7720_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7720_32) == 1224, "");

struct s_1418c7720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4032];
    uint32_t f0xfc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7720_33) == 4036, "");

struct s_1418c7720_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_1418c7720_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7720_34) == 1224, "");

struct s_1418c7720_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7720_35) == 28, "");

// 0x1418c7720 sub_1418c7720 (82 bytes)
// likely: that there is no result (heuristic)
void sub_1418c7720(struct s_1418c7720_0 *a1)
{
    void *v1, *v3;
    uint64_t v2, v4;

    v1 = (void *)a1->f0x28_64;
    v2 = *(uint64_u *)(*(uint64_u *)(v1 == NULL ? 384 : (uint64_t)v1 + 376) + 1216) + 4032;
    *(uint32_u *)v2 = *(uint32_u *)v2 - 1;
    v3 = (void *)a1->f0x28_64;
    v4 = *(uint64_u *)(*(uint64_u *)(v3 == NULL ? 384 : (uint64_t)v3 + 376) + 1216) + 24;
    *(uint32_u *)v4 = *(uint32_u *)v4 - 1;
    class_142080c78__vf1_off16((struct class_142080c40 *)a1); return;
}

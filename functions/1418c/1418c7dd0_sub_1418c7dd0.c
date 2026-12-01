/* sub_1418c7dd0 @ 0x1418c7dd0
 * 49 bytes, 1 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   class_142080c78::vf1_off16
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1418c7dd0(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c7dd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1418c7dd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7dd0_0) == 48, "");

struct s_1418c7dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1418c7dd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7dd0_32) == 72, "");

struct s_1418c7dd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1418c7dd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7dd0_33) == 128, "");

struct s_1418c7dd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_1418c7dd0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7dd0_34) == 1224, "");

struct s_1418c7dd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7dd0_35) == 52, "");

// 0x1418c7dd0 sub_1418c7dd0 (49 bytes)
// likely: that there is no result (heuristic)
void sub_1418c7dd0(struct s_1418c7dd0_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 64) + 120) + 1216) + 24;
    *(uint32_u *)v1 = *(uint32_u *)v1 - 1;
    v2 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 64) + 120) + 1216) + 48;
    *(uint32_u *)v2 = *(uint32_u *)v2 - 1;
    class_142080c78__vf1_off16((struct class_142080c40 *)a1); return;
}

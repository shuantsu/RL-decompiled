/* sub_1418c7d60 @ 0x1418c7d60
 * 104 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c7d69 class_142080c78::vf0_off16
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418c7d60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c7d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1418c7d60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7d60_0) == 48, "");

struct s_1418c7d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1418c7d60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7d60_32) == 72, "");

struct s_1418c7d60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1418c7d60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7d60_33) == 128, "");

struct s_1418c7d60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_1418c7d60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7d60_34) == 1224, "");

struct s_1418c7d60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7d60_35) == 56, "");

// 0x1418c7d60 sub_1418c7d60 (104 bytes)
// likely: that there is no result (heuristic)
void sub_1418c7d60(struct s_1418c7d60_0 *a1)
{
    uint64_t v1, v2, v4, v5, v6, v8;
    int32_t v3, v7;

    class_142080c78__vf0_off16((struct class_142080c40 *)a1);
    v1 = *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 64) + 120) + 1216;
    v2 = *(uint64_u *)v1 + 24;
    *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    v3 = *(uint32_u *)v2;
    v4 = *(uint64_u *)v1 + 28;
    *(uint32_u *)v4 = v3 < *(int32_u *)v4 ? *(uint32_u *)v4 : (uint32_t)v3;
    v5 = *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 64) + 120) + 1216;
    v6 = *(uint64_u *)v5 + 48;
    *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
    v7 = *(uint32_u *)v6;
    v8 = *(uint64_u *)v5 + 52;
    *(uint32_u *)v8 = v7 < *(int32_u *)v8 ? *(uint32_u *)v8 : (uint32_t)v7;
    return;
}

/* sub_1418c7680 @ 0x1418c7680
 * 147 bytes, 1 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c7689 class_142080c78::vf0_off16
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418c7680(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c7680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[28];
    uint64_t f0x4c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7680_0) == 84, "");

struct s_1418c7680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_1418c7680_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7680_32) == 1224, "");

struct s_1418c7680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7680_33) == 32, "");

struct s_1418c7680_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_1418c7680_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7680_34) == 1224, "");

struct s_1418c7680_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4032];
    uint32_t f0xfc0_32;
    uint32_t f0xfc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7680_35) == 4040, "");

// 0x1418c7680 sub_1418c7680 (147 bytes)
// likely: that there is no result (heuristic)
void sub_1418c7680(struct s_1418c7680_0 *a1)
{
    void *v1, *v6;
    uint64_t v2, v3, v5, v7, v8, v10;
    int32_t v4, v9, v11;

    class_142080c78__vf0_off16((struct class_142080c40 *)a1);
    v1 = (void *)a1->f0x28_64;
    v2 = *(uint64_u *)(v1 == NULL ? 384 : (uint64_t)v1 + 376) + 1216;
    v3 = *(uint64_u *)v2 + 24;
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    v4 = *(uint32_u *)v3;
    v5 = *(uint64_u *)v2 + 28;
    *(uint32_u *)v5 = v4 < *(int32_u *)v5 ? *(uint32_u *)v5 : (uint32_t)v4;
    a1->f0x4c_64 = 0;
    v6 = (void *)a1->f0x28_64;
    v7 = *(uint64_u *)(v6 == NULL ? 384 : (uint64_t)v6 + 376) + 1216;
    v8 = *(uint64_u *)v7 + 4032;
    *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
    v9 = *(uint32_u *)v8;
    v10 = *(uint64_u *)v7 + 4036;
    v11 = *(uint32_u *)v10;
    *(uint32_u *)v10 = v9 < v11 ? v11 : v9;
    return;
}

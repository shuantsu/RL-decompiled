/* sub_1418c7bd0 @ 0x1418c7bd0
 * 152 bytes, 3 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c7bfb sub_141862ff0
 *   0x1418c7c40 sub_1418630c0
 *   0x1418c7c4e sub_141863480
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418c7bd0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418c7aa0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1418c7bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1418c7bd0_32 * */
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7bd0_0) == 84, "");

struct s_1418c7bd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[180];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7bd0_1) == 428, "");

struct s_1418c7bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1418c7bd0_33 * */
    uint8_t _pad_0x48[28];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7bd0_32) == 104, "");

struct s_1418c7bd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1418c7bd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7bd0_33) == 128, "");

struct s_1418c7bd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1488];
    uint64_t f0x5d0_64; /* struct s_1418c7bd0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7bd0_34) == 1496, "");

struct s_1418c7bd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7bd0_35) == 340, "");

// 0x1418c7bd0 sub_1418c7bd0 (152 bytes)
// likely: that there is no result (heuristic)
void sub_1418c7bd0(struct s_1418c7bd0_0 *a1, struct s_1418c7bd0_1 *a2)
{
    struct s_1418c7bd0_32 *v1;
    struct s_1418c7bd0_34 *v2;
    uint32_t v3;
    uint64_t v4;
    uint32_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    v1 = (struct s_1418c7bd0_32 *)a1->f0x38_64;
    v2 = *(ptr_u *)(v1->f0x40_64 + 120);
    sub_141862ff0(&local_28);
    local_28 = 2;
    local_18 = v1->f0x64_32;
    local_14 = a2->f0xf0_32;
    v3 = (a2->f0x1a8_32 >> 8) & 1;
    local_20 = (uint64_t)a1;
    local_10 = v3;
    v4 = sub_1418630c0(*(uint32_u *)(v2->f0x5d0_64 + 336), &local_28);
    a1->f0x50_32 = v4;
    if ((uint32_t)v4 != 0) {
        sub_141863480((uint32_t)v4);
    }
    return;
}

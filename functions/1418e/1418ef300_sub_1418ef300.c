/* sub_1418ef300 @ 0x1418ef300
 * 245 bytes, 1 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ef326 sub_14177ad10
 *   0x1418ef33b sub_14177ace0
 *   0x1418ef35d sub_141771df0
 *   0x1418ef372 sub_14177ace0
 *   0x1418ef395 sub_14177ace0
 *   0x1418ef3aa sub_141771df0
 *   0x1418ef3ca sub_14177ad10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418ef300(i64 a0@rcx, v128 a1@xmm1)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {r9, r10, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14176b480_0 (likely: the first parameter of 71 functions, structs.tsv)
 */
struct s_1418ef300_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ef300_0) == 24, "");

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418ef300_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ef300_32) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_1418ef300_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ef300_33) == 12, "");

struct s_141771df0_2; /* likely: accessed elsewhere (types.h) */

struct s_1418ef300_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ef300_34) == 12, "");

struct s_1418ef300_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418ef300_35) == 12, "");

// 0x1418ef300 sub_1418ef300 (245 bytes)
// likely: that there is no result (heuristic)
void sub_1418ef300(struct s_1418ef300_0 *a1, uint128_t a2)
{
    struct s_1418ef300_32 *v1;
    uint32_t v2, v4;
    struct s_1418ef300_33 *v3;
    struct s_141771df0_2 *v5;
    struct s_1418ef300_34 *v6;
    struct s_1418ef300_35 *v7;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_38[12];
    uint8_t local_2c[20];

    v1 = (struct s_1418ef300_32 *)sub_14177ace0(sub_14177ad10((void *)a1 + 12, &local_48, a1), local_38, 0.5f);
    v2 = v1->f0x8_32;
    local_58 = v1->f0x0_64;
    local_50 = v2;
    v3 = (struct s_1418ef300_33 *)sub_14177ace0(sub_141771df0((void *)a1 + 12, local_38, a1), local_2c, 0.5f);
    v4 = v3->f0x8_32;
    local_48 = v3->f0x0_64;
    local_40 = v4;
    v5 = (struct s_141771df0_2 *)sub_14177ace0(&local_48, local_2c, a2);
    v6 = (struct s_1418ef300_34 *)sub_141771df0(&local_58, local_38, v5);
    a1->f0x0_64 = v6->f0x0_64;
    a1->f0x8_32 = v6->f0x8_32;
    v7 = (struct s_1418ef300_35 *)sub_14177ad10(&local_58, local_38, v5);
    a1->f0xc_64 = v7->f0x0_64;
    a1->f0x14_32 = v7->f0x8_32;
    return;
}

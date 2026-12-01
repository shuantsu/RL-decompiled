/* sub_1418bac80 @ 0x1418bac80
 * 182 bytes, 1 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418bac98 sub_1417bd820
 *   0x1418bad0e sub_1417bd820
 *   0x1418bad21 sub_1418baa70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418bac80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418baa70_3; /* likely: accessed elsewhere (types.h) */

struct s_1418bac80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_1418bac80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bac80_1) == 480, "");

struct s_1418bac80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bac80_0) == 492, "");

struct s_1418bac80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bac80_32) == 48, "");

struct s_1418bac80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1418006b0_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418bac80_33) == 88, "");

struct s_1418006b0_3; /* likely: accessed elsewhere (types.h) */

struct s_1418baa70_2; /* likely: accessed elsewhere (types.h) */

// 0x1418bac80 sub_1418bac80 (182 bytes)
// likely: that there is no result (heuristic)
void sub_1418bac80(struct s_1418bac80_0 *a1, struct s_1418bac80_1 *a2, uint64_t a3, struct s_1418baa70_3 *a4)
{
    struct s_1418bac80_32 *v1;
    uint32_t v2, v5, v7, v8;
    uint128_t v3, v4;
    struct s_1418bac80_33 *v6;
    struct s_1418006b0_3 *v9;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint128_t local_30;
    uint128_t local_20;
    uint32_t local_10;

    v1 = (struct s_1418bac80_32 *)sub_1417bd820(a1);
    v2 = v1->f0x28_32;
    local_48 = v1->f0x24_32;
    local_40 = v1->f0x2c_32;
    v3 = *(uint128_u *)v1;
    local_44 = v2;
    v4 = *(uint128_u *)((void *)v1 + 16);
    v5 = v1->f0x20_32;
    local_30 = v3;
    local_10 = v5;
    v6 = (struct s_1418bac80_33 *)a2->f0x1d8_64;
    local_3c = a1->f0x1e0_32;
    v7 = a1->f0x1e8_32;
    local_20 = v4;
    v8 = a1->f0x1e4_32;
    v9 = (struct s_1418006b0_3 *)v6->f0x50_64;
    local_34 = v7;
    local_38 = v8;
    sub_1418baa70(&local_48, v9, sub_1417bd820(a2), a4);
    return;
}

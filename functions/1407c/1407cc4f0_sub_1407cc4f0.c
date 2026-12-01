/* sub_1407cc4f0 @ 0x1407cc4f0
 * 360 bytes, 18 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407cc502 sub_1407d48c0
 *   0x1407cc50f sub_1407d48c0
 *   0x1407cc57a sub_1402d86e0
 *   0x1407cc5b7 sub_1407ea9f0
 *   0x1407cc5cb sub_1402d86e0
 *   0x1407cc5f5 sub_140516910
 *   0x1407cc5fe sub_1407d48c0
 *   0x1407cc60b sub_1407d2f40
 *   0x1407cc618 sub_1407d2f40
 *   0x1407cc630 sub_1407c3050
 * tail calls:
 *   sub_1407c3050
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1407cc4f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407cc4f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[28];
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[8];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[360];
    uint64_t f0x2c0_64; /* struct s_1407cc4f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cc4f0_0) == 712, "");

struct s_1407cc4f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cc4f0_32) == 936, "");

struct s_1407c3050_0; /* likely: accessed elsewhere (types.h) */

struct s_1407cc4f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cc4f0_33) == 28, "");

struct s_1407ea9f0_1; /* likely: accessed elsewhere (types.h) */

struct s_1407cc4f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cc4f0_34) == 56, "");

// 0x1407cc4f0 sub_1407cc4f0 (360 bytes)
// likely: the result (heuristic)
int32_t sub_1407cc4f0(struct s_1407cc4f0_0 *a1)
{
    struct s_1407c3050_0 *v1;
    int64_t v2;
    int32_t v3;
    struct s_1407cc4f0_34 *v4;
    uint64_t v5;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10[8];

    if (sub_1407d48c0(a1) != 0) {
        if (sub_1407d48c0(a1) != 0 && *(uint64_u *)(a1->f0x2c0_64 + 928) == (uint64_t)a1) {
            v1 = (void *)a1 + 288;
            v2 = a1->f0x128_32 - a1->f0x154_32;
            return sub_1407c3050(v1, v2);
        }
    }
    v1 = (void *)a1 + 288;
    local_48 = (uint64_t)v1;
    local_40 = 0;
    local_3c = 1;
    local_38 = (uint64_t)a1 + 304;
    local_30 = 0xffffffff;
    local_2c = 0;
    local_28 = 0;
    if (a1->f0x148_32 == 0) {
        v3 = 0;
    } else {
        sub_1402d86e0(&local_40);
        v3 = local_2c;
    }
    local_20 = (uint64_t)v1;
    local_18 = (uint64_t)v1;
    *(uint64_u *)local_10 = 0;
    for (;;) {
        if (v3 < 0) break;
        if (v3 >= *(int32_u *)(local_38 + 24)) break;
        sub_1407ea9f0(a1, *(uint64_u *)(*(uint64_u *)local_48 + (int64_t)v3 * 24 + 8));
        local_30 = local_30 & ~local_3c;
        sub_1402d86e0(&local_40);
        v3 = local_2c;
    }
    if (*(uint32_u *)local_10 != 0 && *(uint32_u *)&local_10[4] != 0) {
        v4 = (struct s_1407cc4f0_34 *)local_18;
        sub_140516910(v4, v4->f0x8_32 - v4->f0x34_32, 1);
    }
    if (sub_1407d48c0(a1) != 0) {
        if (sub_1407d2f40(a1) != 0) {
            v5 = sub_1407d2f40(a1);
            sub_1407c3050(v5 + 288, a1->f0x128_32 - a1->f0x154_32);
        }
    }
    v2 = a1->f0x128_32 - a1->f0x154_32;
    return sub_1407c3050(v1, v2);
}

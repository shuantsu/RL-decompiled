/* sub_1413c7cc0 @ 0x1413c7cc0
 * 323 bytes, 12 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c7d31 sub_1413797e0
 *   0x1413c7d75 sub_1413797e0
 *   0x1413c7d88 sub_1413791d0
 * tail calls:
 *   sub_1413791d0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413c7cc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c6f80_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1413c7cc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413c7cc0_34 * */
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7cc0_0) == 48, "");

struct s_1413c7cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7cc0_32) == 12, "");

struct s_1413c7cc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7cc0_33) == 12, "");

struct s_1413c7cc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413c7cc0_34 * */
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7cc0_34) == 48, "");

struct s_1413c7cc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7cc0_35) == 12, "");

struct s_1413c7cc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7cc0_36) == 12, "");

// 0x1413c7cc0 sub_1413c7cc0 (323 bytes)
// likely: the result (heuristic)
uint64_t sub_1413c7cc0(struct s_1413c7cc0_0 *a1, void *a2)
{
    uint64_t v1, v7;
    uint16_t v2, v8;
    uint8_t v3;
    uint32_t v4;
    struct s_1413c7cc0_33 *v5;
    struct s_1413c7cc0_34 *v6;

    v1 = (uint64_t)a1 & 0xfffffffffffff000;
    v2 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v1 + 32) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)a1 - v1 - 56) / 56) << 3) + 40) + 10) >> 9;
    v3 = ~(uint8_t)v2;
    v4 = (((uint32_t)(((uint64_t)v2 & 0xffffffffffffff00) | v3) & 1) << 13) | 1;
    v5 = (struct s_1413c7cc0_33 *)sub_1413797e0(a1, v4);
    *(uint128_u *)((void *)v5 + 16) = *(uint128_u *)a2;
    *(uint128_u *)((void *)v5 + 32) = *(uint128_u *)(a2 + 16);
    *(uint128_u *)((void *)v5 + 48) = *(uint128_u *)(a2 + 32);
    v5->f0xa_16 = v5->f0xa_16 | 0x200;
    if (!(v3 & 1)) {
        if (a1->f0x28_64 != 0) {
            return (uint64_t)v5;
        }
        return sub_1413791d0(a1);
    }
    v6 = (struct s_1413c7cc0_34 *)a1->f0x20_64;
    if (v6 == NULL) {
        if (a1->f0x28_64 != 0) {
            return (uint64_t)v5;
        }
        return sub_1413791d0(a1);
    }
    for (;;) {
        v5 = (struct s_1413c7cc0_33 *)sub_1413797e0(v6, v4);
        v5->f0xa_16 = v5->f0xa_16 | 0x4000;
        if (v6->f0x28_64 == 0) {
            v5 = (struct s_1413c7cc0_33 *)sub_1413791d0(v6);
        }
        v6 = (struct s_1413c7cc0_34 *)v6->f0x20_64;
        if (v6 == NULL) break;
        v7 = (uint64_t)v6 & 0xfffffffffffff000;
        v8 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v7 + 32) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)v6 - v7 - 56) / 56) << 3) + 40) + 10) >> 9;
        if (((uint8_t)v8 & 1) != 0) {
            v5 = (struct s_1413c7cc0_33 *)(uint64_t)v8;
            break;
        }
    }
    if (a1->f0x28_64 != 0) {
        return (uint64_t)v5;
    }
    return sub_1413791d0(a1);
}

/* sub_140fdce20 @ 0x140fdce20
 * 140 bytes, 13 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdce8f sub_140fad2e0
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * interface:
 *   signature: i32@rax sub_140fdce20(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm0, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdce20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdce20_0) == 52, "");

struct s_140fdce20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fdce20_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdce20_32) == 16, "");

struct s_140fdce20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fdce20_34 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_140fad2e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdce20_33) == 40, "");

struct s_140fdce20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdce20_34) == 128, "");

struct s_140fad2e0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fdce20 sub_140fdce20 (140 bytes)
// likely: the result (heuristic)
int32_t sub_140fdce20(struct s_140fdce20_0 *a1, uint64_t a2, uint128_t a3)
{
    uint32_t v1, v5;
    struct s_140fdce20_32 *v2;
    void *v3;
    struct s_140fdce20_34 *v4;
    struct s_140fad2e0_0 *v6;

    v1 = a1->f0x30_32;
    if (v1 == 0) {
        return 2;
    }
    v2 = *(ptr_u *)(a1->f0x28_64 + ((uint64_t)((uint32_t)a2 % v1) << 3));
    while (v2 != NULL) {
        if (v2->f0x8_64 == a2) {
            v3 = (void *)v2 + 16;
            goto L_b6;
        }
        v2 = (struct s_140fdce20_32 *)v2->f0x0_64;
    }
    v3 = NULL;
L_b6:
    if (v3 == NULL) {
        return 2;
    }
    v4 = *(ptr_u *)(*(uint64_u *)v3 + 8);
    if (v4 == NULL) {
        v5 = 2;
    } else {
        v4->f0x7c_32 = v4->f0x7c_32 | 1;
        v4->f0x78_32 = a3;
        v5 = 1;
    }
    v6 = *(ptr_u *)(*(uint64_u *)v3 + 32);
    if (v6 != NULL) {
        sub_140fad2e0(v6, a3);
        return 1;
    }
    return v5;
}

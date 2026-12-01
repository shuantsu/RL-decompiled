/* sub_140cfe790 @ 0x140cfe790
 * 258 bytes, 11 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f1b50
 * calls:
 *   0x140cfe7f6 sub_14038e7a0
 *   0x140cfe80b sub_141388b20
 *   0x140cfe835 sub_14038f780
 *   0x140cfe847 sub_140cfb8d0
 *   0x140cfe86a (indirect)
 *   0x140cfe87c __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140cfe790(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfe790_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cfe790_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfe790_1) == 32, "");

struct s_140cfe790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140cfe790_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfe790_0) == 104, "");

struct s_140cfe790_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfe790_2) == 12, "");

struct s_140cfe790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_141388b20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfe790_32) == 72, "");

struct s_141388b20_0; /* likely: accessed elsewhere (types.h) */

struct s_140cfe790_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfe790_33) == 136, "");

// 0x140cfe790 sub_140cfe790 (258 bytes)
// likely: the result (heuristic)
struct s_140cfe790_1 *sub_140cfe790(struct s_140cfe790_0 *a1, struct s_140cfe790_1 *a2, struct s_140cfe790_2 *a3)
{
    struct s_141388b20_0 *v1;
    void *v2, *v4, *v5;
    uint64_t v3;
    uint32_t local_e8;
    uint8_t local_e0[16];
    uint64_t local_d0;
    uint8_t local_c8[4];
    uint64_t local_c0;
    uint64_t local_b0;
    uint8_t local_a8[128];
    uint64_t local_28;

    local_b0 = (uint64_t)a2;
    local_e8 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 0;
    local_e8 = 1;
    local_d0 = 0;
    *(uint32_u *)local_c8 = 0;
    v1 = *(ptr_u *)(a1->f0x60_64 + 64);
    if (a3->f0x8_32 == 0) {
        v2 = (void *)&g_141a682c0;
    } else {
        v2 = (void *)a3->f0x0_64;
    }
    v3 = sub_141388b20(v1, local_e0, *(uint64_u *)(sub_14038e7a0(local_a8, v2) + 128)) /* likely */;
    v4 = (void *)local_28;
    if (v4 != NULL) {
        *(uint8_t *)v4 = 0;
        if (local_28 != (uint64_t)local_a8) {
            sub_14038f780();
        }
    }
    if ((uint8_t)v3 != 0) {
        sub_140cfb8d0(a2, local_e0);
    }
    if ((*(uint8_t *)local_c8 & 0x40) != 0) {
        v5 = (void *)local_d0;
        VCALL(v5, 2)(v5, local_e0, local_c0) /* likely */;
    }
    return a2;
}

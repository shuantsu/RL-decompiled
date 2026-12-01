/* sub_14187acc0 @ 0x14187acc0
 * 157 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14187acff sub_14187b5d0
 *   0x14187ad0e sub_1418f57a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14187acc0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14187acc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64; /* struct s_14187acc0_32 * */
    uint8_t _pad_0x188[92];
    uint32_t f0x1e4_32;
    uint64_t f0x1e8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187acc0_0) == 496, "");

struct s_14187b5d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14187acc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64; /* struct s_14187acc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187acc0_32) == 1224, "");

struct s_14187acc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5520];
    uint32_t f0x1590_32;
    uint8_t _pad_0x1594[20];
    uint32_t f0x15a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14187acc0_33) == 5548, "");

// 0x14187acc0 sub_14187acc0 (157 bytes)
// likely: the result (heuristic)
uint64_t sub_14187acc0(struct s_14187acc0_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v3, v5, v6;
    struct s_14187b5d0_0 *v4;

    v1 = (void *)a1->f0x1e8_64;
    v2 = (uint64_t)a2 * 24;
    v3 = (uint64_t)v1 + v2 + 21;
    if (*(uint8_t *)v3 == 0) {
        return (uint64_t)v1;
    }
    *(uint8_t *)v3 = 0;
    v4 = *(ptr_u *)(a1->f0x1e8_64 + v2 + 8);
    if (v4 != NULL) {
        sub_14187b5d0(v4);
    }
    sub_1418f57a0(*(uint32_u *)(a1->f0x1e8_64 + v2));
    *(uint32_u *)(v2 + a1->f0x1e8_64) = 0;
    v1 = (void *)a1->f0x180_64;
    v5 = *(uint64_u *)(v1 + 1216) + 5520;
    *(uint32_u *)v5 = *(uint32_u *)v5 - 1;
    if (a1->f0x1e4_32 == 2) {
        v1 = (void *)a1->f0x180_64;
        v6 = *(uint64_u *)(v1 + 1216) + 5544;
        *(uint32_u *)v6 = *(uint32_u *)v6 - 1;
    }
    return (uint64_t)v1;
}

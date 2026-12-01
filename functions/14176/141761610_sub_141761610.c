/* sub_141761610 @ 0x141761610
 * 139 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14176162d sub_141761cf0
 *   0x141761648 sub_141761cf0
 *   0x141761660 sub_1417628e0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141761610(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141761030_1 (likely: the first parameter of 26 functions, structs.tsv)
 */
struct s_141761610_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141761610_34 * */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761610_0) == 40, "");

struct s_141761610_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141761610_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761610_32) == 8, "");

struct s_141761610_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761610_33) == 16, "");

struct s_141761610_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141761610_34) == 12, "");

// 0x141761610 sub_141761610 (139 bytes)
// likely: the result (heuristic)
struct s_141761610_0 *sub_141761610(struct s_141761610_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    uint8_t v2;
    struct s_141761610_32 *v3;
    struct s_141761610_33 *v4;
    struct s_141761610_34 *v5;

    if (a2 == NULL) {
        return a1;
    }
    sub_141761cf0(a1);
    if (a3 == 0) {
        return a1;
    }
    v1 = a3;
    do {
        v2 = *(uint8_t *)a2;
        v3 = (struct s_141761610_32 *)sub_141761cf0(a1);
        v4 = (struct s_141761610_33 *)v3->f0x0_64;
        if (v4->f0x8_32 + 1 > v4->f0xc_32) {
            sub_1417628e0(v3, v4, 0);
        }
        v5 = (struct s_141761610_34 *)a1->f0x0_64;
        a1->f0x20_64 = v5->f0x8_32 + v5->f0x0_64;
        v5->f0x8_32 = v5->f0x8_32 + 1;
        *(uint8_t *)a1->f0x20_64 = v2;
        a2 = a2 + 1;
        v1 = v1 - 1;
    } while (v1 != 0);
    return a1;
}

/* sub_140434b30 @ 0x140434b30
 * 163 bytes, 3 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bf260
 * calls:
 *   0x140434b93 sub_14043a8f0
 *   0x140434ba7 sub_140a6f6b0
 *   0x140434bb4 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140434b30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140434b30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140434b30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[240];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint8_t _pad_0x110[80];
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint8_t _pad_0x170[88];
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[4];
    uint64_t f0x1d0_64; /* struct s_140a6f6b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140434b30_0) == 472, "");

struct s_140434b30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140434b30_1) == 16, "");

struct s_140a6f6b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140434b30 sub_140434b30 (163 bytes)
// likely: the result (heuristic)
struct s_140434b30_0 *sub_140434b30(struct s_140434b30_0 *a1, struct s_140434b30_1 *a2)
{
    struct s_140a6f6b0_0 *v1;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x100_64 = 0;
    a1->f0x108_64 = 0;
    a1->f0x160_64 = 0;
    a1->f0x168_64 = 0;
    a1->f0x1c8_32 = a1->f0x1c8_32 & 0xffffc000;
    a1->f0x1d0_64 = 0;
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    sub_14043a8f0((void *)a1 + 16, (void *)a2 + 16);
    v1 = (struct s_140a6f6b0_0 *)a1->f0x1d0_64;
    if (v1 != NULL) {
        sub_140a6f6b0(v1);
        sub_14038f780();
    }
    a1->f0x1d0_64 = 0;
    return a1;
}

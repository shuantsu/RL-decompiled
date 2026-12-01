/* sub_1417616b0 @ 0x1417616b0
 * 104 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417616f7 sub_141761f90
 *   0x141761705 sub_141761610
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417616b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141761030_1 (likely: the first parameter of 26 functions, structs.tsv)
 */
struct s_1417616b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1417616b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417616b0_1) == 16, "");

struct s_141761610_0; /* likely: accessed elsewhere (types.h) */

struct s_1417616b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1417616b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417616b0_32) == 24, "");

// 0x1417616b0 sub_1417616b0 (104 bytes)
// likely: the result (heuristic)
struct s_141761610_0 *sub_1417616b0(struct s_141761610_0 *a1, struct s_1417616b0_1 *a2)
{
    struct s_1417616b0_32 *v1, *v2, *v4;
    uint32_t v3, v5;

    if (a2 == NULL) {
        return a1;
    }
    v1 = (struct s_1417616b0_32 *)a2->f0x8_64;
    v2 = (struct s_1417616b0_32 *)v1->f0x10_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            v3 = v3 + v1->f0x8_32;
            v4 = (struct s_1417616b0_32 *)v2->f0x10_64;
            if (v4 != NULL) {
                v1 = v2;
                v2 = v4;
            } else {
                v1 = v2;
                break;
            }
        }
    }
    v5 = v3 + v1->f0x8_32;
    sub_141761610(a1, sub_141761f90(a2, 0), v5);
    return a1;
}

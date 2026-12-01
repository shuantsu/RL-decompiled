/* sub_141678f60 @ 0x141678f60
 * 123 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141678f81 (indirect)
 *   0x141678f99 sub_141613380
 *   0x141678fa4 sub_14165b0e0
 *   0x141678fb4 sub_1413c5580
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141678f60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141596410_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141678f60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141678f60_0) == 24, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141678f60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141678f60_32) == 28, "");

// 0x141678f60 sub_141678f60 (123 bytes)
// likely: the result; parameter a4 (heuristic)
void *sub_141678f60(struct s_141678f60_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    struct s_141613380_2 *v1;
    struct s_141678f60_32 *v2;
    uint32_t v3;
    uint8_t local_18[8];
    uint64_t local_10;

    if ((uint8_t)VCALL(a3, 12)(a3, a4, a5) /* likely */ != 0) {
        *(uint8_t *)a2 = 1;
        return a2;
    }
    v1 = (struct s_141613380_2 *)a1->f0x10_64;
    sub_14165b0e0(v1, sub_141613380(local_18, 1034, v1));
    v2 = (struct s_141678f60_32 *)local_10;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    *(uint8_t *)a2 = 0;
    return a2;
}

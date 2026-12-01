/* sub_1418c99a0 @ 0x1418c99a0
 * 132 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c99ef sub_14180a860
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418c99a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c99a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c99a0_0) == 128, "");

struct s_14180a490_0; /* likely: accessed elsewhere (types.h) */

struct s_1418c99a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1418c99a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c99a0_32) == 88, "");

// 0x1418c99a0 sub_1418c99a0 (132 bytes)
// likely: the result (heuristic)
uint64_t sub_1418c99a0(struct s_1418c99a0_0 *a1, struct s_14180a490_0 *a2)
{
    int64_t v1, v5;
    uint64_t v2;
    struct s_1418c99a0_32 *v3;
    uint32_t v4;

    v1 = a1->f0x78_64 - a1->f0x70_64;
    if ((uint32_t)((uint64_t)v1 >> 3) == 0) {
        return v1 >> 3;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x70_64 + (v2 << 3));
        if (v3 == NULL) goto continue_b5;
        do {
            sub_14180a860(a2, v3, 0xffff0000, 1);
            v3 = (struct s_1418c99a0_32 *)v3->f0x50_64;
        } while (v3 != NULL);
    continue_b5:
        v4 = (uint32_t)v2 + 1;
        v5 = a1->f0x78_64 - a1->f0x70_64;
        v2 = v4;
    } while (v4 < (uint32_t)((uint64_t)v5 >> 3));
    return v5 >> 3;
}

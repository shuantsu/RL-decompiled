/* sub_14121db60 @ 0x14121db60
 * 166 bytes, 13 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121db75 __chkstk
 *   0x14121dbac sub_141214310
 *   0x14121dbbe sub_141214310
 *   0x14121dbd0 sub_141213f20
 *   0x14121dbe1 sub_141214b40
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14121db60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337d40_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_14121db60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141214310_0 * */
    uint64_t f0x30_64; /* struct s_141214310_0 * */
    uint64_t f0x38_64; /* struct s_141213f20_0 * */
    uint8_t _pad_0x40[152];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121db60_0) == 220, "");

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

// 0x14121db60 sub_14121db60 (166 bytes)
// likely: the result (heuristic)
int32_t sub_14121db60(struct s_14121db60_0 *a1, struct s_141214310_0 *a2, struct s_141214310_0 *a3, struct s_141213f20_0 *a4)
{
    struct s_141214310_0 *v1;

    __chkstk();
    v1 = (struct s_141214310_0 *)a1->f0x28_64;
    if (v1 == NULL && a2 == NULL) {
        return 0;
    }
    if (a1->f0x30_64 == 0 && a3 == NULL) {
        return 0;
    }
    if (a2 != NULL) {
        sub_141214310(v1);
        a1->f0x28_64 = (uint64_t)a2;
    }
    if (a3 != NULL) {
        sub_141214310(a1->f0x30_64);
        a1->f0x30_64 = (uint64_t)a3;
    }
    if (a4 != NULL) {
        sub_141213f20(a1->f0x38_64);
        a1->f0x38_64 = (uint64_t)a4;
        sub_141214b40(a4, 4);
    }
    a1->f0xd8_32 = a1->f0xd8_32 + 1;
    return 1;
}

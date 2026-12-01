/* sub_14126f020 @ 0x14126f020
 * source (likely, from 3 reporter calls): crypto\bn\bn_ctx.c:178-310
 * 190 bytes, 12 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126f02f __chkstk
 *   0x14126f050 sub_1411e1720
 *   0x14126f07e sub_141213f20
 *   0x14126f0a8 sub_1411e1720
 *   0x14126f0ce sub_1411e1720
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f95ac0 "crypto\\bn\\bn_ctx.c"
 * interface:
 *   signature: void sub_14126f020(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14126efa0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14126f020_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14126f020_32 * */
    uint64_t f0x8_64; /* struct s_14126f020_32 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126f020_0) == 40, "");

struct s_14126f020_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[384];
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126f020_32) == 400, "");

// 0x14126f020 sub_14126f020 (190 bytes)
// likely: that there is no result (heuristic)
void sub_14126f020(struct s_14126f020_0 *a1)
{
    struct s_14126f020_32 *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return;
    }
    __chkstk();
    sub_1411e1720();
    a1->f0x20_64 = 0;
    v1 = (struct s_14126f020_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        sub_1411e1720();
        return;
    }
    do {
        v2 = 16;
        do {
            if (v1->f0x0_64 != 0) {
                sub_141213f20(v1);
            }
            v1 = (void *)v1 + 24;
            v2 = v2 - 1;
        } while (v2 != 0);
        a1->f0x8_64 = *(uint64_u *)(a1->f0x0_64 + 392);
        sub_1411e1720();
        v1 = (struct s_14126f020_32 *)a1->f0x8_64;
        a1->f0x0_64 = (uint64_t)v1;
    } while (v1 != NULL);
    sub_1411e1720();
    return;
}

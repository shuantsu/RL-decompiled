/* sub_141618f80 @ 0x141618f80
 * 162 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141618f9d sub_14162c330
 *   0x141618faf (indirect)
 *   0x141618fee (indirect)
 *   0x141619008 sub_141650390
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141618f80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141618f80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141618f80_0) == 296, "");

struct s_141650390_0; /* likely: accessed elsewhere (types.h) */

// 0x141618f80 sub_141618f80 (162 bytes)
// likely: that there is no result (heuristic)
void sub_141618f80(struct s_141618f80_0 *a1)
{
    void *v1, *v6, *v7, *v9;
    struct s_141650390_0 *v2, *v4;
    uint64_t v3;
    uint32_t v5, v8;

    sub_14162c330(a1->f0x118_64, a1->f0x120_64);
    v1 = *(ptr_u *)&g_14251f348;
    VCALL(v1, 12)(v1, a1->f0x118_64) /* likely */;
    v2 = (void *)a1 + 280;
    v3 = 8;
    do {
        v4 = (void *)v2 - 32;
        v5 = *(uint32_u *)v4;
        if ((uint8_t)(v5 & 0x1f) < 10) goto continue_b7;
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141650390(v4);
        } else {
            v6 = (void *)v2 - 24;
            v7 = *(ptr_u *)v6;
            v8 = *(uint32_u *)v7;
            *(uint32_u *)v7 = v8 - 1;
            if (v8 == 1) {
                v9 = *(ptr_u *)&g_14251f348;
                VCALL(v9, 12)(v9, v7) /* likely */;
            }
            *(uint32_u *)v4 = *(uint32_u *)v4 & 0xfffffde0;
            *(uint64_u *)v6 = 0;
            *(uint64_u *)((void *)v2 - 16) = 0;
            *(uint64_u *)((void *)v2 - 8) = 0;
        }
    continue_b7:
        v2 = v4;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}

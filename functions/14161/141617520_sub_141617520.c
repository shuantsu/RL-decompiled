/* sub_141617520 @ 0x141617520
 * 113 bytes, 9 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141617554 (indirect)
 *   0x141617572 sub_141650390
 *   0x141617581 sub_1413c5580
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141617520(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141611ee0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141617520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141617520_32 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617520_0) == 48, "");

struct s_141617520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617520_32) == 28, "");

// 0x141617520 sub_141617520 (113 bytes)
// likely: that there is no result (heuristic)
void sub_141617520(struct s_141617520_0 *a1)
{
    uint32_t v1, v3, v6;
    void *v2, *v4;
    struct s_141617520_32 *v5;

    v1 = a1->f0x10_32;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141650390((void *)a1 + 16);
        } else {
            v2 = (void *)a1->f0x18_64;
            v3 = *(uint32_u *)v2;
            *(uint32_u *)v2 = v3 - 1;
            if (v3 == 1) {
                v4 = *(ptr_u *)&g_14251f348;
                VCALL(v4, 12)(v4, v2) /* likely */;
            }
            a1->f0x10_32 = a1->f0x10_32 & 0xfffffde0;
            a1->f0x18_64 = 0;
            a1->f0x20_64 = 0;
            a1->f0x28_64 = 0;
        }
    }
    v5 = (struct s_141617520_32 *)a1->f0x8_64;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v5);
    }
    return;
}

/* sub_1413cd970 @ 0x1413cd970
 * 179 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cd9c4 sub_14145e270
 *   0x1413cd9d9 sub_14145f830
 * tail calls:
 *   sub_14145ee70
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413cd970(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_1413cd970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1413cd970_32 * */
    uint8_t _pad_0x40[40];
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cd970_0) == 106, "");

struct s_1413cd970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cd970_32) == 108, "");

// 0x1413cd970 sub_1413cd970 (179 bytes)
// likely: that there is no result (heuristic)
void sub_1413cd970(struct s_1413cd970_0 *a1)
{
    struct s_1413cd970_32 *v1, *v2;
    void *v3;
    uint64_t v4;

    if (a1->f0x68_16 == 0) {
        return;
    }
    v1 = (struct s_1413cd970_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        v2 = ((uint8_t)(v1->f0x6a_16 >> 9) & 1) != 0 ? v1 : NULL;
        if (v2 != NULL) {
            v3 = (void *)v2 + 216;
            v4 = sub_14145e270(v3, a1);
            sub_14145f830(v3, v2, v4);
            a1->f0x68_16 = 0;
            sub_14145ee70(v3, v2, v4); return;
        }
    }
    a1->f0x68_16 = 0;
    return;
}

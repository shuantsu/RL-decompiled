/* sub_141383460 @ 0x141383460
 * 138 bytes, 11 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141383499 sub_14135f720
 *   0x1413834a7 sub_14135f720
 *   0x1413834bb sub_1413793c0
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141383460(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413686d0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141383460_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141383460_0) == 16, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_141383460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141383460_32) == 16, "");

// 0x141383460 sub_141383460 (138 bytes)
// likely: that there is no result (heuristic)
void sub_141383460(struct s_141383460_0 *a1)
{
    uint64_t v1, v7;
    void *v2, *v3;
    struct s_14135f720_0 *v4;
    struct s_14135f720_0 *v5;
    struct s_141383460_32 *v6;

    v1 = a1->f0x8_64;
    v2 = (void *)(a1->f0x0_64 - 32 + (v1 << 5));
    if (v1 == 0) {
        v3 = *(ptr_u *)&g_14251f348;
        VCALL(v3, 12)(v3, a1->f0x0_64) /* likely */; return;
    }
    do {
        v4 = *(ptr_u *)(v2 + 16);
        if (v4 != NULL) {
            sub_14135f720(v4);
        }
        v5 = *(ptr_u *)(v2 + 8);
        if (v5 != NULL) {
            sub_14135f720(v5);
        }
        v6 = *(ptr_u *)v2;
        if (v6 == NULL) goto continue_b9;
        v7 = v6->f0x8_64;
        v6->f0x8_64 = v7 - 1;
        if (v7 == 1) {
            sub_1413793c0(v6);
        }
    continue_b9:
        v2 = v2 - 32;
        v1 = v1 - 1;
    } while (v1 != 0);
    v3 = *(ptr_u *)&g_14251f348;
    VCALL(v3, 12)(v3, a1->f0x0_64) /* likely */; return;
}

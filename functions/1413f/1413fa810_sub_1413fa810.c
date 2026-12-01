/* sub_1413fa810 @ 0x1413fa810
 * 105 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413fa839 sub_141711740
 *   0x1413fa852 strcpy_s (import)
 *   0x1413fa85f strncpy_s (import)
 *   0x1413fa873 sub_141711750
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: ? sub_1413fa810(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141711740_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141711740_0; /* likely: accessed elsewhere (types.h) */

struct s_1413fa810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[139];
    uint8_t f0x8b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413fa810_32) == 140, "");

// 0x1413fa810 sub_1413fa810 (105 bytes)
void sub_1413fa810(struct s_141711740_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_1413fa810_32 *v2;
    void *v3;

    v1 = 0xffffffffffffffff;
    do {
        v1 = v1 + 1;
    } while (*(uint8_t *)(a2 + v1) != 0);
    v2 = (struct s_1413fa810_32 *)sub_141711740(a1);
    v3 = (void *)v2 + 40;
    if (v1 > 99) {
        strncpy_s(v3, 100, a2, 99) /* likely */;
        v2->f0x8b_8 = 0;
    } else {
        strcpy_s(v3, 100, a2) /* likely */;
    }
    sub_141711750(a1, 1) /* likely */;
    __trap("bp");
}

/* sub_140c40370 @ 0x140c40370
 * 108 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c403a1 (indirect)
 *   0x140c403ab sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140c40370(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c40370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint8_t f0x128_8;
    uint8_t _pad_0x129[31];
    uint64_t f0x148_64; /* struct s_140c40370_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c40370_0) == 336, "");

struct s_140c40370_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c40370_32) == 24, "");

// 0x140c40370 sub_140c40370 (108 bytes)
void sub_140c40370(struct s_140c40370_0 *a1)
{
    struct s_140c40370_32 *v1;
    void *v2;

    v1 = (struct s_140c40370_32 *)a1->f0x148_64;
    a1->f0x128_8 = 0;
    if (v1 == NULL) {
        a1->f0x148_64 = 0;
        return;
    }
    v2 = (void *)v1->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1) /* likely */;
    }
    sub_14038f780();
    a1->f0x148_64 = 0;
    return;
}

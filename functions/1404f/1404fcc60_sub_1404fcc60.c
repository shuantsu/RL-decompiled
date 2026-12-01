/* sub_1404fcc60 @ 0x1404fcc60
 * 105 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404fcc7c sub_14054d350
 *   0x1404fcc88 sub_1409ae810
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404fcc60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404fcc60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1404fcc60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fcc60_0) == 152, "");

struct s_1404fcc60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fcc60_32) == 12, "");

// 0x1404fcc60 sub_1404fcc60 (105 bytes)
// likely: that there is no result (heuristic)
void sub_1404fcc60(struct s_1404fcc60_0 *a1)
{
    struct s_1404fcc60_32 *v1, *v2;
    uint32_t v3;

    v1 = (struct s_1404fcc60_32 *)a1->f0x90_64;
    if (v1 != NULL) {
        sub_14054d350((void *)v1 + 184);
        sub_1409ae810(a1->f0x90_64);
        v2 = (struct s_1404fcc60_32 *)a1->f0x90_64;
        if (v2 != NULL) {
            a1->f0x90_64 = 0;
            v3 = v2->f0x8_32;
            v2->f0x8_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v2, 0)(v2, 1) /* likely */; return;
            }
        }
    }
    return;
}
